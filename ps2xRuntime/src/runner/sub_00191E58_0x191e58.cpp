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

// Function: sub_00191E58
// Address: 0x191e58 - 0x191f68
void sub_00191E58_0x191e58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00191E58_0x191e58");
#endif

    switch (ctx->pc) {
        case 0x191ec0u: goto label_191ec0;
        case 0x191ed0u: goto label_191ed0;
        case 0x191ee0u: goto label_191ee0;
        case 0x191ef0u: goto label_191ef0;
        case 0x191f00u: goto label_191f00;
        case 0x191f10u: goto label_191f10;
        case 0x191f20u: goto label_191f20;
        case 0x191f40u: goto label_191f40;
        case 0x191f50u: goto label_191f50;
        default: break;
    }

    ctx->pc = 0x191e58u;

    // 0x191e58: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x191e58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x191e5c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x191e5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x191e60: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x191e60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x191e64: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x191e64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x191e68: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x191e68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x191e6c: 0xa0c20000  sb          $v0, 0x0($a2)
    ctx->pc = 0x191e6cu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x191e70: 0xa0a20000  sb          $v0, 0x0($a1)
    ctx->pc = 0x191e70u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x191e74: 0x8f87d6c8  lw          $a3, -0x2938($gp)
    ctx->pc = 0x191e74u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956744)));
    // 0x191e78: 0x8ce20004  lw          $v0, 0x4($a3)
    ctx->pc = 0x191e78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x191e7c: 0x14430032  bne         $v0, $v1, . + 4 + (0x32 << 2)
    ctx->pc = 0x191E7Cu;
    {
        const bool branch_taken_0x191e7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x191E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191E7Cu;
        // 0x191e80: 0x2410ffff  addiu       $s0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x191e7c) {
            ctx->pc = 0x191F48u;
            goto label_191f48;
        }
    }
    ctx->pc = 0x191E84u;
    // 0x191e84: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x191e84u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x191e88: 0xe21021  addu        $v0, $a3, $v0
    ctx->pc = 0x191e88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x191e8c: 0x8c430114  lw          $v1, 0x114($v0)
    ctx->pc = 0x191e8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 276)));
    // 0x191e90: 0x2c620008  sltiu       $v0, $v1, 0x8
    ctx->pc = 0x191e90u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x191e94: 0x1040002e  beqz        $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x191E94u;
    {
        const bool branch_taken_0x191e94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x191E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191E94u;
        // 0x191e98: 0xace30004  sw          $v1, 0x4($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x191e94) {
            ctx->pc = 0x191F50u;
            goto label_191f50;
        }
    }
    ctx->pc = 0x191E9Cu;
    // 0x191e9c: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x191e9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x191ea0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x191ea0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x191ea4: 0x24425030  addiu       $v0, $v0, 0x5030
    ctx->pc = 0x191ea4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 20528));
    // 0x191ea8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x191ea8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x191eac: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x191eacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x191eb0: 0x800008  jr          $a0
    ctx->pc = 0x191EB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x191EB8u: goto label_191eb8;
            case 0x191EC8u: goto label_191ec8;
            case 0x191ED8u: goto label_191ed8;
            case 0x191EE8u: goto label_191ee8;
            case 0x191EF8u: goto label_191ef8;
            case 0x191F08u: goto label_191f08;
            case 0x191F18u: goto label_191f18;
            case 0x191F28u: goto label_191f28;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x191EB0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x191EB8u;
label_191eb8:
    // 0x191eb8: 0xc06459e  jal         func_191678
    ctx->pc = 0x191EB8u;
    SET_GPR_U32(ctx, 31, 0x191EC0u);
    ctx->pc = 0x191678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x191678u, 0x191EB8u, 0x191EC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191EC0u;
label_191ec0:
    // 0x191ec0: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x191EC0u;
    {
        const bool branch_taken_0x191ec0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x191EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191EC0u;
        // 0x191ec4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x191ec0) {
            ctx->pc = 0x191F54u;
            goto label_191f54;
        }
    }
    ctx->pc = 0x191EC8u;
label_191ec8:
    // 0x191ec8: 0xc064516  jal         func_191458
    ctx->pc = 0x191EC8u;
    SET_GPR_U32(ctx, 31, 0x191ED0u);
    ctx->pc = 0x191458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x191458u, 0x191EC8u, 0x191ED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191ED0u;
label_191ed0:
    // 0x191ed0: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x191ED0u;
    {
        const bool branch_taken_0x191ed0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x191ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191ED0u;
        // 0x191ed4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x191ed0) {
            ctx->pc = 0x191F54u;
            goto label_191f54;
        }
    }
    ctx->pc = 0x191ED8u;
