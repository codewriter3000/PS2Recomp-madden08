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

// Function: FUN_00490b68
// Address: 0x490b68 - 0x490d08
void FUN_00490b68_0x490b68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00490b68_0x490b68");
#endif

    switch (ctx->pc) {
        case 0x490ba0u: goto label_490ba0;
        case 0x490bb4u: goto label_490bb4;
        case 0x490bd8u: goto label_490bd8;
        case 0x490c28u: goto label_490c28;
        case 0x490c8cu: goto label_490c8c;
        case 0x490cb8u: goto label_490cb8;
        default: break;
    }

    ctx->pc = 0x490b68u;

    // 0x490b68: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x490b68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x490b6c: 0x2405002c  addiu       $a1, $zero, 0x2C
    ctx->pc = 0x490b6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x490b70: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x490b70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x490b74: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x490b74u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x490b78: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x490b78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x490b7c: 0x3c040085  lui         $a0, 0x85
    ctx->pc = 0x490b7cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)133 << 16));
    // 0x490b80: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x490b80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x490b84: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x490b84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x490b88: 0x248420a8  addiu       $a0, $a0, 0x20A8
    ctx->pc = 0x490b88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8360));
    // 0x490b8c: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x490b8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x490b90: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x490b90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x490b94: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x490b94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x490b98: 0xc1f5984  jal         func_7D6610
    ctx->pc = 0x490B98u;
    SET_GPR_U32(ctx, 31, 0x490BA0u);
    ctx->pc = 0x490B9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x490B98u;
    // 0x490b9c: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D6610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6610u, 0x490B98u, 0x490BA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x490BA0u;
label_490ba0:
    // 0x490ba0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x490ba0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x490ba4: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x490ba4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x490ba8: 0xac2226d8  sw          $v0, 0x26D8($at)
    ctx->pc = 0x490ba8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x9126D8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9126D8u, _value); } while (0);
    // 0x490bac: 0xc15f046  jal         func_57C118
    ctx->pc = 0x490BACu;
    SET_GPR_U32(ctx, 31, 0x490BB4u);
    ctx->pc = 0x490BB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x490BACu;
    // 0x490bb0: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57C118u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57C118u, 0x490BACu, 0x490BB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x490BB4u;
label_490bb4:
    // 0x490bb4: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x490bb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x490bb8: 0x90437d2d  lbu         $v1, 0x7D2D($v0)
    ctx->pc = 0x490bb8u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x887D2Du));
    // 0x490bbc: 0x14600039  bnez        $v1, . + 4 + (0x39 << 2)
    ctx->pc = 0x490BBCu;
    {
        const bool branch_taken_0x490bbc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x490BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x490BBCu;
        // 0x490bc0: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x490bbc) {
            ctx->pc = 0x490CA4u;
            goto label_490ca4;
        }
    }
    ctx->pc = 0x490BC4u;
    // 0x490bc4: 0x8f8789f4  lw          $a3, -0x760C($gp)
    ctx->pc = 0x490bc4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937076)));
    // 0x490bc8: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x490bc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x490bcc: 0x10400034  beqz        $v0, . + 4 + (0x34 << 2)
    ctx->pc = 0x490BCCu;
    {
        const bool branch_taken_0x490bcc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x490BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x490BCCu;
        // 0x490bd0: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x490bcc) {
            ctx->pc = 0x490CA0u;
            goto label_490ca0;
        }
    }
    ctx->pc = 0x490BD4u;
    // 0x490bd4: 0x3c10008b  lui         $s0, 0x8B
    ctx->pc = 0x490bd4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)139 << 16));
