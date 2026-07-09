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

// Function: sub_007AED98
// Address: 0x7aed98 - 0x7aeed8
void sub_007AED98_0x7aed98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007AED98_0x7aed98");
#endif

    switch (ctx->pc) {
        case 0x7aed98u: goto label_7aed98;
        case 0x7aed9cu: goto label_7aed9c;
        case 0x7aeda0u: goto label_7aeda0;
        case 0x7aeda4u: goto label_7aeda4;
        case 0x7aeda8u: goto label_7aeda8;
        case 0x7aedacu: goto label_7aedac;
        case 0x7aedb0u: goto label_7aedb0;
        case 0x7aedb4u: goto label_7aedb4;
        case 0x7aedb8u: goto label_7aedb8;
        case 0x7aedbcu: goto label_7aedbc;
        case 0x7aedc0u: goto label_7aedc0;
        case 0x7aedc4u: goto label_7aedc4;
        case 0x7aedc8u: goto label_7aedc8;
        case 0x7aedccu: goto label_7aedcc;
        case 0x7aedd0u: goto label_7aedd0;
        case 0x7aedd4u: goto label_7aedd4;
        case 0x7aedd8u: goto label_7aedd8;
        case 0x7aeddcu: goto label_7aeddc;
        case 0x7aede0u: goto label_7aede0;
        case 0x7aede4u: goto label_7aede4;
        case 0x7aede8u: goto label_7aede8;
        case 0x7aedecu: goto label_7aedec;
        case 0x7aedf0u: goto label_7aedf0;
        case 0x7aedf4u: goto label_7aedf4;
        case 0x7aedf8u: goto label_7aedf8;
        case 0x7aedfcu: goto label_7aedfc;
        case 0x7aee00u: goto label_7aee00;
        case 0x7aee04u: goto label_7aee04;
        case 0x7aee08u: goto label_7aee08;
        case 0x7aee0cu: goto label_7aee0c;
        case 0x7aee10u: goto label_7aee10;
        case 0x7aee14u: goto label_7aee14;
        case 0x7aee18u: goto label_7aee18;
        case 0x7aee1cu: goto label_7aee1c;
        case 0x7aee20u: goto label_7aee20;
        case 0x7aee24u: goto label_7aee24;
        case 0x7aee28u: goto label_7aee28;
        case 0x7aee2cu: goto label_7aee2c;
        case 0x7aee30u: goto label_7aee30;
        case 0x7aee34u: goto label_7aee34;
        case 0x7aee38u: goto label_7aee38;
        case 0x7aee3cu: goto label_7aee3c;
        case 0x7aee40u: goto label_7aee40;
        case 0x7aee44u: goto label_7aee44;
        case 0x7aee48u: goto label_7aee48;
        case 0x7aee4cu: goto label_7aee4c;
        case 0x7aee50u: goto label_7aee50;
        case 0x7aee54u: goto label_7aee54;
        case 0x7aee58u: goto label_7aee58;
        case 0x7aee5cu: goto label_7aee5c;
        case 0x7aee60u: goto label_7aee60;
        case 0x7aee64u: goto label_7aee64;
        case 0x7aee68u: goto label_7aee68;
        case 0x7aee6cu: goto label_7aee6c;
        case 0x7aee70u: goto label_7aee70;
        case 0x7aee74u: goto label_7aee74;
        case 0x7aee78u: goto label_7aee78;
        case 0x7aee7cu: goto label_7aee7c;
        case 0x7aee80u: goto label_7aee80;
        case 0x7aee84u: goto label_7aee84;
        case 0x7aee88u: goto label_7aee88;
        case 0x7aee8cu: goto label_7aee8c;
        case 0x7aee90u: goto label_7aee90;
        case 0x7aee94u: goto label_7aee94;
        case 0x7aee98u: goto label_7aee98;
        case 0x7aee9cu: goto label_7aee9c;
        case 0x7aeea0u: goto label_7aeea0;
        case 0x7aeea4u: goto label_7aeea4;
        case 0x7aeea8u: goto label_7aeea8;
        case 0x7aeeacu: goto label_7aeeac;
        case 0x7aeeb0u: goto label_7aeeb0;
        case 0x7aeeb4u: goto label_7aeeb4;
        case 0x7aeeb8u: goto label_7aeeb8;
        case 0x7aeebcu: goto label_7aeebc;
        case 0x7aeec0u: goto label_7aeec0;
        case 0x7aeec4u: goto label_7aeec4;
        case 0x7aeec8u: goto label_7aeec8;
        case 0x7aeeccu: goto label_7aeecc;
        case 0x7aeed0u: goto label_7aeed0;
        case 0x7aeed4u: goto label_7aeed4;
        default: break;
    }

    ctx->pc = 0x7aed98u;

