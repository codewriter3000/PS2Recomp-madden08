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

// Function: sub_005909D0
// Address: 0x5909d0 - 0x590c00
void sub_005909D0_0x5909d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005909D0_0x5909d0");
#endif

    switch (ctx->pc) {
        case 0x5909f0u: goto label_5909f0;
        case 0x590be8u: goto label_590be8;
        default: break;
    }

    ctx->pc = 0x5909d0u;

    // 0x5909d0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x5909d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x5909d4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x5909d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x5909d8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x5909d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x5909dc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5909dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5909e0: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x5909e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5909e4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5909e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5909e8: 0xc162edc  jal         func_58BB70
    ctx->pc = 0x5909E8u;
    SET_GPR_U32(ctx, 31, 0x5909F0u);
    ctx->pc = 0x5909ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5909E8u;
    // 0x5909ec: 0x26240238  addiu       $a0, $s1, 0x238 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 568));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58BB70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58BB70u, 0x5909E8u, 0x5909F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5909F0u;
label_5909f0:
    // 0x5909f0: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x5909f0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x5909f4: 0x2446ffff  addiu       $a2, $v0, -0x1
    ctx->pc = 0x5909f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x5909f8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x5909f8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5909fc: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x5909fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x590a00: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x590a00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x590a04: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x590a04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x590a08: 0xe7a00008  swc1        $f0, 0x8($sp)
    ctx->pc = 0x590a08u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x590a0c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x590a0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x590a10: 0xe7a0000c  swc1        $f0, 0xC($sp)
    ctx->pc = 0x590a10u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x590a14: 0x2c620064  sltiu       $v0, $v1, 0x64
    ctx->pc = 0x590a14u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)100) ? 1 : 0);
    // 0x590a18: 0x1040006a  beqz        $v0, . + 4 + (0x6A << 2)
    ctx->pc = 0x590A18u;
    {
        const bool branch_taken_0x590a18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x590A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x590A18u;
        // 0x590a1c: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x590a18) {
            ctx->pc = 0x590BC4u;
            goto label_590bc4;
        }
    }
    ctx->pc = 0x590A20u;
    // 0x590a20: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x590a20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
    // 0x590a24: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x590a24u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x590a28: 0x24428d90  addiu       $v0, $v0, -0x7270
    ctx->pc = 0x590a28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938000));
    // 0x590a2c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x590a2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x590a30: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x590a30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x590a34: 0x800008  jr          $a0
    ctx->pc = 0x590A34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x590A3Cu: goto label_590a3c;
            case 0x590A48u: goto label_590a48;
            case 0x590A50u: goto label_590a50;
            case 0x590A5Cu: goto label_590a5c;
            case 0x590A84u: goto label_590a84;
            case 0x590B1Cu: goto label_590b1c;
            case 0x590B88u: goto label_590b88;
            case 0x590BA4u: goto label_590ba4;
            case 0x590BC0u: goto label_590bc0;
            case 0x590BD8u: goto label_590bd8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x590A34u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x590A3Cu;
label_590a3c:
    // 0x590a3c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x590a3cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x590a40: 0x10000062  b           . + 4 + (0x62 << 2)
    ctx->pc = 0x590A40u;
    {
        const bool branch_taken_0x590a40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x590A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x590A40u;
        // 0x590a44: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x590a40) {
            ctx->pc = 0x590BCCu;
            goto label_590bcc;
        }
    }
    ctx->pc = 0x590A48u;
label_590a48:
    // 0x590a48: 0x10000063  b           . + 4 + (0x63 << 2)
    ctx->pc = 0x590A48u;
    {
        const bool branch_taken_0x590a48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x590A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x590A48u;
        // 0x590a4c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x590a48) {
            ctx->pc = 0x590BD8u;
            goto label_590bd8;
        }
    }
    ctx->pc = 0x590A50u;
label_590a50:
    // 0x590a50: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x590a50u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x590a54: 0x1000005c  b           . + 4 + (0x5C << 2)
    ctx->pc = 0x590A54u;
    {
        const bool branch_taken_0x590a54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x590A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x590A54u;
        // 0x590a58: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x590a54) {
            ctx->pc = 0x590BC8u;
            goto label_590bc8;
        }
    }
    ctx->pc = 0x590A5Cu;
label_590a5c:
    // 0x590a5c: 0x3c013fd9  lui         $at, 0x3FD9
    ctx->pc = 0x590a5cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16345 << 16));
    // 0x590a60: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x590a60u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x590a64: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x590a64u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x590a68: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x590a68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x590a6c: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x590a6cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x590a70: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x590a70u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x590a74: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x590a74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x590a78: 0xe7a00008  swc1        $f0, 0x8($sp)
    ctx->pc = 0x590a78u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x590a7c: 0x10000055  b           . + 4 + (0x55 << 2)
    ctx->pc = 0x590A7Cu;
    {
        const bool branch_taken_0x590a7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x590A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x590A7Cu;
        // 0x590a80: 0xe7a1000c  swc1        $f1, 0xC($sp) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x590a7c) {
            ctx->pc = 0x590BD4u;
            goto label_590bd4;
        }
    }
    ctx->pc = 0x590A84u;