label_191ed8:
    // 0x191ed8: 0xc064606  jal         func_191818
    ctx->pc = 0x191ED8u;
    SET_GPR_U32(ctx, 31, 0x191EE0u);
    ctx->pc = 0x191818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x191818u, 0x191ED8u, 0x191EE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191EE0u;
label_191ee0:
    // 0x191ee0: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x191EE0u;
    {
        const bool branch_taken_0x191ee0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x191EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191EE0u;
        // 0x191ee4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x191ee0) {
            ctx->pc = 0x191F54u;
            goto label_191f54;
        }
    }
    ctx->pc = 0x191EE8u;
label_191ee8:
    // 0x191ee8: 0xc064450  jal         func_191140
    ctx->pc = 0x191EE8u;
    SET_GPR_U32(ctx, 31, 0x191EF0u);
    ctx->pc = 0x191140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x191140u, 0x191EE8u, 0x191EF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191EF0u;
label_191ef0:
    // 0x191ef0: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x191EF0u;
    {
        const bool branch_taken_0x191ef0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x191EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191EF0u;
        // 0x191ef4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x191ef0) {
            ctx->pc = 0x191F54u;
            goto label_191f54;
        }
    }
    ctx->pc = 0x191EF8u;
label_191ef8:
    // 0x191ef8: 0xc0646a8  jal         func_191AA0
    ctx->pc = 0x191EF8u;
    SET_GPR_U32(ctx, 31, 0x191F00u);
    ctx->pc = 0x191AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x191AA0u, 0x191EF8u, 0x191F00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191F00u;
label_191f00:
    // 0x191f00: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x191F00u;
    {
        const bool branch_taken_0x191f00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x191F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191F00u;
        // 0x191f04: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x191f00) {
            ctx->pc = 0x191F50u;
            goto label_191f50;
        }
    }
    ctx->pc = 0x191F08u;
label_191f08:
    // 0x191f08: 0xc064698  jal         func_191A60
    ctx->pc = 0x191F08u;
    SET_GPR_U32(ctx, 31, 0x191F10u);
    ctx->pc = 0x191A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x191A60u, 0x191F08u, 0x191F10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191F10u;
label_191f10:
    // 0x191f10: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x191F10u;
    {
        const bool branch_taken_0x191f10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x191F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191F10u;
        // 0x191f14: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x191f10) {
            ctx->pc = 0x191F54u;
            goto label_191f54;
        }
    }
    ctx->pc = 0x191F18u;
label_191f18:
    // 0x191f18: 0xc064688  jal         func_191A20
    ctx->pc = 0x191F18u;
    SET_GPR_U32(ctx, 31, 0x191F20u);
    ctx->pc = 0x191A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x191A20u, 0x191F18u, 0x191F20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191F20u;
label_191f20:
    // 0x191f20: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x191F20u;
    {
        const bool branch_taken_0x191f20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x191F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191F20u;
        // 0x191f24: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x191f20) {
            ctx->pc = 0x191F54u;
            goto label_191f54;
        }
    }
    ctx->pc = 0x191F28u;
label_191f28:
    // 0x191f28: 0x8f84d6c8  lw          $a0, -0x2938($gp)
    ctx->pc = 0x191f28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956744)));
    // 0x191f2c: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x191f2cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x191f30: 0x24a55020  addiu       $a1, $a1, 0x5020
    ctx->pc = 0x191f30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20512));
    // 0x191f34: 0x24060101  addiu       $a2, $zero, 0x101
    ctx->pc = 0x191f34u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 257));
    // 0x191f38: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x191F38u;
    SET_GPR_U32(ctx, 31, 0x191F40u);
    ctx->pc = 0x191F3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191F38u;
    // 0x191f3c: 0x24840010  addiu       $a0, $a0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x191F38u, 0x191F40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191F40u;
label_191f40:
    // 0x191f40: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x191F40u;
    {
        const bool branch_taken_0x191f40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x191F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191F40u;
        // 0x191f44: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x191f40) {
            ctx->pc = 0x191F54u;
            goto label_191f54;
        }
    }
    ctx->pc = 0x191F48u;
label_191f48:
    // 0x191f48: 0xc0646ba  jal         func_191AE8
    ctx->pc = 0x191F48u;
    SET_GPR_U32(ctx, 31, 0x191F50u);
    ctx->pc = 0x191AE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x191AE8u, 0x191F48u, 0x191F50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191F50u;
label_191f50:
    // 0x191f50: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x191f50u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_191f54:
    // 0x191f54: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x191f54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x191f58: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x191f58u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x191f5c: 0x3e00008  jr          $ra
    ctx->pc = 0x191F5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x191F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191F5Cu;
        // 0x191f60: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x191F5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x191F64u;
    // 0x191f64: 0x0  nop
    ctx->pc = 0x191f64u;
    // NOP
}
