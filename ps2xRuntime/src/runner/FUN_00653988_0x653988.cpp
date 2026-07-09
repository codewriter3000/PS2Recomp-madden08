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

// Function: FUN_00653988
// Address: 0x653988 - 0x653a48
void FUN_00653988_0x653988(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00653988_0x653988");
#endif

    switch (ctx->pc) {
        case 0x6539b8u: goto label_6539b8;
        case 0x6539d0u: goto label_6539d0;
        case 0x6539e4u: goto label_6539e4;
        case 0x6539f4u: goto label_6539f4;
        case 0x653a1cu: goto label_653a1c;
        default: break;
    }

    ctx->pc = 0x653988u;

    // 0x653988: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x653988u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x65398c: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x65398cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x653990: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x653990u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x653994: 0x24a59440  addiu       $a1, $a1, -0x6BC0
    ctx->pc = 0x653994u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939712));
    // 0x653998: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x653998u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x65399c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65399cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6539a0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x6539a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x6539a4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6539a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6539a8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6539a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6539ac: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x6539acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x6539b0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6539B0u;
    SET_GPR_U32(ctx, 31, 0x6539B8u);
    ctx->pc = 0x6539B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6539B0u;
    // 0x6539b4: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6539B0u, 0x6539B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6539B8u;
label_6539b8:
    // 0x6539b8: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x6539b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6539bc: 0x2c420064  sltiu       $v0, $v0, 0x64
    ctx->pc = 0x6539bcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)100) ? 1 : 0);
    // 0x6539c0: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x6539C0u;
    {
        const bool branch_taken_0x6539c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6539C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6539C0u;
        // 0x6539c4: 0x27b20008  addiu       $s2, $sp, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6539c0) {
            ctx->pc = 0x653A08u;
            goto label_653a08;
        }
    }
    ctx->pc = 0x6539C8u;
    // 0x6539c8: 0x3c11008d  lui         $s1, 0x8D
    ctx->pc = 0x6539c8u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)141 << 16));
    // 0x6539cc: 0x3c10008d  lui         $s0, 0x8D
    ctx->pc = 0x6539ccu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)141 << 16));
label_6539d0:
    // 0x6539d0: 0x27a60004  addiu       $a2, $sp, 0x4
    ctx->pc = 0x6539d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    // 0x6539d4: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x6539d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x6539d8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6539d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6539dc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6539DCu;
    SET_GPR_U32(ctx, 31, 0x6539E4u);
    ctx->pc = 0x6539E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6539DCu;
    // 0x6539e0: 0x26259468  addiu       $a1, $s1, -0x6B98 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 4294939752));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6539DCu, 0x6539E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6539E4u;
label_6539e4:
    // 0x6539e4: 0x8fa60004  lw          $a2, 0x4($sp)
    ctx->pc = 0x6539e4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x6539e8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6539e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6539ec: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6539ECu;
    SET_GPR_U32(ctx, 31, 0x6539F4u);
    ctx->pc = 0x6539F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6539ECu;
    // 0x6539f0: 0x26059490  addiu       $a1, $s0, -0x6B70 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4294939792));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6539ECu, 0x6539F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6539F4u;
label_6539f4:
    // 0x6539f4: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x6539f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6539f8: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x6539f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x6539fc: 0x2c620064  sltiu       $v0, $v1, 0x64
    ctx->pc = 0x6539fcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)100) ? 1 : 0);
    // 0x653a00: 0x1040fff3  beqz        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x653A00u;
    {
        const bool branch_taken_0x653a00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x653A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x653A00u;
        // 0x653a04: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x653a00) {
            ctx->pc = 0x6539D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6539d0;
        }
    }
    ctx->pc = 0x653A08u;
label_653a08:
    // 0x653a08: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x653a08u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x653a0c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x653a0cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x653a10: 0x24a594b8  addiu       $a1, $a1, -0x6B48
    ctx->pc = 0x653a10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939832));
    // 0x653a14: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x653A14u;
    SET_GPR_U32(ctx, 31, 0x653A1Cu);
    ctx->pc = 0x653A18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x653A14u;
    // 0x653a18: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x653A14u, 0x653A1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x653A1Cu;
label_653a1c:
    // 0x653a1c: 0x24030017  addiu       $v1, $zero, 0x17
    ctx->pc = 0x653a1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x653a20: 0x50430001  beql        $v0, $v1, . + 4 + (0x1 << 2)
    ctx->pc = 0x653A20u;
    {
        const bool branch_taken_0x653a20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x653a20) {
            ctx->pc = 0x653A24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x653A20u;
            // 0x653a24: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x653A28u;
            goto label_653a28;
        }
    }
    ctx->pc = 0x653A28u;
label_653a28:
    // 0x653a28: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x653a28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x653a2c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x653a2cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x653a30: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x653a30u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x653a34: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x653a34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x653a38: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x653a38u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x653a3c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x653a3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x653a40: 0x3e00008  jr          $ra
    ctx->pc = 0x653A40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x653A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x653A40u;
        // 0x653a44: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x653A40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x653A48u;
}
