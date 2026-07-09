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

// Function: sub_007EA130
// Address: 0x7ea130 - 0x7ea208
void sub_007EA130_0x7ea130(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007EA130_0x7ea130");
#endif

    switch (ctx->pc) {
        case 0x7ea15cu: goto label_7ea15c;
        case 0x7ea178u: goto label_7ea178;
        case 0x7ea194u: goto label_7ea194;
        case 0x7ea1a8u: goto label_7ea1a8;
        case 0x7ea1b8u: goto label_7ea1b8;
        case 0x7ea1ccu: goto label_7ea1cc;
        default: break;
    }

    ctx->pc = 0x7ea130u;

    // 0x7ea130: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7ea130u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7ea134: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x7ea134u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x7ea138: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7ea138u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7ea13c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x7ea13cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ea140: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7ea140u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7ea144: 0x26300050  addiu       $s0, $s1, 0x50
    ctx->pc = 0x7ea144u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 80));
    // 0x7ea148: 0x9202009c  lbu         $v0, 0x9C($s0)
    ctx->pc = 0x7ea148u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 156)));
    // 0x7ea14c: 0x50400026  beql        $v0, $zero, . + 4 + (0x26 << 2)
    ctx->pc = 0x7EA14Cu;
    {
        const bool branch_taken_0x7ea14c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7ea14c) {
            ctx->pc = 0x7EA150u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7EA14Cu;
            // 0x7ea150: 0x8e020020  lw          $v0, 0x20($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7EA1E8u;
            goto label_7ea1e8;
        }
    }
    ctx->pc = 0x7EA154u;
    // 0x7ea154: 0xc1f7e7c  jal         func_7DF9F0
    ctx->pc = 0x7EA154u;
    SET_GPR_U32(ctx, 31, 0x7EA15Cu);
    ctx->pc = 0x7EA158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EA154u;
    // 0x7ea158: 0x8e040020  lw          $a0, 0x20($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DF9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DF9F0u, 0x7EA154u, 0x7EA15Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EA15Cu;
label_7ea15c:
    // 0x7ea15c: 0x3c030006  lui         $v1, 0x6
    ctx->pc = 0x7ea15cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)6 << 16));
    // 0x7ea160: 0x34633fff  ori         $v1, $v1, 0x3FFF
    ctx->pc = 0x7ea160u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16383);
    // 0x7ea164: 0x62182b  sltu        $v1, $v1, $v0
    ctx->pc = 0x7ea164u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7ea168: 0x5460000a  bnel        $v1, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x7EA168u;
    {
        const bool branch_taken_0x7ea168 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x7ea168) {
            ctx->pc = 0x7EA16Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7EA168u;
            // 0x7ea16c: 0xa200009c  sb          $zero, 0x9C($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 156), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7EA194u;
            goto label_7ea194;
        }
    }
    ctx->pc = 0x7EA170u;
    // 0x7ea170: 0xc1f7e88  jal         func_7DFA20
    ctx->pc = 0x7EA170u;
    SET_GPR_U32(ctx, 31, 0x7EA178u);
    ctx->pc = 0x7EA174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EA170u;
    // 0x7ea174: 0x8e040020  lw          $a0, 0x20($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DFA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DFA20u, 0x7EA170u, 0x7EA178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EA178u;
label_7ea178:
    // 0x7ea178: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x7ea178u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7ea17c: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x7EA17Cu;
    {
        const bool branch_taken_0x7ea17c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x7ea17c) {
            ctx->pc = 0x7EA18Cu;
            goto label_7ea18c;
        }
    }
    ctx->pc = 0x7EA184u;
    // 0x7ea184: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7EA184u;
    {
        const bool branch_taken_0x7ea184 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EA188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EA184u;
        // 0x7ea188: 0xa200009c  sb          $zero, 0x9C($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 156), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ea184) {
            ctx->pc = 0x7EA194u;
            goto label_7ea194;
        }
    }
    ctx->pc = 0x7EA18Cu;
label_7ea18c:
    // 0x7ea18c: 0xc1f7488  jal         func_7DD220
    ctx->pc = 0x7EA18Cu;
    SET_GPR_U32(ctx, 31, 0x7EA194u);
    ctx->pc = 0x7DD220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DD220u, 0x7EA18Cu, 0x7EA194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EA194u;
