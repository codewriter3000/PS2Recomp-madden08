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

// Function: sub_0058CDA0
// Address: 0x58cda0 - 0x58cf40
void sub_0058CDA0_0x58cda0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0058CDA0_0x58cda0");
#endif

    switch (ctx->pc) {
        case 0x58cdb4u: goto label_58cdb4;
        case 0x58ce54u: goto label_58ce54;
        case 0x58ce64u: goto label_58ce64;
        case 0x58ce78u: goto label_58ce78;
        case 0x58ce80u: goto label_58ce80;
        case 0x58ce88u: goto label_58ce88;
        case 0x58ceb4u: goto label_58ceb4;
        case 0x58cebcu: goto label_58cebc;
        case 0x58cec4u: goto label_58cec4;
        case 0x58ced4u: goto label_58ced4;
        case 0x58cee0u: goto label_58cee0;
        case 0x58cf00u: goto label_58cf00;
        case 0x58cf18u: goto label_58cf18;
        case 0x58cf24u: goto label_58cf24;
        default: break;
    }

    ctx->pc = 0x58cda0u;

    // 0x58cda0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x58cda0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x58cda4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x58cda4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x58cda8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x58cda8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x58cdac: 0xc1b9084  jal         func_6E4210
    ctx->pc = 0x58CDACu;
    SET_GPR_U32(ctx, 31, 0x58CDB4u);
    ctx->pc = 0x58CDB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58CDACu;
    // 0x58cdb0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E4210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E4210u, 0x58CDACu, 0x58CDB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58CDB4u;
label_58cdb4:
    // 0x58cdb4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x58cdb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x58cdb8: 0xaf82967c  sw          $v0, -0x6984($gp)
    ctx->pc = 0x58cdb8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294940284), GPR_U32(ctx, 2));
    // 0x58cdbc: 0x3e00008  jr          $ra
    ctx->pc = 0x58CDBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x58CDC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58CDBCu;
        // 0x58cdc0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x58CDBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x58CDC4u;
    // 0x58cdc4: 0x0  nop
    ctx->pc = 0x58cdc4u;
    // NOP
    // 0x58cdc8: 0x3c013ca3  lui         $at, 0x3CA3
    ctx->pc = 0x58cdc8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15523 << 16));
    // 0x58cdcc: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x58cdccu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x58cdd0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x58cdd0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x58cdd4: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x58cdd4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x58cdd8: 0x8f83967c  lw          $v1, -0x6984($gp)
    ctx->pc = 0x58cdd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940284)));
    // 0x58cddc: 0x24426df8  addiu       $v0, $v0, 0x6DF8
    ctx->pc = 0x58cddcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 28152));
    // 0x58cde0: 0xe480000c  swc1        $f0, 0xC($a0)
    ctx->pc = 0x58cde0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 12), bits); }
    // 0x58cde4: 0xac820018  sw          $v0, 0x18($a0)
    ctx->pc = 0x58cde4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 2));
    // 0x58cde8: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x58cde8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
    // 0x58cdec: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x58CDECu;
    {
        const bool branch_taken_0x58cdec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x58CDF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58CDECu;
        // 0x58cdf0: 0xac800008  sw          $zero, 0x8($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58cdec) {
            ctx->pc = 0x58CDFCu;
            goto label_58cdfc;
        }
    }
    ctx->pc = 0x58CDF4u;
    // 0x58cdf4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x58CDF4u;
    {
        const bool branch_taken_0x58cdf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x58CDF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58CDF4u;
        // 0x58cdf8: 0xac830014  sw          $v1, 0x14($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58cdf4) {
            ctx->pc = 0x58CE00u;
            goto label_58ce00;
        }
    }
    ctx->pc = 0x58CDFCu;
label_58cdfc:
    // 0x58cdfc: 0xac800014  sw          $zero, 0x14($a0)
    ctx->pc = 0x58cdfcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 0));