label_7aed98:
    // 0x7aed98: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7aed98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_7aed9c:
    // 0x7aed9c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7aed9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_7aeda0:
    // 0x7aeda0: 0xc1ebaaa  jal         func_7AEAA8
label_7aeda4:
    if (ctx->pc == 0x7AEDA4u) {
        ctx->pc = 0x7AEDA8u;
        goto label_7aeda8;
    }
    ctx->pc = 0x7AEDA0u;
    SET_GPR_U32(ctx, 31, 0x7AEDA8u);
    ctx->pc = 0x7AEAA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AEAA8u, 0x7AEDA0u, 0x7AEDA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AEDA8u;
label_7aeda8:
    // 0x7aeda8: 0xc1e0fe0  jal         func_783F80
label_7aedac:
    if (ctx->pc == 0x7AEDACu) {
        ctx->pc = 0x7AEDACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AEDA8u;
        // 0x7aedac: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7AEDB0u;
        goto label_7aedb0;
    }
    ctx->pc = 0x7AEDA8u;
    SET_GPR_U32(ctx, 31, 0x7AEDB0u);
    ctx->pc = 0x7AEDACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AEDA8u;
    // 0x7aedac: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x7AEDA8u, 0x7AEDB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AEDB0u;
label_7aedb0:
    // 0x7aedb0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7aedb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7aedb4:
    // 0x7aedb4: 0x3e00008  jr          $ra
label_7aedb8:
    if (ctx->pc == 0x7AEDB8u) {
        ctx->pc = 0x7AEDB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AEDB4u;
        // 0x7aedb8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7AEDBCu;
        goto label_7aedbc;
    }
    ctx->pc = 0x7AEDB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7AEDB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AEDB4u;
        // 0x7aedb8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7AEDB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7AEDBCu;
label_7aedbc:
    // 0x7aedbc: 0x0  nop
    ctx->pc = 0x7aedbcu;
    // NOP
label_7aedc0:
    // 0x7aedc0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7aedc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_7aedc4:
    // 0x7aedc4: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x7aedc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_7aedc8:
    // 0x7aedc8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7aedc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_7aedcc:
    // 0x7aedcc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7aedccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_7aedd0:
    // 0x7aedd0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7aedd0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7aedd4:
    // 0x7aedd4: 0x8f8658d8  lw          $a2, 0x58D8($gp)
    ctx->pc = 0x7aedd4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22744)));
label_7aedd8:
    // 0x7aedd8: 0x92020001  lbu         $v0, 0x1($s0)
    ctx->pc = 0x7aedd8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
label_7aeddc:
    // 0x7aeddc: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x7aeddcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_7aede0:
    // 0x7aede0: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x7aede0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
label_7aede4:
    // 0x7aede4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x7aede4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_7aede8:
    // 0x7aede8: 0x8c660000  lw          $a2, 0x0($v1)
    ctx->pc = 0x7aede8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_7aedec:
    // 0x7aedec: 0xc0f809  jalr        $a2