label_7ea194:
    // 0x7ea194: 0x9202009c  lbu         $v0, 0x9C($s0)
    ctx->pc = 0x7ea194u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 156)));
    // 0x7ea198: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x7EA198u;
    {
        const bool branch_taken_0x7ea198 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7EA19Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EA198u;
        // 0x7ea19c: 0x2c420001  sltiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ea198) {
            ctx->pc = 0x7EA1ECu;
            goto label_7ea1ec;
        }
    }
    ctx->pc = 0x7EA1A0u;
    // 0x7ea1a0: 0xc1fa7ee  jal         func_7E9FB8
    ctx->pc = 0x7EA1A0u;
    SET_GPR_U32(ctx, 31, 0x7EA1A8u);
    ctx->pc = 0x7E9FB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E9FB8u, 0x7EA1A0u, 0x7EA1A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EA1A8u;
label_7ea1a8:
    // 0x7ea1a8: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x7EA1A8u;
    {
        const bool branch_taken_0x7ea1a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EA1ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EA1A8u;
        // 0x7ea1ac: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ea1a8) {
            ctx->pc = 0x7EA1D8u;
            goto label_7ea1d8;
        }
    }
    ctx->pc = 0x7EA1B0u;
    // 0x7ea1b0: 0xc1f7e7c  jal         func_7DF9F0
    ctx->pc = 0x7EA1B0u;
    SET_GPR_U32(ctx, 31, 0x7EA1B8u);
    ctx->pc = 0x7EA1B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EA1B0u;
    // 0x7ea1b4: 0x8e040024  lw          $a0, 0x24($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DF9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DF9F0u, 0x7EA1B0u, 0x7EA1B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EA1B8u;
label_7ea1b8:
    // 0x7ea1b8: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7EA1B8u;
    {
        const bool branch_taken_0x7ea1b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EA1BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EA1B8u;
        // 0x7ea1bc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ea1b8) {
            ctx->pc = 0x7EA1D4u;
            goto label_7ea1d4;
        }
    }
    ctx->pc = 0x7EA1C0u;
    // 0x7ea1c0: 0x8e040028  lw          $a0, 0x28($s0)
    ctx->pc = 0x7ea1c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x7ea1c4: 0xc1e3420  jal         func_78D080
    ctx->pc = 0x7EA1C4u;
    SET_GPR_U32(ctx, 31, 0x7EA1CCu);
    ctx->pc = 0x7EA1C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EA1C4u;
    // 0x7ea1c8: 0x8e060078  lw          $a2, 0x78($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 120)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78D080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78D080u, 0x7EA1C4u, 0x7EA1CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EA1CCu;
label_7ea1cc:
    // 0x7ea1cc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7EA1CCu;
    {
        const bool branch_taken_0x7ea1cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EA1D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EA1CCu;
        // 0x7ea1d0: 0xae02002c  sw          $v0, 0x2C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ea1cc) {
            ctx->pc = 0x7EA1DCu;
            goto label_7ea1dc;
        }
    }
    ctx->pc = 0x7EA1D4u;
label_7ea1d4:
    // 0x7ea1d4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x7ea1d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_7ea1d8:
    // 0x7ea1d8: 0xae02002c  sw          $v0, 0x2C($s0)
    ctx->pc = 0x7ea1d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 2));
label_7ea1dc:
    // 0x7ea1dc: 0x9202009c  lbu         $v0, 0x9C($s0)
    ctx->pc = 0x7ea1dcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 156)));
    // 0x7ea1e0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x7EA1E0u;
    {
        const bool branch_taken_0x7ea1e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EA1E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EA1E0u;
        // 0x7ea1e4: 0x2c420001  sltiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ea1e0) {
            ctx->pc = 0x7EA1ECu;
            goto label_7ea1ec;
        }
    }
    ctx->pc = 0x7EA1E8u;
label_7ea1e8:
    // 0x7ea1e8: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x7ea1e8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_7ea1ec:
    // 0x7ea1ec: 0xa6220048  sh          $v0, 0x48($s1)
    ctx->pc = 0x7ea1ecu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 72), (uint16_t)GPR_U32(ctx, 2));
    // 0x7ea1f0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7ea1f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7ea1f4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x7ea1f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7ea1f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7ea1f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7ea1fc: 0x3e00008  jr          $ra
    ctx->pc = 0x7EA1FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7EA200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EA1FCu;
        // 0x7ea200: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7EA1FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7EA204u;
    // 0x7ea204: 0x0  nop
    ctx->pc = 0x7ea204u;
    // NOP
}
