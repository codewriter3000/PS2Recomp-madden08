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

// Function: sub_0070DC00
// Address: 0x70dc00 - 0x70dcb8
void sub_0070DC00_0x70dc00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0070DC00_0x70dc00");
#endif

    switch (ctx->pc) {
        case 0x70dc14u: goto label_70dc14;
        case 0x70dc1cu: goto label_70dc1c;
        case 0x70dc3cu: goto label_70dc3c;
        case 0x70dc4cu: goto label_70dc4c;
        case 0x70dc6cu: goto label_70dc6c;
        case 0x70dc80u: goto label_70dc80;
        case 0x70dc90u: goto label_70dc90;
        case 0x70dca4u: goto label_70dca4;
        default: break;
    }

    ctx->pc = 0x70dc00u;

    // 0x70dc00: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x70dc00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x70dc04: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x70dc04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x70dc08: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x70dc08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x70dc0c: 0xc16dc2a  jal         func_5B70A8
    ctx->pc = 0x70DC0Cu;
    SET_GPR_U32(ctx, 31, 0x70DC14u);
    ctx->pc = 0x5B70A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B70A8u, 0x70DC0Cu, 0x70DC14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70DC14u;
label_70dc14:
    // 0x70dc14: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x70DC14u;
    SET_GPR_U32(ctx, 31, 0x70DC1Cu);
    ctx->pc = 0x70DC18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70DC14u;
    // 0x70dc18: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x70DC14u, 0x70DC1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70DC1Cu;
label_70dc1c:
    // 0x70dc1c: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x70DC1Cu;
    {
        const bool branch_taken_0x70dc1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x70DC20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70DC1Cu;
        // 0x70dc20: 0x92020b2e  lbu         $v0, 0xB2E($s0) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2862)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70dc1c) {
            ctx->pc = 0x70DC54u;
            goto label_70dc54;
        }
    }
    ctx->pc = 0x70DC24u;
    // 0x70dc24: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x70dc24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x70dc28: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x70dc28u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x70dc2c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x70DC2Cu;
    {
        const bool branch_taken_0x70dc2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x70dc2c) {
            ctx->pc = 0x70DC44u;
            goto label_70dc44;
        }
    }
    ctx->pc = 0x70DC34u;
    // 0x70dc34: 0xc1c48d4  jal         func_712350
    ctx->pc = 0x70DC34u;
    SET_GPR_U32(ctx, 31, 0x70DC3Cu);
    ctx->pc = 0x712350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712350u, 0x70DC34u, 0x70DC3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70DC3Cu;
label_70dc3c:
    // 0x70dc3c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x70DC3Cu;
    {
        const bool branch_taken_0x70dc3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x70DC40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70DC3Cu;
        // 0x70dc40: 0x8f86cb08  lw          $a2, -0x34F8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953736)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70dc3c) {
            ctx->pc = 0x70DC70u;
            goto label_70dc70;
        }
    }
    ctx->pc = 0x70DC44u;
label_70dc44:
    // 0x70dc44: 0xc1c48d4  jal         func_712350
    ctx->pc = 0x70DC44u;
    SET_GPR_U32(ctx, 31, 0x70DC4Cu);
    ctx->pc = 0x712350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712350u, 0x70DC44u, 0x70DC4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70DC4Cu;
label_70dc4c:
    // 0x70dc4c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x70DC4Cu;
    {
        const bool branch_taken_0x70dc4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x70DC50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70DC4Cu;
        // 0x70dc50: 0x8f86cb0c  lw          $a2, -0x34F4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953740)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70dc4c) {
            ctx->pc = 0x70DC70u;
            goto label_70dc70;
        }
    }
    ctx->pc = 0x70DC54u;
label_70dc54:
    // 0x70dc54: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x70dc54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x70dc58: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x70dc58u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x70dc5c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x70DC5Cu;
    {
        const bool branch_taken_0x70dc5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x70dc5c) {
            ctx->pc = 0x70DC88u;
            goto label_70dc88;
        }
    }
    ctx->pc = 0x70DC64u;
    // 0x70dc64: 0xc1c48d4  jal         func_712350
    ctx->pc = 0x70DC64u;
    SET_GPR_U32(ctx, 31, 0x70DC6Cu);
    ctx->pc = 0x712350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712350u, 0x70DC64u, 0x70DC6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70DC6Cu;
label_70dc6c:
    // 0x70dc6c: 0x8f86cb10  lw          $a2, -0x34F0($gp)
    ctx->pc = 0x70dc6cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953744)));
label_70dc70:
    // 0x70dc70: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x70dc70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70dc74: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x70dc74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x70dc78: 0xc1c45cc  jal         func_711730
    ctx->pc = 0x70DC78u;
    SET_GPR_U32(ctx, 31, 0x70DC80u);
    ctx->pc = 0x70DC7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70DC78u;
    // 0x70dc7c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x711730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x711730u, 0x70DC78u, 0x70DC80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70DC80u;
label_70dc80:
    // 0x70dc80: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x70DC80u;
    {
        const bool branch_taken_0x70dc80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x70DC84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70DC80u;
        // 0x70dc84: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70dc80) {
            ctx->pc = 0x70DCA8u;
            goto label_70dca8;
        }
    }
    ctx->pc = 0x70DC88u;
label_70dc88:
    // 0x70dc88: 0xc1c48d4  jal         func_712350
    ctx->pc = 0x70DC88u;
    SET_GPR_U32(ctx, 31, 0x70DC90u);
    ctx->pc = 0x712350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712350u, 0x70DC88u, 0x70DC90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70DC90u;
label_70dc90:
    // 0x70dc90: 0x8f86cb14  lw          $a2, -0x34EC($gp)
    ctx->pc = 0x70dc90u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953748)));
    // 0x70dc94: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x70dc94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70dc98: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x70dc98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x70dc9c: 0xc1c45cc  jal         func_711730
    ctx->pc = 0x70DC9Cu;
    SET_GPR_U32(ctx, 31, 0x70DCA4u);
    ctx->pc = 0x70DCA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70DC9Cu;
    // 0x70dca0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x711730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x711730u, 0x70DC9Cu, 0x70DCA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70DCA4u;
label_70dca4:
    // 0x70dca4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x70dca4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_70dca8:
    // 0x70dca8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x70dca8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x70dcac: 0x3e00008  jr          $ra
    ctx->pc = 0x70DCACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x70DCB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70DCACu;
        // 0x70dcb0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x70DCACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x70DCB4u;
    // 0x70dcb4: 0x0  nop
    ctx->pc = 0x70dcb4u;
    // NOP
}