label_7aedf0:
    if (ctx->pc == 0x7AEDF0u) {
        ctx->pc = 0x7AEDF4u;
        goto label_7aedf4;
    }
    ctx->pc = 0x7AEDECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x7AEDF4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7AEDECu, 0x7AEDF4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7AEDF4u;
label_7aedf4:
    // 0x7aedf4: 0xc78058dc  lwc1        $f0, 0x58DC($gp)
    ctx->pc = 0x7aedf4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 22748)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_7aedf8:
    // 0x7aedf8: 0x3c014234  lui         $at, 0x4234
    ctx->pc = 0x7aedf8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16948 << 16));
label_7aedfc:
    // 0x7aedfc: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x7aedfcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_7aee00:
    // 0x7aee00: 0xe6000024  swc1        $f0, 0x24($s0)
    ctx->pc = 0x7aee00u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 36), bits); }
label_7aee04:
    // 0x7aee04: 0xe6010020  swc1        $f1, 0x20($s0)
    ctx->pc = 0x7aee04u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 32), bits); }
label_7aee08:
    // 0x7aee08: 0xae000028  sw          $zero, 0x28($s0)
    ctx->pc = 0x7aee08u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
label_7aee0c:
    // 0x7aee0c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7aee0cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_7aee10:
    // 0x7aee10: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7aee10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7aee14:
    // 0x7aee14: 0x3e00008  jr          $ra
label_7aee18:
    if (ctx->pc == 0x7AEE18u) {
        ctx->pc = 0x7AEE18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AEE14u;
        // 0x7aee18: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7AEE1Cu;
        goto label_7aee1c;
    }
    ctx->pc = 0x7AEE14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7AEE18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AEE14u;
        // 0x7aee18: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7AEE14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7AEE1Cu;
label_7aee1c:
    // 0x7aee1c: 0x0  nop
    ctx->pc = 0x7aee1cu;
    // NOP
label_7aee20:
    // 0x7aee20: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7aee20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_7aee24:
    // 0x7aee24: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x7aee24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_7aee28:
    // 0x7aee28: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7aee28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_7aee2c:
    // 0x7aee2c: 0x8f8558d8  lw          $a1, 0x58D8($gp)
    ctx->pc = 0x7aee2cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22744)));
label_7aee30:
    // 0x7aee30: 0x90820001  lbu         $v0, 0x1($a0)
    ctx->pc = 0x7aee30u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
label_7aee34:
    // 0x7aee34: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x7aee34u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_7aee38:
    // 0x7aee38: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x7aee38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_7aee3c:
    // 0x7aee3c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x7aee3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_7aee40:
    // 0x7aee40: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x7aee40u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_7aee44:
    // 0x7aee44: 0xa0f809  jalr        $a1
label_7aee48:
    if (ctx->pc == 0x7AEE48u) {
        ctx->pc = 0x7AEE4Cu;
        goto label_7aee4c;
    }
    ctx->pc = 0x7AEE44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x7AEE4Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7AEE44u, 0x7AEE4Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7AEE4Cu;
label_7aee4c:
    // 0x7aee4c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7aee4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7aee50:
    // 0x7aee50: 0x3e00008  jr          $ra
label_7aee54:
    if (ctx->pc == 0x7AEE54u) {
        ctx->pc = 0x7AEE54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AEE50u;
        // 0x7aee54: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7AEE58u;
        goto label_7aee58;
    }
    ctx->pc = 0x7AEE50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7AEE54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AEE50u;
        // 0x7aee54: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7AEE50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7AEE58u;
label_7aee58:
    // 0x7aee58: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7aee58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_7aee5c:
    // 0x7aee5c: 0x8f8358d8  lw          $v1, 0x58D8($gp)
    ctx->pc = 0x7aee5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22744)));
