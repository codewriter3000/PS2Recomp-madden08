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

// Function: FUN_00538ef0
// Address: 0x538ef0 - 0x538ff8
void FUN_00538ef0_0x538ef0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00538ef0_0x538ef0");
#endif

    switch (ctx->pc) {
        case 0x538f48u: goto label_538f48;
        case 0x538f68u: goto label_538f68;
        case 0x538fa0u: goto label_538fa0;
        case 0x538fbcu: goto label_538fbc;
        case 0x538fc4u: goto label_538fc4;
        default: break;
    }

    ctx->pc = 0x538ef0u;

    // 0x538ef0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x538ef0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x538ef4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x538ef4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x538ef8: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x538ef8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x538efc: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x538efcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x538f00: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x538f00u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x538f04: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x538f04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x538f08: 0x2611033c  addiu       $s1, $s0, 0x33C
    ctx->pc = 0x538f08u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 828));
    // 0x538f0c: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x538f0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x538f10: 0x26120010  addiu       $s2, $s0, 0x10
    ctx->pc = 0x538f10u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x538f14: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x538f14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x538f18: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x538f18u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x538f1c: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x538f1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x538f20: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x538f20u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x538f24: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x538f24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x538f28: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x538f28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x538f2c: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x538F2Cu;
    {
        const bool branch_taken_0x538f2c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x538F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x538F2Cu;
        // 0x538f30: 0xa0a82d  daddu       $s5, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x538f2c) {
            ctx->pc = 0x538F3Cu;
            goto label_538f3c;
        }
    }
    ctx->pc = 0x538F34u;
    // 0x538f34: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x538f34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x538f38: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x538f38u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
label_538f3c:
    // 0x538f3c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x538f3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x538f40: 0xc14e38c  jal         func_538E30
    ctx->pc = 0x538F40u;
    SET_GPR_U32(ctx, 31, 0x538F48u);
    ctx->pc = 0x538F44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x538F40u;
    // 0x538f44: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x538E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x538E30u, 0x538F40u, 0x538F48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x538F48u;
label_538f48:
    // 0x538f48: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x538f48u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x538f4c: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x538f4cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x538f50: 0x280502d  daddu       $t2, $s4, $zero
    ctx->pc = 0x538f50u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x538f54: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x538f54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x538f58: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x538f58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x538f5c: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x538f5cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x538f60: 0xc14e25c  jal         func_538970
    ctx->pc = 0x538F60u;
    SET_GPR_U32(ctx, 31, 0x538F68u);
    ctx->pc = 0x538F64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x538F60u;
    // 0x538f64: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x538970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x538970u, 0x538F60u, 0x538F68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x538F68u;
label_538f68:
    // 0x538f68: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x538f68u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x538f6c: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x538f6cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x538f70: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x538f70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x538f74: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x538F74u;
    {
        const bool branch_taken_0x538f74 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x538F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x538F74u;
        // 0x538f78: 0x28620004  slti        $v0, $v1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x538f74) {
            ctx->pc = 0x538FA8u;
            goto label_538fa8;
        }
    }
    ctx->pc = 0x538F7Cu;
    // 0x538f7c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x538F7Cu;
    {
        const bool branch_taken_0x538f7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x538F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x538F7Cu;
        // 0x538f80: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x538f7c) {
            ctx->pc = 0x538FA8u;
            goto label_538fa8;
        }
    }
    ctx->pc = 0x538F84u;
    // 0x538f84: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x538F84u;
    {
        const bool branch_taken_0x538f84 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x538F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x538F84u;
        // 0x538f88: 0x3c060086  lui         $a2, 0x86 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)134 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x538f84) {
            ctx->pc = 0x538FACu;
            goto label_538fac;
        }
    }
    ctx->pc = 0x538F8Cu;
    // 0x538f8c: 0x3c060086  lui         $a2, 0x86
    ctx->pc = 0x538f8cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)134 << 16));
    // 0x538f90: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x538f90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x538f94: 0x24c6ce68  addiu       $a2, $a2, -0x3198
    ctx->pc = 0x538f94u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294954600));
    // 0x538f98: 0xc123c5a  jal         func_48F168
    ctx->pc = 0x538F98u;
    SET_GPR_U32(ctx, 31, 0x538FA0u);
    ctx->pc = 0x538F9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x538F98u;
    // 0x538f9c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F168u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F168u, 0x538F98u, 0x538FA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x538FA0u;
label_538fa0:
    // 0x538fa0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x538FA0u;
    {
        const bool branch_taken_0x538fa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x538fa0) {
            ctx->pc = 0x538FBCu;
            goto label_538fbc;
        }
    }
    ctx->pc = 0x538FA8u;
label_538fa8:
    // 0x538fa8: 0x3c060086  lui         $a2, 0x86
    ctx->pc = 0x538fa8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)134 << 16));
label_538fac:
    // 0x538fac: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x538facu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x538fb0: 0x24c6ce78  addiu       $a2, $a2, -0x3188
    ctx->pc = 0x538fb0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294954616));
    // 0x538fb4: 0xc123c5a  jal         func_48F168
    ctx->pc = 0x538FB4u;
    SET_GPR_U32(ctx, 31, 0x538FBCu);
    ctx->pc = 0x538FB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x538FB4u;
    // 0x538fb8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F168u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F168u, 0x538FB4u, 0x538FBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x538FBCu;
label_538fbc:
    // 0x538fbc: 0xc16081e  jal         func_582078
    ctx->pc = 0x538FBCu;
    SET_GPR_U32(ctx, 31, 0x538FC4u);
    ctx->pc = 0x538FC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x538FBCu;
    // 0x538fc0: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x582078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x582078u, 0x538FBCu, 0x538FC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x538FC4u;
label_538fc4:
    // 0x538fc4: 0xa640000e  sh          $zero, 0xE($s2)
    ctx->pc = 0x538fc4u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 14), (uint16_t)GPR_U32(ctx, 0));
    // 0x538fc8: 0x26620010  addiu       $v0, $s3, 0x10
    ctx->pc = 0x538fc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
    // 0x538fcc: 0xae400008  sw          $zero, 0x8($s2)
    ctx->pc = 0x538fccu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 0));
    // 0x538fd0: 0xa640000c  sh          $zero, 0xC($s2)
    ctx->pc = 0x538fd0u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 12), (uint16_t)GPR_U32(ctx, 0));
    // 0x538fd4: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x538fd4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x538fd8: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x538fd8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x538fdc: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x538fdcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x538fe0: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x538fe0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x538fe4: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x538fe4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x538fe8: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x538fe8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x538fec: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x538fecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x538ff0: 0x3e00008  jr          $ra
    ctx->pc = 0x538FF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x538FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x538FF0u;
        // 0x538ff4: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x538FF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x538FF8u;
}