label_58ce00:
    // 0x58ce00: 0x3e00008  jr          $ra
    ctx->pc = 0x58CE00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x58CE04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58CE00u;
        // 0x58ce04: 0xa080001c  sb          $zero, 0x1C($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 28), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x58CE00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x58CE08u;
    // 0x58ce08: 0xa080001c  sb          $zero, 0x1C($a0)
    ctx->pc = 0x58ce08u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 28), (uint8_t)GPR_U32(ctx, 0));
    // 0x58ce0c: 0xac800014  sw          $zero, 0x14($a0)
    ctx->pc = 0x58ce0cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 0));
    // 0x58ce10: 0x3e00008  jr          $ra
    ctx->pc = 0x58CE10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x58CE14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58CE10u;
        // 0x58ce14: 0xac800018  sw          $zero, 0x18($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x58CE10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x58CE18u;
    // 0x58ce18: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x58ce18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x58ce1c: 0x93829684  lbu         $v0, -0x697C($gp)
    ctx->pc = 0x58ce1cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294940292)));
    // 0x58ce20: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x58ce20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x58ce24: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x58ce24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x58ce28: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x58ce28u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58ce2c: 0x1040003d  beqz        $v0, . + 4 + (0x3D << 2)
    ctx->pc = 0x58CE2Cu;
    {
        const bool branch_taken_0x58ce2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x58CE30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58CE2Cu;
        // 0x58ce30: 0xffbf0090  sd          $ra, 0x90($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58ce2c) {
            ctx->pc = 0x58CF24u;
            goto label_58cf24;
        }
    }
    ctx->pc = 0x58CE34u;
    // 0x58ce34: 0x9222001c  lbu         $v0, 0x1C($s1)
    ctx->pc = 0x58ce34u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x58ce38: 0x1040003b  beqz        $v0, . + 4 + (0x3B << 2)
    ctx->pc = 0x58CE38u;
    {
        const bool branch_taken_0x58ce38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x58CE3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58CE38u;
        // 0x58ce3c: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58ce38) {
            ctx->pc = 0x58CF28u;
            goto label_58cf28;
        }
    }
    ctx->pc = 0x58CE40u;
    // 0x58ce40: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x58ce40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x58ce44: 0x10400039  beqz        $v0, . + 4 + (0x39 << 2)
    ctx->pc = 0x58CE44u;
    {
        const bool branch_taken_0x58ce44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x58CE48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58CE44u;
        // 0x58ce48: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58ce44) {
            ctx->pc = 0x58CF2Cu;
            goto label_58cf2c;
        }
    }
    ctx->pc = 0x58CE4Cu;
    // 0x58ce4c: 0xc11e670  jal         func_4799C0
    ctx->pc = 0x58CE4Cu;
    SET_GPR_U32(ctx, 31, 0x58CE54u);
    ctx->pc = 0x58CE50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58CE4Cu;
    // 0x58ce50: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4799C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4799C0u, 0x58CE4Cu, 0x58CE54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58CE54u;
label_58ce54:
    // 0x58ce54: 0x54400034  bnel        $v0, $zero, . + 4 + (0x34 << 2)
    ctx->pc = 0x58CE54u;
    {
        const bool branch_taken_0x58ce54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x58ce54) {
            ctx->pc = 0x58CE58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x58CE54u;
            // 0x58ce58: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x58CF28u;
            goto label_58cf28;
        }
    }
    ctx->pc = 0x58CE5Cu;
    // 0x58ce5c: 0xc15709a  jal         func_55C268
    ctx->pc = 0x58CE5Cu;
    SET_GPR_U32(ctx, 31, 0x58CE64u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x58CE5Cu, 0x58CE64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58CE64u;
label_58ce64:
    // 0x58ce64: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x58ce64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x58ce68: 0x1043002f  beq         $v0, $v1, . + 4 + (0x2F << 2)
    ctx->pc = 0x58CE68u;
    {
        const bool branch_taken_0x58ce68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x58CE6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58CE68u;
        // 0x58ce6c: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58ce68) {
            ctx->pc = 0x58CF28u;
            goto label_58cf28;
        }
    }
    ctx->pc = 0x58CE70u;
    // 0x58ce70: 0xc1f032c  jal         func_7C0CB0
    ctx->pc = 0x58CE70u;
    SET_GPR_U32(ctx, 31, 0x58CE78u);
    ctx->pc = 0x58CE74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58CE70u;
    // 0x58ce74: 0x24040016  addiu       $a0, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0CB0u, 0x58CE70u, 0x58CE78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58CE78u;
label_58ce78:
    // 0x58ce78: 0xc1f0332  jal         func_7C0CC8
    ctx->pc = 0x58CE78u;
    SET_GPR_U32(ctx, 31, 0x58CE80u);
    ctx->pc = 0x58CE7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58CE78u;
    // 0x58ce7c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0CC8u, 0x58CE78u, 0x58CE80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58CE80u;
label_58ce80:
    // 0x58ce80: 0xc1ef260  jal         func_7BC980
    ctx->pc = 0x58CE80u;
    SET_GPR_U32(ctx, 31, 0x58CE88u);
    ctx->pc = 0x7BC980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BC980u, 0x58CE80u, 0x58CE88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58CE88u;
label_58ce88:
    // 0x58ce88: 0x93839685  lbu         $v1, -0x697B($gp)
    ctx->pc = 0x58ce88u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294940293)));
    // 0x58ce8c: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x58CE8Cu;
    {
        const bool branch_taken_0x58ce8c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x58CE90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58CE8Cu;
        // 0x58ce90: 0x27a50080  addiu       $a1, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58ce8c) {
            ctx->pc = 0x58CEB4u;
            goto label_58ceb4;
        }
    }
    ctx->pc = 0x58CE94u;
    // 0x58ce94: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x58ce94u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x58ce98: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x58ce98u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x58ce9c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x58ce9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58cea0: 0xafa00080  sw          $zero, 0x80($sp)
    ctx->pc = 0x58cea0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 0));
    // 0x58cea4: 0xe7a0008c  swc1        $f0, 0x8C($sp)
    ctx->pc = 0x58cea4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 140), bits); }
    // 0x58cea8: 0xafa00084  sw          $zero, 0x84($sp)
    ctx->pc = 0x58cea8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 132), GPR_U32(ctx, 0));
    // 0x58ceac: 0xc1ef276  jal         func_7BC9D8
    ctx->pc = 0x58CEACu;
    SET_GPR_U32(ctx, 31, 0x58CEB4u);
    ctx->pc = 0x58CEB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58CEACu;
    // 0x58ceb0: 0xafa00088  sw          $zero, 0x88($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BC9D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BC9D8u, 0x58CEACu, 0x58CEB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58CEB4u;
