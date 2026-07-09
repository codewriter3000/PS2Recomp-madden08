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

// Function: sub_0068C720
// Address: 0x68c720 - 0x68c7a8
void sub_0068C720_0x68c720(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0068C720_0x68c720");
#endif

    switch (ctx->pc) {
        case 0x68c780u: goto label_68c780;
        case 0x68c790u: goto label_68c790;
        default: break;
    }

    ctx->pc = 0x68c720u;

    // 0x68c720: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x68c720u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x68c724: 0x8c63a50c  lw          $v1, -0x5AF4($v1)
    ctx->pc = 0x68c724u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x68c728: 0x3c024741  lui         $v0, 0x4741
    ctx->pc = 0x68c728u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18241 << 16));
    // 0x68c72c: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x68c72cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x68c730: 0x3442454c  ori         $v0, $v0, 0x454C
    ctx->pc = 0x68c730u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17740);
    // 0x68c734: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x68c734u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x68c738: 0x3100a  movz        $v0, $zero, $v1
    ctx->pc = 0x68c738u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
    // 0x68c73c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x68c73cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x68c740: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x68c740u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68c744: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x68c744u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x68c748: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x68c748u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68c74c: 0x14800004  bnez        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x68C74Cu;
    {
        const bool branch_taken_0x68c74c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x68C750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68C74Cu;
        // 0x68c750: 0xc0802d  daddu       $s0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68c74c) {
            ctx->pc = 0x68C760u;
            goto label_68c760;
        }
    }
    ctx->pc = 0x68C754u;
    // 0x68c754: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x68c754u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x68c758: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x68C758u;
    {
        const bool branch_taken_0x68c758 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68C75Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68C758u;
        // 0x68c75c: 0x8c48b63c  lw          $t0, -0x49C4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294948412)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68c758) {
            ctx->pc = 0x68C768u;
            goto label_68c768;
        }
    }
    ctx->pc = 0x68C760u;
label_68c760:
    // 0x68c760: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x68c760u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x68c764: 0x8c48b640  lw          $t0, -0x49C0($v0)
    ctx->pc = 0x68c764u;
    SET_GPR_S32(ctx, 8, (int32_t)FAST_READ32(0x86B640u));
label_68c768:
    // 0x68c768: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x68c768u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x68c76c: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x68c76cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68c770: 0x24a5cc88  addiu       $a1, $a1, -0x3378
    ctx->pc = 0x68c770u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954120));
    // 0x68c774: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x68c774u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68c778: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x68C778u;
    SET_GPR_U32(ctx, 31, 0x68C780u);
    ctx->pc = 0x68C77Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68C778u;
    // 0x68c77c: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x68C778u, 0x68C780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68C780u;
label_68c780:
    // 0x68c780: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x68c780u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68c784: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x68c784u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68c788: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x68C788u;
    SET_GPR_U32(ctx, 31, 0x68C790u);
    ctx->pc = 0x68C78Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68C788u;
    // 0x68c78c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x68C788u, 0x68C790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68C790u;
label_68c790:
    // 0x68c790: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x68c790u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x68c794: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x68c794u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x68c798: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x68c798u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x68c79c: 0x3e00008  jr          $ra
    ctx->pc = 0x68C79Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x68C7A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68C79Cu;
        // 0x68c7a0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x68C79Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x68C7A4u;
    // 0x68c7a4: 0x0  nop
    ctx->pc = 0x68c7a4u;
    // NOP
}