label_490bd8:
    // 0x490bd8: 0x24040064  addiu       $a0, $zero, 0x64
    ctx->pc = 0x490bd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x490bdc: 0x2610e928  addiu       $s0, $s0, -0x16D8
    ctx->pc = 0x490bdcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294961448));
    // 0x490be0: 0x2442018  mult        $a0, $s2, $a0
    ctx->pc = 0x490be0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x490be4: 0x121080  sll         $v0, $s2, 2
    ctx->pc = 0x490be4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x490be8: 0x3c03008b  lui         $v1, 0x8B
    ctx->pc = 0x490be8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
    // 0x490bec: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x490becu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x490bf0: 0x2463e960  addiu       $v1, $v1, -0x16A0
    ctx->pc = 0x490bf0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294961504));
    // 0x490bf4: 0x8c530000  lw          $s3, 0x0($v0)
    ctx->pc = 0x490bf4u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x490bf8: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x490bf8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x490bfc: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x490bfcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x490c00: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x490c00u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x490c04: 0x8cc626d8  lw          $a2, 0x26D8($a2)
    ctx->pc = 0x490c04u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x9126D8u));
    // 0x490c08: 0x1310c0  sll         $v0, $s3, 3
    ctx->pc = 0x490c08u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 3));
    // 0x490c0c: 0xe48821  addu        $s1, $a3, $a0
    ctx->pc = 0x490c0cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
    // 0x490c10: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x490c10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x490c14: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x490c14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x490c18: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x490c18u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x490c1c: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x490c1cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x490c20: 0xc15f068  jal         func_57C1A0
    ctx->pc = 0x490C20u;
    SET_GPR_U32(ctx, 31, 0x490C28u);
    ctx->pc = 0x490C24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x490C20u;
    // 0x490c24: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57C1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57C1A0u, 0x490C20u, 0x490C28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x490C28u;
label_490c28:
    // 0x490c28: 0x26430001  addiu       $v1, $s2, 0x1
    ctx->pc = 0x490c28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x490c2c: 0x3c01447a  lui         $at, 0x447A
    ctx->pc = 0x490c2cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17530 << 16));
    // 0x490c30: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x490c30u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x490c34: 0x60902d  daddu       $s2, $v1, $zero
    ctx->pc = 0x490c34u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x490c38: 0x2e650009  sltiu       $a1, $s3, 0x9
    ctx->pc = 0x490c38u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x490c3c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x490c3cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x490c40: 0xe6200008  swc1        $f0, 0x8($s1)
    ctx->pc = 0x490c40u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
    // 0x490c44: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x490c44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x490c48: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x490c48u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x490c4c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x490c4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x490c50: 0xe6200028  swc1        $f0, 0x28($s1)
    ctx->pc = 0x490c50u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 40), bits); }
    // 0x490c54: 0x2642026  xor         $a0, $s3, $a0
    ctx->pc = 0x490c54u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) ^ GPR_U64(ctx, 4));
    // 0x490c58: 0xe6200024  swc1        $f0, 0x24($s1)
    ctx->pc = 0x490c58u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 36), bits); }
    // 0x490c5c: 0x44a80a  movz        $s5, $v0, $a0
    ctx->pc = 0x490c5cu;
    if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 21, GPR_VEC(ctx, 2));
    // 0x490c60: 0x10a0000a  beqz        $a1, . + 4 + (0xA << 2)
    ctx->pc = 0x490C60u;
    {
        const bool branch_taken_0x490c60 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x490C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x490C60u;
        // 0x490c64: 0xe620000c  swc1        $f0, 0xC($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 12), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x490c60) {
            ctx->pc = 0x490C8Cu;
            goto label_490c8c;
        }
    }
    ctx->pc = 0x490C68u;
    // 0x490c68: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x490c68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x490c6c: 0x131880  sll         $v1, $s3, 2
    ctx->pc = 0x490c6cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x490c70: 0x2442d490  addiu       $v0, $v0, -0x2B70
    ctx->pc = 0x490c70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956176));
    // 0x490c74: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x490c74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x490c78: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x490c78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x490c7c: 0x800008  jr          $a0
    ctx->pc = 0x490C7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x490C84u: goto label_490c84;
            case 0x490C8Cu: goto label_490c8c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x490C7Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x490C84u;
