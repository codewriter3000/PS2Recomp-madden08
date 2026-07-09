#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include "ps2_recompiled_functions.h"
#include "ps2_recompiled_stubs.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: FUN_00715f78
// Address: 0x715f78 - 0x716000
void FUN_00715f78_0x715f78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00715f78_0x715f78");
#endif

    switch (ctx->pc) {
        case 0x715fa4u: goto label_715fa4;
        case 0x715fd0u: goto label_715fd0;
        case 0x715fe4u: goto label_715fe4;
        default: break;
    }

    ctx->pc = 0x715f78u;

    // 0x715f78: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x715f78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x715f7c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x715f7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x715f80: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x715f80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x715f84: 0x309200ff  andi        $s2, $a0, 0xFF
    ctx->pc = 0x715f84u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x715f88: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x715f88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x715f8c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x715f8cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x715f90: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x715f90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x715f94: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x715f94u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x715f98: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x715f98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x715f9c: 0xc1c57b0  jal         func_715EC0
    ctx->pc = 0x715F9Cu;
    SET_GPR_U32(ctx, 31, 0x715FA4u);
    ctx->pc = 0x715FA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x715F9Cu;
    // 0x715fa0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x715EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x715EC0u, 0x715F9Cu, 0x715FA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x715FA4u;
label_715fa4:
    // 0x715fa4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x715fa4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x715fa8: 0x5200000f  beql        $s0, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x715FA8u;
    {
        const bool branch_taken_0x715fa8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x715fa8) {
            ctx->pc = 0x715FACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x715FA8u;
            // 0x715fac: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x715FE8u;
            goto label_715fe8;
        }
    }
    ctx->pc = 0x715FB0u;
    // 0x715fb0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x715fb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x715fb4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x715fb4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x715fb8: 0x5202000b  beql        $s0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x715FB8u;
    {
        const bool branch_taken_0x715fb8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x715fb8) {
            ctx->pc = 0x715FBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x715FB8u;
            // 0x715fbc: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x715FE8u;
            goto label_715fe8;
        }
    }
    ctx->pc = 0x715FC0u;
    // 0x715fc0: 0x12200004  beqz        $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x715FC0u;
    {
        const bool branch_taken_0x715fc0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x715FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x715FC0u;
        // 0x715fc4: 0x322500ff  andi        $a1, $s1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x715fc0) {
            ctx->pc = 0x715FD4u;
            goto label_715fd4;
        }
    }
    ctx->pc = 0x715FC8u;
    // 0x715fc8: 0xc1c5790  jal         func_715E40
    ctx->pc = 0x715FC8u;
    SET_GPR_U32(ctx, 31, 0x715FD0u);
    ctx->pc = 0x715FCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x715FC8u;
    // 0x715fcc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x715E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x715E40u, 0x715FC8u, 0x715FD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x715FD0u;
label_715fd0:
    // 0x715fd0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x715fd0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_715fd4:
    // 0x715fd4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x715fd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x715fd8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x715fd8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x715fdc: 0xc1f7274  jal         func_7DC9D0
    ctx->pc = 0x715FDCu;
    SET_GPR_U32(ctx, 31, 0x715FE4u);
    ctx->pc = 0x715FE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x715FDCu;
    // 0x715fe0: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DC9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DC9D0u, 0x715FDCu, 0x715FE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x715FE4u;
label_715fe4:
    // 0x715fe4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x715fe4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_715fe8:
    // 0x715fe8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x715fe8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x715fec: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x715fecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x715ff0: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x715ff0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x715ff4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x715ff4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x715ff8: 0x3e00008  jr          $ra
    ctx->pc = 0x715FF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x715FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x715FF8u;
        // 0x715ffc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x715FF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x716000u;
}