label_590a84:
    // 0x590a84: 0x92030001  lbu         $v1, 0x1($s0)
    ctx->pc = 0x590a84u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x590a88: 0x2c620009  sltiu       $v0, $v1, 0x9
    ctx->pc = 0x590a88u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x590a8c: 0x10400052  beqz        $v0, . + 4 + (0x52 << 2)
    ctx->pc = 0x590A8Cu;
    {
        const bool branch_taken_0x590a8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x590A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x590A8Cu;
        // 0x590a90: 0x3c02008c  lui         $v0, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x590a8c) {
            ctx->pc = 0x590BD8u;
            goto label_590bd8;
        }
    }
    ctx->pc = 0x590A94u;
    // 0x590a94: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x590a94u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x590a98: 0x24428f20  addiu       $v0, $v0, -0x70E0
    ctx->pc = 0x590a98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938400));
    // 0x590a9c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x590a9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x590aa0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x590aa0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x590aa4: 0x800008  jr          $a0
    ctx->pc = 0x590AA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x590AACu: goto label_590aac;
            case 0x590AD4u: goto label_590ad4;
            case 0x590AF8u: goto label_590af8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x590AA4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x590AACu;
label_590aac:
    // 0x590aac: 0x3c014100  lui         $at, 0x4100
    ctx->pc = 0x590aacu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16640 << 16));
    // 0x590ab0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x590ab0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x590ab4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x590ab4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x590ab8: 0x3c014133  lui         $at, 0x4133
    ctx->pc = 0x590ab8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16691 << 16));
    // 0x590abc: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x590abcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x590ac0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x590ac0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x590ac4: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x590ac4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x590ac8: 0xe7a00008  swc1        $f0, 0x8($sp)
    ctx->pc = 0x590ac8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x590acc: 0x10000041  b           . + 4 + (0x41 << 2)
    ctx->pc = 0x590ACCu;
    {
        const bool branch_taken_0x590acc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x590AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x590ACCu;
        // 0x590ad0: 0xe7a1000c  swc1        $f1, 0xC($sp) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x590acc) {
            ctx->pc = 0x590BD4u;
            goto label_590bd4;
        }
    }
    ctx->pc = 0x590AD4u;
label_590ad4:
    // 0x590ad4: 0x3c0140c0  lui         $at, 0x40C0
    ctx->pc = 0x590ad4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16576 << 16));
    // 0x590ad8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x590ad8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x590adc: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x590adcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x590ae0: 0x3c0140f0  lui         $at, 0x40F0
    ctx->pc = 0x590ae0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16624 << 16));
    // 0x590ae4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x590ae4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x590ae8: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x590ae8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x590aec: 0xe7a00008  swc1        $f0, 0x8($sp)
    ctx->pc = 0x590aecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x590af0: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x590AF0u;
    {
        const bool branch_taken_0x590af0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x590AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x590AF0u;
        // 0x590af4: 0xe7a1000c  swc1        $f1, 0xC($sp) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x590af0) {
            ctx->pc = 0x590BD4u;
            goto label_590bd4;
        }
    }
    ctx->pc = 0x590AF8u;
label_590af8:
    // 0x590af8: 0x3c014090  lui         $at, 0x4090
    ctx->pc = 0x590af8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16528 << 16));
    // 0x590afc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x590afcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x590b00: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x590b00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x590b04: 0x3c0140b0  lui         $at, 0x40B0
    ctx->pc = 0x590b04u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16560 << 16));
    // 0x590b08: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x590b08u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x590b0c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x590b0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x590b10: 0xe7a00008  swc1        $f0, 0x8($sp)
    ctx->pc = 0x590b10u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x590b14: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x590B14u;
    {
        const bool branch_taken_0x590b14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x590B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x590B14u;
        // 0x590b18: 0xe7a1000c  swc1        $f1, 0xC($sp) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x590b14) {
            ctx->pc = 0x590BD4u;
            goto label_590bd4;
        }
    }
    ctx->pc = 0x590B1Cu;