label_490c84:
    // 0x490c84: 0xc187c36  jal         func_61F0D8
    ctx->pc = 0x490C84u;
    SET_GPR_U32(ctx, 31, 0x490C8Cu);
    ctx->pc = 0x490C88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x490C84u;
    // 0x490c88: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61F0D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61F0D8u, 0x490C84u, 0x490C8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x490C8Cu;
label_490c8c:
    // 0x490c8c: 0x8f8789f4  lw          $a3, -0x760C($gp)
    ctx->pc = 0x490c8cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937076)));
    // 0x490c90: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x490c90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x490c94: 0x242102b  sltu        $v0, $s2, $v0
    ctx->pc = 0x490c94u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x490c98: 0x1440ffcf  bnez        $v0, . + 4 + (-0x31 << 2)
    ctx->pc = 0x490C98u;
    {
        const bool branch_taken_0x490c98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x490C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x490C98u;
        // 0x490c9c: 0x3c10008b  lui         $s0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x490c98) {
            ctx->pc = 0x490BD8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_490bd8;
        }
    }
    ctx->pc = 0x490CA0u;
label_490ca0:
    // 0x490ca0: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x490ca0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_490ca4:
    // 0x490ca4: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x490ca4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x490ca8: 0x24434d98  addiu       $v1, $v0, 0x4D98
    ctx->pc = 0x490ca8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 19864));
    // 0x490cac: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x490cacu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x490cb0: 0x24650064  addiu       $a1, $v1, 0x64
    ctx->pc = 0x490cb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 100));
    // 0x490cb4: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x490cb4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
label_490cb8:
    // 0x490cb8: 0xac640004  sw          $a0, 0x4($v1)
    ctx->pc = 0x490cb8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 4));
    // 0x490cbc: 0xac600008  sw          $zero, 0x8($v1)
    ctx->pc = 0x490cbcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 0));
    // 0x490cc0: 0xac60000c  sw          $zero, 0xC($v1)
    ctx->pc = 0x490cc0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 0));
    // 0x490cc4: 0xa0600012  sb          $zero, 0x12($v1)
    ctx->pc = 0x490cc4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 18), (uint8_t)GPR_U32(ctx, 0));
    // 0x490cc8: 0xa0600010  sb          $zero, 0x10($v1)
    ctx->pc = 0x490cc8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 16), (uint8_t)GPR_U32(ctx, 0));
    // 0x490ccc: 0xa0600011  sb          $zero, 0x11($v1)
    ctx->pc = 0x490cccu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 17), (uint8_t)GPR_U32(ctx, 0));
    // 0x490cd0: 0xa0600013  sb          $zero, 0x13($v1)
    ctx->pc = 0x490cd0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 19), (uint8_t)GPR_U32(ctx, 0));
    // 0x490cd4: 0x24630014  addiu       $v1, $v1, 0x14
    ctx->pc = 0x490cd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 20));
    // 0x490cd8: 0x65102b  sltu        $v0, $v1, $a1
    ctx->pc = 0x490cd8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x490cdc: 0x5440fff6  bnel        $v0, $zero, . + 4 + (-0xA << 2)
    ctx->pc = 0x490CDCu;
    {
        const bool branch_taken_0x490cdc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x490cdc) {
            ctx->pc = 0x490CE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x490CDCu;
            // 0x490ce0: 0xac640000  sw          $a0, 0x0($v1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x490CB8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_490cb8;
        }
    }
    ctx->pc = 0x490CE4u;
    // 0x490ce4: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x490ce4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x490ce8: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x490ce8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x490cec: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x490cecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x490cf0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x490cf0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x490cf4: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x490cf4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x490cf8: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x490cf8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x490cfc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x490cfcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x490d00: 0x3e00008  jr          $ra
    ctx->pc = 0x490D00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x490D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x490D00u;
        // 0x490d04: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x490D00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x490D08u;
}
