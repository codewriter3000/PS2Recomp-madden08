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

// Function: sub_00418F48
// Address: 0x418f48 - 0x419010
void sub_00418F48_0x418f48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00418F48_0x418f48");
#endif

    switch (ctx->pc) {
        case 0x418fd0u: goto label_418fd0;
        case 0x418ffcu: goto label_418ffc;
        default: break;
    }

    ctx->pc = 0x418f48u;

    // 0x418f48: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x418f48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x418f4c: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x418f4cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x418f50: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x418f50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x418f54: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x418f54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x418f58: 0x10800013  beqz        $a0, . + 4 + (0x13 << 2)
    ctx->pc = 0x418F58u;
    {
        const bool branch_taken_0x418f58 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x418F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418F58u;
        // 0x418f5c: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x418f58) {
            ctx->pc = 0x418FA8u;
            goto label_418fa8;
        }
    }
    ctx->pc = 0x418F60u;
    // 0x418f60: 0x3c060094  lui         $a2, 0x94
    ctx->pc = 0x418f60u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)148 << 16));
    // 0x418f64: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x418f64u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x418f68: 0x24c33818  addiu       $v1, $a2, 0x3818
    ctx->pc = 0x418f68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 14360));
    // 0x418f6c: 0x24a47be8  addiu       $a0, $a1, 0x7BE8
    ctx->pc = 0x418f6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 31720));
    // 0x418f70: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x418f70u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x94381Cu));
    // 0x418f74: 0x24070014  addiu       $a3, $zero, 0x14
    ctx->pc = 0x418f74u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x418f78: 0xdca87be8  ld          $t0, 0x7BE8($a1)
    ctx->pc = 0x418f78u;
    SET_GPR_U64(ctx, 8, FAST_READ64(0x107BE8u));
    // 0x418f7c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x418f7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x418f80: 0x90890012  lbu         $t1, 0x12($a0)
    ctx->pc = 0x418f80u;
    SET_GPR_U32(ctx, 9, (uint8_t)FAST_READ8(0x107BFAu));
    // 0x418f84: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x418f84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x418f88: 0xdc850008  ld          $a1, 0x8($a0)
    ctx->pc = 0x418f88u;
    SET_GPR_U64(ctx, 5, FAST_READ64(0x107BF0u));
    // 0x418f8c: 0x471018  mult        $v0, $v0, $a3
    ctx->pc = 0x418f8cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x418f90: 0x94830010  lhu         $v1, 0x10($a0)
    ctx->pc = 0x418f90u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x418f94: 0xffa80000  sd          $t0, 0x0($sp)
    ctx->pc = 0x418f94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 8));
    // 0x418f98: 0xffa50008  sd          $a1, 0x8($sp)
    ctx->pc = 0x418f98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 5));
    // 0x418f9c: 0xa7a30010  sh          $v1, 0x10($sp)
    ctx->pc = 0x418f9cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 16), (uint16_t)GPR_U32(ctx, 3));
    // 0x418fa0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x418FA0u;
    {
        const bool branch_taken_0x418fa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x418FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418FA0u;
        // 0x418fa4: 0xa3a90012  sb          $t1, 0x12($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 18), (uint8_t)GPR_U32(ctx, 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x418fa0) {
            ctx->pc = 0x418FC4u;
            goto label_418fc4;
        }
    }
    ctx->pc = 0x418FA8u;
label_418fa8:
    // 0x418fa8: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x418fa8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x418fac: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x418facu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x418fb0: 0x24643818  addiu       $a0, $v1, 0x3818
    ctx->pc = 0x418fb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 14360));
    // 0x418fb4: 0x60802d  daddu       $s0, $v1, $zero
    ctx->pc = 0x418fb4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x418fb8: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x418fb8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x94381Cu));
    // 0x418fbc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x418fbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x418fc0: 0x451018  mult        $v0, $v0, $a1
    ctx->pc = 0x418fc0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_418fc4:
    // 0x418fc4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x418fc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x418fc8: 0xc10f640  jal         func_43D900
    ctx->pc = 0x418FC8u;
    SET_GPR_U32(ctx, 31, 0x418FD0u);
    ctx->pc = 0x418FCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x418FC8u;
    // 0x418fcc: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D900u, 0x418FC8u, 0x418FD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x418FD0u;
label_418fd0:
    // 0x418fd0: 0x26063818  addiu       $a2, $s0, 0x3818
    ctx->pc = 0x418fd0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 14360));
    // 0x418fd4: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x418fd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x418fd8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x418fd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x418fdc: 0x2c430004  sltiu       $v1, $v0, 0x4
    ctx->pc = 0x418fdcu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x418fe0: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x418FE0u;
    {
        const bool branch_taken_0x418fe0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x418FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418FE0u;
        // 0x418fe4: 0xacc20004  sw          $v0, 0x4($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x418fe0) {
            ctx->pc = 0x418FF0u;
            goto label_418ff0;
        }
    }
    ctx->pc = 0x418FE8u;
    // 0x418fe8: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x418fe8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x418fec: 0xacc20004  sw          $v0, 0x4($a2)
    ctx->pc = 0x418fecu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 2));
label_418ff0:
    // 0x418ff0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x418ff0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x418ff4: 0xc164bdc  jal         func_592F70
    ctx->pc = 0x418FF4u;
    SET_GPR_U32(ctx, 31, 0x418FFCu);
    ctx->pc = 0x418FF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x418FF4u;
    // 0x418ff8: 0xa0c2000d  sb          $v0, 0xD($a2) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 6), 13), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x592F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x592F70u, 0x418FF4u, 0x418FFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x418FFCu;
label_418ffc:
    // 0x418ffc: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x418ffcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x419000: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x419000u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x419004: 0x3e00008  jr          $ra
    ctx->pc = 0x419004u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x419008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x419004u;
        // 0x419008: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x419004u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41900Cu;
    // 0x41900c: 0x0  nop
    ctx->pc = 0x41900cu;
    // NOP
}