label_7aee60:
    // 0x7aee60: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7aee60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_7aee64:
    // 0x7aee64: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7aee64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_7aee68:
    // 0x7aee68: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x7aee68u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_7aee6c:
    // 0x7aee6c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x7aee6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_7aee70:
    // 0x7aee70: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7aee70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_7aee74:
    // 0x7aee74: 0x2412000c  addiu       $s2, $zero, 0xC
    ctx->pc = 0x7aee74u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_7aee78:
    // 0x7aee78: 0x92020001  lbu         $v0, 0x1($s0)
    ctx->pc = 0x7aee78u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
label_7aee7c:
    // 0x7aee7c: 0x521018  mult        $v0, $v0, $s2
    ctx->pc = 0x7aee7cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_7aee80:
    // 0x7aee80: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7aee80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_7aee84:
    // 0x7aee84: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x7aee84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_7aee88:
    // 0x7aee88: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_7aee8c:
    if (ctx->pc == 0x7AEE8Cu) {
        ctx->pc = 0x7AEE8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AEE88u;
        // 0x7aee8c: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7AEE90u;
        goto label_7aee90;
    }
    ctx->pc = 0x7AEE88u;
    {
        const bool branch_taken_0x7aee88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AEE8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AEE88u;
        // 0x7aee8c: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7aee88) {
            ctx->pc = 0x7AEE98u;
            goto label_7aee98;
        }
    }
    ctx->pc = 0x7AEE90u;
label_7aee90:
    // 0x7aee90: 0x40f809  jalr        $v0
label_7aee94:
    if (ctx->pc == 0x7AEE94u) {
        ctx->pc = 0x7AEE94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AEE90u;
        // 0x7aee94: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7AEE98u;
        goto label_7aee98;
    }
    ctx->pc = 0x7AEE90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7AEE98u);
        ctx->pc = 0x7AEE94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AEE90u;
        // 0x7aee94: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7AEE90u, 0x7AEE98u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7AEE98u;
label_7aee98:
    // 0x7aee98: 0x92020001  lbu         $v0, 0x1($s0)
    ctx->pc = 0x7aee98u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
label_7aee9c:
    // 0x7aee9c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7aee9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7aeea0:
    // 0x7aeea0: 0x8f8658d8  lw          $a2, 0x58D8($gp)
    ctx->pc = 0x7aeea0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22744)));
label_7aeea4:
    // 0x7aeea4: 0x521018  mult        $v0, $v0, $s2
    ctx->pc = 0x7aeea4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_7aeea8:
    // 0x7aeea8: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x7aeea8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
label_7aeeac:
    // 0x7aeeac: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x7aeeacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_7aeeb0:
    // 0x7aeeb0: 0x8c660008  lw          $a2, 0x8($v1)
    ctx->pc = 0x7aeeb0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_7aeeb4:
    // 0x7aeeb4: 0xc0f809  jalr        $a2
label_7aeeb8:
    if (ctx->pc == 0x7AEEB8u) {
        ctx->pc = 0x7AEEB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AEEB4u;
        // 0x7aeeb8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7AEEBCu;
        goto label_7aeebc;
    }
    ctx->pc = 0x7AEEB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x7AEEBCu);
        ctx->pc = 0x7AEEB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AEEB4u;
        // 0x7aeeb8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7AEEB4u, 0x7AEEBCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7AEEBCu;
label_7aeebc:
    // 0x7aeebc: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7aeebcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_7aeec0:
    // 0x7aeec0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7aeec0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_7aeec4:
    // 0x7aeec4: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x7aeec4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_7aeec8:
    // 0x7aeec8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7aeec8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7aeecc:
    // 0x7aeecc: 0x3e00008  jr          $ra
label_7aeed0:
    if (ctx->pc == 0x7AEED0u) {
        ctx->pc = 0x7AEED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AEECCu;
        // 0x7aeed0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7AEED4u;
        goto label_7aeed4;
    }
    ctx->pc = 0x7AEECCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7AEED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AEECCu;
        // 0x7aeed0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7AEECCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7AEED4u;
label_7aeed4:
    // 0x7aeed4: 0x0  nop
    ctx->pc = 0x7aeed4u;
    // NOP
}
