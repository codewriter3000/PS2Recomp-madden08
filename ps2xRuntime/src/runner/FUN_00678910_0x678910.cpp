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

// Function: FUN_00678910
// Address: 0x678910 - 0x6789e8
void FUN_00678910_0x678910(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00678910_0x678910");
#endif

    switch (ctx->pc) {
        case 0x67892cu: goto label_67892c;
        case 0x67894cu: goto label_67894c;
        case 0x678954u: goto label_678954;
        case 0x678980u: goto label_678980;
        case 0x678994u: goto label_678994;
        case 0x6789b4u: goto label_6789b4;
        case 0x6789d8u: goto label_6789d8;
        default: break;
    }

    ctx->pc = 0x678910u;

    // 0x678910: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x678910u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x678914: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x678914u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x678918: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x678918u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x67891c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x67891cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x678920: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x678920u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x678924: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x678924u;
    SET_GPR_U32(ctx, 31, 0x67892Cu);
    ctx->pc = 0x678928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x678924u;
    // 0x678928: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x678924u, 0x67892Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67892Cu;
label_67892c:
    // 0x67892c: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x67892cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
    // 0x678930: 0x3610ffff  ori         $s0, $s0, 0xFFFF
    ctx->pc = 0x678930u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    // 0x678934: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x678934u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x678938: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x678938u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x67893c: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x67893cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x678940: 0xafb00008  sw          $s0, 0x8($sp)
    ctx->pc = 0x678940u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 16));
    // 0x678944: 0xc19df78  jal         func_677DE0
    ctx->pc = 0x678944u;
    SET_GPR_U32(ctx, 31, 0x67894Cu);
    ctx->pc = 0x678948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x678944u;
    // 0x678948: 0xafa00024  sw          $zero, 0x24($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x677DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x677DE0u, 0x678944u, 0x67894Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67894Cu;
label_67894c:
    // 0x67894c: 0xc19df72  jal         func_677DC8
    ctx->pc = 0x67894Cu;
    SET_GPR_U32(ctx, 31, 0x678954u);
    ctx->pc = 0x678950u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67894Cu;
    // 0x678950: 0x27a40024  addiu       $a0, $sp, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x677DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x677DC8u, 0x67894Cu, 0x678954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x678954u;
label_678954:
    // 0x678954: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x678954u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x678958: 0x8fa70020  lw          $a3, 0x20($sp)
    ctx->pc = 0x678958u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x67895c: 0x8fa80024  lw          $t0, 0x24($sp)
    ctx->pc = 0x67895cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x678960: 0x24a57928  addiu       $a1, $a1, 0x7928
    ctx->pc = 0x678960u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31016));
    // 0x678964: 0xafb00008  sw          $s0, 0x8($sp)
    ctx->pc = 0x678964u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 16));
    // 0x678968: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x678968u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x67896c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x67896cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x678970: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x678970u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x678974: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x678974u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x678978: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x678978u;
    SET_GPR_U32(ctx, 31, 0x678980u);
    ctx->pc = 0x67897Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x678978u;
    // 0x67897c: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x678978u, 0x678980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x678980u;
label_678980:
    // 0x678980: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x678980u;
    {
        const bool branch_taken_0x678980 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x678984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x678980u;
        // 0x678984: 0x3c030093  lui         $v1, 0x93 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)147 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x678980) {
            ctx->pc = 0x6789BCu;
            goto label_6789bc;
        }
    }
    ctx->pc = 0x678988u;
    // 0x678988: 0x97a50010  lhu         $a1, 0x10($sp)
    ctx->pc = 0x678988u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x67898c: 0xc19b6d2  jal         func_66DB48
    ctx->pc = 0x67898Cu;
    SET_GPR_U32(ctx, 31, 0x678994u);
    ctx->pc = 0x678990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67898Cu;
    // 0x678990: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB48u, 0x67898Cu, 0x678994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x678994u;
label_678994:
    // 0x678994: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x678994u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x678998: 0x3c070093  lui         $a3, 0x93
    ctx->pc = 0x678998u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)147 << 16));
    // 0x67899c: 0xa7a20004  sh          $v0, 0x4($sp)
    ctx->pc = 0x67899cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 2));
    // 0x6789a0: 0x24a57978  addiu       $a1, $a1, 0x7978
    ctx->pc = 0x6789a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31096));
    // 0x6789a4: 0x24e72ff8  addiu       $a3, $a3, 0x2FF8
    ctx->pc = 0x6789a4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 12280));
    // 0x6789a8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6789a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6789ac: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6789ACu;
    SET_GPR_U32(ctx, 31, 0x6789B4u);
    ctx->pc = 0x6789B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6789ACu;
    // 0x6789b0: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6789ACu, 0x6789B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6789B4u;
label_6789b4:
    // 0x6789b4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6789B4u;
    {
        const bool branch_taken_0x6789b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6789B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6789B4u;
        // 0x6789b8: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6789b4) {
            ctx->pc = 0x6789C8u;
            goto label_6789c8;
        }
    }
    ctx->pc = 0x6789BCu;
label_6789bc:
    // 0x6789bc: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x6789bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x6789c0: 0xac622ff8  sw          $v0, 0x2FF8($v1)
    ctx->pc = 0x6789c0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12280), GPR_U32(ctx, 2));
    // 0x6789c4: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x6789c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_6789c8:
    // 0x6789c8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6789C8u;
    {
        const bool branch_taken_0x6789c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6789CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6789C8u;
        // 0x6789cc: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6789c8) {
            ctx->pc = 0x6789DCu;
            goto label_6789dc;
        }
    }
    ctx->pc = 0x6789D0u;
    // 0x6789d0: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x6789D0u;
    SET_GPR_U32(ctx, 31, 0x6789D8u);
    ctx->pc = 0x6789D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6789D0u;
    // 0x6789d4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x6789D0u, 0x6789D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6789D8u;
label_6789d8:
    // 0x6789d8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x6789d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_6789dc:
    // 0x6789dc: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x6789dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6789e0: 0x3e00008  jr          $ra
    ctx->pc = 0x6789E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6789E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6789E0u;
        // 0x6789e4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6789E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6789E8u;
}