label_590b1c:
    // 0x590b1c: 0x8e220258  lw          $v0, 0x258($s1)
    ctx->pc = 0x590b1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 600)));
    // 0x590b20: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x590b20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x590b24: 0x8e240240  lw          $a0, 0x240($s1)
    ctx->pc = 0x590b24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 576)));
    // 0x590b28: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x590b28u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x590b2c: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x590b2cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x590b30: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x590b30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x590b34: 0xc440fff4  lwc1        $f0, -0xC($v0)
    ctx->pc = 0x590b34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4294967284)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x590b38: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x590b38u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x590b3c: 0x0  nop
    ctx->pc = 0x590b3cu;
    // NOP
    // 0x590b40: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x590B40u;
    {
        const bool branch_taken_0x590b40 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x590B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x590B40u;
        // 0x590b44: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x590b40) {
            ctx->pc = 0x590B68u;
            goto label_590b68;
        }
    }
    ctx->pc = 0x590B48u;
    // 0x590b48: 0x3c0140c0  lui         $at, 0x40C0
    ctx->pc = 0x590b48u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16576 << 16));
    // 0x590b4c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x590b4cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x590b50: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x590b50u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x590b54: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x590b54u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x590b58: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x590b58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x590b5c: 0xe7a00008  swc1        $f0, 0x8($sp)
    ctx->pc = 0x590b5cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x590b60: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x590B60u;
    {
        const bool branch_taken_0x590b60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x590B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x590B60u;
        // 0x590b64: 0xe7a1000c  swc1        $f1, 0xC($sp) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x590b60) {
            ctx->pc = 0x590BD4u;
            goto label_590bd4;
        }
    }
    ctx->pc = 0x590B68u;
label_590b68:
    // 0x590b68: 0x3c0140c0  lui         $at, 0x40C0
    ctx->pc = 0x590b68u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16576 << 16));
    // 0x590b6c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x590b6cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x590b70: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x590b70u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x590b74: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x590b74u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x590b78: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x590b78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x590b7c: 0xe7a00008  swc1        $f0, 0x8($sp)
    ctx->pc = 0x590b7cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x590b80: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x590B80u;
    {
        const bool branch_taken_0x590b80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x590B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x590B80u;
        // 0x590b84: 0xe7a1000c  swc1        $f1, 0xC($sp) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x590b80) {
            ctx->pc = 0x590BD4u;
            goto label_590bd4;
        }
    }
    ctx->pc = 0x590B88u;
label_590b88:
    // 0x590b88: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x590b88u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x590b8c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x590b8cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x590b90: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x590b90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x590b94: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x590b94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x590b98: 0xe7a0000c  swc1        $f0, 0xC($sp)
    ctx->pc = 0x590b98u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x590b9c: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x590B9Cu;
    {
        const bool branch_taken_0x590b9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x590BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x590B9Cu;
        // 0x590ba0: 0xe7a00008  swc1        $f0, 0x8($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x590b9c) {
            ctx->pc = 0x590BD4u;
            goto label_590bd4;
        }
    }
    ctx->pc = 0x590BA4u;
label_590ba4:
    // 0x590ba4: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x590ba4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x590ba8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x590ba8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x590bac: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x590bacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x590bb0: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x590bb0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x590bb4: 0xe7a0000c  swc1        $f0, 0xC($sp)
    ctx->pc = 0x590bb4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x590bb8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x590BB8u;
    {
        const bool branch_taken_0x590bb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x590BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x590BB8u;
        // 0x590bbc: 0xe7a00008  swc1        $f0, 0x8($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x590bb8) {
            ctx->pc = 0x590BD4u;
            goto label_590bd4;
        }
    }
    ctx->pc = 0x590BC0u;
label_590bc0:
    // 0x590bc0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x590bc0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_590bc4:
    // 0x590bc4: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x590bc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_590bc8:
    // 0x590bc8: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x590bc8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_590bcc:
    // 0x590bcc: 0xe7a00008  swc1        $f0, 0x8($sp)
    ctx->pc = 0x590bccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x590bd0: 0xe7a0000c  swc1        $f0, 0xC($sp)
    ctx->pc = 0x590bd0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
label_590bd4:
    // 0x590bd4: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x590bd4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
label_590bd8:
    // 0x590bd8: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x590BD8u;
    {
        const bool branch_taken_0x590bd8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x590BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x590BD8u;
        // 0x590bdc: 0x26240238  addiu       $a0, $s1, 0x238 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 568));
        ctx->in_delay_slot = false;
        if (branch_taken_0x590bd8) {
            ctx->pc = 0x590BE8u;
            goto label_590be8;
        }
    }
    ctx->pc = 0x590BE0u;
    // 0x590be0: 0xc162ed0  jal         func_58BB40
    ctx->pc = 0x590BE0u;
    SET_GPR_U32(ctx, 31, 0x590BE8u);
    ctx->pc = 0x590BE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x590BE0u;
    // 0x590be4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58BB40u, 0x590BE0u, 0x590BE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x590BE8u;
label_590be8:
    // 0x590be8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x590be8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x590bec: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x590becu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x590bf0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x590bf0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x590bf4: 0x3e00008  jr          $ra
    ctx->pc = 0x590BF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x590BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x590BF4u;
        // 0x590bf8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x590BF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x590BFCu;
    // 0x590bfc: 0x0  nop
    ctx->pc = 0x590bfcu;
    // NOP
}
