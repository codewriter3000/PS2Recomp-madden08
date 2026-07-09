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

// Function: sub_00652D80
// Address: 0x652d80 - 0x652e20
void sub_00652D80_0x652d80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00652D80_0x652d80");
#endif

    switch (ctx->pc) {
        case 0x652dc0u: goto label_652dc0;
        case 0x652dd4u: goto label_652dd4;
        case 0x652df0u: goto label_652df0;
        case 0x652e04u: goto label_652e04;
        default: break;
    }

    ctx->pc = 0x652d80u;

    // 0x652d80: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x652d80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x652d84: 0x3c030093  lui         $v1, 0x93
    ctx->pc = 0x652d84u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)147 << 16));
    // 0x652d88: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x652d88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x652d8c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x652d8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x652d90: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x652d90u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x652d94: 0x90621fe8  lbu         $v0, 0x1FE8($v1)
    ctx->pc = 0x652d94u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x931FE8u));
    // 0x652d98: 0x24711fe8  addiu       $s1, $v1, 0x1FE8
    ctx->pc = 0x652d98u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 8168));
    // 0x652d9c: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x652D9Cu;
    {
        const bool branch_taken_0x652d9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x652DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x652D9Cu;
        // 0x652da0: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x652d9c) {
            ctx->pc = 0x652E04u;
            goto label_652e04;
        }
    }
    ctx->pc = 0x652DA4u;
    // 0x652da4: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x652da4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x652da8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x652da8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x652dac: 0x24a58d98  addiu       $a1, $a1, -0x7268
    ctx->pc = 0x652dacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938008));
    // 0x652db0: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x652db0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x652db4: 0x37a70004  ori         $a3, $sp, 0x4
    ctx->pc = 0x652db4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x652db8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x652DB8u;
    SET_GPR_U32(ctx, 31, 0x652DC0u);
    ctx->pc = 0x652DBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x652DB8u;
    // 0x652dbc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x652DB8u, 0x652DC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x652DC0u;
label_652dc0:
    // 0x652dc0: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x652dc0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x652dc4: 0x37a60008  ori         $a2, $sp, 0x8
    ctx->pc = 0x652dc4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x652dc8: 0x24a58dd0  addiu       $a1, $a1, -0x7230
    ctx->pc = 0x652dc8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938064));
    // 0x652dcc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x652DCCu;
    SET_GPR_U32(ctx, 31, 0x652DD4u);
    ctx->pc = 0x652DD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x652DCCu;
    // 0x652dd0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x652DCCu, 0x652DD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x652DD4u;
label_652dd4:
    // 0x652dd4: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x652dd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x652dd8: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x652dd8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x652ddc: 0x24a58df8  addiu       $a1, $a1, -0x7208
    ctx->pc = 0x652ddcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938104));
    // 0x652de0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x652de0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x652de4: 0x37a6000c  ori         $a2, $sp, 0xC
    ctx->pc = 0x652de4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    // 0x652de8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x652DE8u;
    SET_GPR_U32(ctx, 31, 0x652DF0u);
    ctx->pc = 0x652DECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x652DE8u;
    // 0x652dec: 0xae230004  sw          $v1, 0x4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x652DE8u, 0x652DF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x652DF0u;
label_652df0:
    // 0x652df0: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x652df0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x652df4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x652df4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x652df8: 0x8fa6000c  lw          $a2, 0xC($sp)
    ctx->pc = 0x652df8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x652dfc: 0xc196ed6  jal         func_65BB58
    ctx->pc = 0x652DFCu;
    SET_GPR_U32(ctx, 31, 0x652E04u);
    ctx->pc = 0x652E00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x652DFCu;
    // 0x652e00: 0x8fa50000  lw          $a1, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65BB58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65BB58u, 0x652DFCu, 0x652E04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x652E04u;
label_652e04:
    // 0x652e04: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x652e04u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x652e08: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x652e08u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x652e0c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x652e0cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x652e10: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x652e10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x652e14: 0x3e00008  jr          $ra
    ctx->pc = 0x652E14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x652E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x652E14u;
        // 0x652e18: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x652E14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x652E1Cu;
    // 0x652e1c: 0x0  nop
    ctx->pc = 0x652e1cu;
    // NOP
}