label_58ceb4:
    // 0x58ceb4: 0xc1ef2a2  jal         func_7BCA88
    ctx->pc = 0x58CEB4u;
    SET_GPR_U32(ctx, 31, 0x58CEBCu);
    ctx->pc = 0x58CEB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58CEB4u;
    // 0x58ceb8: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BCA88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BCA88u, 0x58CEB4u, 0x58CEBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58CEBCu;
label_58cebc:
    // 0x58cebc: 0xc1ef6e8  jal         func_7BDBA0
    ctx->pc = 0x58CEBCu;
    SET_GPR_U32(ctx, 31, 0x58CEC4u);
    ctx->pc = 0x7BDBA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BDBA0u, 0x58CEBCu, 0x58CEC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58CEC4u;
label_58cec4:
    // 0x58cec4: 0x27b00040  addiu       $s0, $sp, 0x40
    ctx->pc = 0x58cec4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x58cec8: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x58cec8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x58cecc: 0xc1f137e  jal         func_7C4DF8
    ctx->pc = 0x58CECCu;
    SET_GPR_U32(ctx, 31, 0x58CED4u);
    ctx->pc = 0x58CED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58CECCu;
    // 0x58ced0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4DF8u, 0x58CECCu, 0x58CED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58CED4u;
label_58ced4:
    // 0x58ced4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x58ced4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58ced8: 0xc1f137e  jal         func_7C4DF8
    ctx->pc = 0x58CED8u;
    SET_GPR_U32(ctx, 31, 0x58CEE0u);
    ctx->pc = 0x58CEDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58CED8u;
    // 0x58cedc: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4DF8u, 0x58CED8u, 0x58CEE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58CEE0u;
label_58cee0:
    // 0x58cee0: 0xc6200020  lwc1        $f0, 0x20($s1)
    ctx->pc = 0x58cee0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x58cee4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x58cee4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58cee8: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x58cee8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x58ceec: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x58ceecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x58cef0: 0xe7a00038  swc1        $f0, 0x38($sp)
    ctx->pc = 0x58cef0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x58cef4: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x58cef4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x58cef8: 0xc1f1372  jal         func_7C4DC8
    ctx->pc = 0x58CEF8u;
    SET_GPR_U32(ctx, 31, 0x58CF00u);
    ctx->pc = 0x58CEFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58CEF8u;
    // 0x58cefc: 0xafa00028  sw          $zero, 0x28($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4DC8u, 0x58CEF8u, 0x58CF00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58CF00u;
label_58cf00:
    // 0x58cf00: 0x8e240014  lw          $a0, 0x14($s1)
    ctx->pc = 0x58cf00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x58cf04: 0x26270004  addiu       $a3, $s1, 0x4
    ctx->pc = 0x58cf04u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x58cf08: 0x8e250018  lw          $a1, 0x18($s1)
    ctx->pc = 0x58cf08u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x58cf0c: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x58cf0cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x58cf10: 0xc1ef688  jal         func_7BDA20
    ctx->pc = 0x58CF10u;
    SET_GPR_U32(ctx, 31, 0x58CF18u);
    ctx->pc = 0x58CF14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58CF10u;
    // 0x58cf14: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BDA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BDA20u, 0x58CF10u, 0x58CF18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58CF18u;
label_58cf18:
    // 0x58cf18: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x58cf18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58cf1c: 0xc1f1372  jal         func_7C4DC8
    ctx->pc = 0x58CF1Cu;
    SET_GPR_U32(ctx, 31, 0x58CF24u);
    ctx->pc = 0x58CF20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58CF1Cu;
    // 0x58cf20: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4DC8u, 0x58CF1Cu, 0x58CF24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58CF24u;
label_58cf24:
    // 0x58cf24: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x58cf24u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_58cf28:
    // 0x58cf28: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x58cf28u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_58cf2c:
    // 0x58cf2c: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x58cf2cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x58cf30: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x58cf30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x58cf34: 0x3e00008  jr          $ra
    ctx->pc = 0x58CF34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x58CF38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58CF34u;
        // 0x58cf38: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x58CF34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x58CF3Cu;
    // 0x58cf3c: 0x0  nop
    ctx->pc = 0x58cf3cu;
    // NOP
}
