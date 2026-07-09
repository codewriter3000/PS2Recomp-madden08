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

// Function: FUN_001ad090
// Address: 0x1ad090 - 0x1ad398
void FUN_001ad090_0x1ad090(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001ad090_0x1ad090");
#endif

    switch (ctx->pc) {
        case 0x1ad100u: goto label_1ad100;
        case 0x1ad120u: goto label_1ad120;
        default: break;
    }

    ctx->pc = 0x1ad090u;

    // 0x1ad090: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1ad090u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1ad094: 0x30a3ffff  andi        $v1, $a1, 0xFFFF
    ctx->pc = 0x1ad094u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x1ad098: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1ad098u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1ad09c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x1ad09cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x1ad0a0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1ad0a0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ad0a4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x1ad0a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x1ad0a8: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x1ad0a8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ad0ac: 0x16200005  bnez        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1AD0ACu;
    {
        const bool branch_taken_0x1ad0ac = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AD0B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD0ACu;
        // 0x1ad0b0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ad0ac) {
            ctx->pc = 0x1AD0C4u;
            goto label_1ad0c4;
        }
    }
    ctx->pc = 0x1AD0B4u;
    // 0x1ad0b4: 0x564000b2  bnel        $s2, $zero, . + 4 + (0xB2 << 2)
    ctx->pc = 0x1AD0B4u;
    {
        const bool branch_taken_0x1ad0b4 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ad0b4) {
            ctx->pc = 0x1AD0B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AD0B4u;
            // 0x1ad0b8: 0xa2400000  sb          $zero, 0x0($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AD380u;
            goto label_1ad380;
        }
    }
    ctx->pc = 0x1AD0BCu;
    // 0x1ad0bc: 0x100000b1  b           . + 4 + (0xB1 << 2)
    ctx->pc = 0x1AD0BCu;
    {
        const bool branch_taken_0x1ad0bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AD0C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD0BCu;
        // 0x1ad0c0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ad0bc) {
            ctx->pc = 0x1AD384u;
            goto label_1ad384;
        }
    }
    ctx->pc = 0x1AD0C4u;
label_1ad0c4:
    // 0x1ad0c4: 0x2c620012  sltiu       $v0, $v1, 0x12
    ctx->pc = 0x1ad0c4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)18) ? 1 : 0);
    // 0x1ad0c8: 0x104000ad  beqz        $v0, . + 4 + (0xAD << 2)
    ctx->pc = 0x1AD0C8u;
    {
        const bool branch_taken_0x1ad0c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AD0CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD0C8u;
        // 0x1ad0cc: 0x3c020012  lui         $v0, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ad0c8) {
            ctx->pc = 0x1AD380u;
            goto label_1ad380;
        }
    }
    ctx->pc = 0x1AD0D0u;
    // 0x1ad0d0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1ad0d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1ad0d4: 0x2442cc20  addiu       $v0, $v0, -0x33E0
    ctx->pc = 0x1ad0d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954016));
    // 0x1ad0d8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1ad0d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1ad0dc: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x1ad0dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1ad0e0: 0x800008  jr          $a0
    ctx->pc = 0x1AD0E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1AD0E8u: goto label_1ad0e8;
            case 0x1AD140u: goto label_1ad140;
            case 0x1AD1A0u: goto label_1ad1a0;
            case 0x1AD1F8u: goto label_1ad1f8;
            case 0x1AD228u: goto label_1ad228;
            case 0x1AD280u: goto label_1ad280;
            case 0x1AD2C4u: goto label_1ad2c4;
            case 0x1AD320u: goto label_1ad320;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AD0E0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1AD0E8u;
label_1ad0e8:
    // 0x1ad0e8: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x1ad0e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1ad0ec: 0x8e250010  lw          $a1, 0x10($s1)
    ctx->pc = 0x1ad0ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x1ad0f0: 0x8e260020  lw          $a2, 0x20($s1)
    ctx->pc = 0x1ad0f0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x1ad0f4: 0x8e270030  lw          $a3, 0x30($s1)
    ctx->pc = 0x1ad0f4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
    // 0x1ad0f8: 0xc19b48c  jal         func_66D230
    ctx->pc = 0x1AD0F8u;
    SET_GPR_U32(ctx, 31, 0x1AD100u);
    ctx->pc = 0x1AD0FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AD0F8u;
    // 0x1ad0fc: 0x8e280040  lw          $t0, 0x40($s1) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 64)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D230u, 0x1AD0F8u, 0x1AD100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AD100u;
label_1ad100:
    // 0x1ad100: 0x8e300010  lw          $s0, 0x10($s1)
    ctx->pc = 0x1ad100u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x1ad104: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x1ad104u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1ad108: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1AD108u;
    {
        const bool branch_taken_0x1ad108 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ad108) {
            ctx->pc = 0x1AD10Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AD108u;
            // 0x1ad10c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AD110u;
            goto label_1ad110;
        }
    }
    ctx->pc = 0x1AD110u;
label_1ad110:
    // 0x1ad110: 0x202001a  div         $zero, $s0, $v0
    ctx->pc = 0x1ad110u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 16);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1ad114: 0x8012  mflo        $s0
    ctx->pc = 0x1ad114u;
    SET_GPR_U64(ctx, 16, ctx->lo);
    // 0x1ad118: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x1AD118u;
    SET_GPR_U32(ctx, 31, 0x1AD120u);
    ctx->pc = 0x1AD11Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AD118u;
    // 0x1ad11c: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x1AD118u, 0x1AD120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AD120u;
label_1ad120:
    // 0x1ad120: 0x8e230050  lw          $v1, 0x50($s1)
    ctx->pc = 0x1ad120u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 80)));
    // 0x1ad124: 0x21042  srl         $v0, $v0, 1
    ctx->pc = 0x1ad124u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x1ad128: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x1ad128u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1ad12c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1ad12cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ad130: 0x2038021  addu        $s0, $s0, $v1
    ctx->pc = 0x1ad130u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x1ad134: 0xae300060  sw          $s0, 0x60($s1)
    ctx->pc = 0x1ad134u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 96), GPR_U32(ctx, 16));
    // 0x1ad138: 0x10000091  b           . + 4 + (0x91 << 2)
    ctx->pc = 0x1AD138u;
    {
        const bool branch_taken_0x1ad138 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AD13Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD138u;
        // 0x1ad13c: 0xa2440000  sb          $a0, 0x0($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ad138) {
            ctx->pc = 0x1AD380u;
            goto label_1ad380;
        }
    }
    ctx->pc = 0x1AD140u;
label_1ad140:
    // 0x1ad140: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x1ad140u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1ad144: 0x2403001e  addiu       $v1, $zero, 0x1E
    ctx->pc = 0x1ad144u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x1ad148: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1AD148u;
    {
        const bool branch_taken_0x1ad148 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ad148) {
            ctx->pc = 0x1AD14Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AD148u;
            // 0x1ad14c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AD150u;
            goto label_1ad150;
        }
    }
    ctx->pc = 0x1AD150u;
label_1ad150:
    // 0x1ad150: 0x2404001e  addiu       $a0, $zero, 0x1E
    ctx->pc = 0x1ad150u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x1ad154: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x1ad154u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1ad158: 0x8e250010  lw          $a1, 0x10($s1)
    ctx->pc = 0x1ad158u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x1ad15c: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x1ad15cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ad160: 0x8e260020  lw          $a2, 0x20($s1)
    ctx->pc = 0x1ad160u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x1ad164: 0x8e270030  lw          $a3, 0x30($s1)
    ctx->pc = 0x1ad164u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
    // 0x1ad168: 0x8e280040  lw          $t0, 0x40($s1)
    ctx->pc = 0x1ad168u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 64)));
    // 0x1ad16c: 0x72040  sll         $a0, $a3, 1
    ctx->pc = 0x1ad16cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x1ad170: 0x872021  addu        $a0, $a0, $a3
    ctx->pc = 0x1ad170u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
    // 0x1ad174: 0x1012  mflo        $v0
    ctx->pc = 0x1ad174u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x1ad178: 0xa3001a  div         $zero, $a1, $v1
    ctx->pc = 0x1ad178u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 5);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1ad17c: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x1ad17cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x1ad180: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x1ad180u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x1ad184: 0x31842  srl         $v1, $v1, 1
    ctx->pc = 0x1ad184u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x1ad188: 0x2812  mflo        $a1
    ctx->pc = 0x1ad188u;
    SET_GPR_U64(ctx, 5, ctx->lo);
    // 0x1ad18c: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x1ad18cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1ad190: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1ad190u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ad194: 0x441023  subu        $v0, $v0, $a0
    ctx->pc = 0x1ad194u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1ad198: 0x10000077  b           . + 4 + (0x77 << 2)
    ctx->pc = 0x1AD198u;
    {
        const bool branch_taken_0x1ad198 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AD19Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD198u;
        // 0x1ad19c: 0x481021  addu        $v0, $v0, $t0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ad198) {
            ctx->pc = 0x1AD378u;
            goto label_1ad378;
        }
    }
    ctx->pc = 0x1AD1A0u;
label_1ad1a0:
    // 0x1ad1a0: 0x8e230010  lw          $v1, 0x10($s1)
    ctx->pc = 0x1ad1a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x1ad1a4: 0x24020023  addiu       $v0, $zero, 0x23
    ctx->pc = 0x1ad1a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    // 0x1ad1a8: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1AD1A8u;
    {
        const bool branch_taken_0x1ad1a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ad1a8) {
            ctx->pc = 0x1AD1ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AD1A8u;
            // 0x1ad1ac: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AD1B0u;
            goto label_1ad1b0;
        }
    }
    ctx->pc = 0x1AD1B0u;
label_1ad1b0:
    // 0x1ad1b0: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x1ad1b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1ad1b4: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x1ad1b4u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1ad1b8: 0x8e250020  lw          $a1, 0x20($s1)
    ctx->pc = 0x1ad1b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x1ad1bc: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x1ad1bcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ad1c0: 0x8e260030  lw          $a2, 0x30($s1)
    ctx->pc = 0x1ad1c0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
    // 0x1ad1c4: 0x61040  sll         $v0, $a2, 1
    ctx->pc = 0x1ad1c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x1ad1c8: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x1ad1c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x1ad1cc: 0x21042  srl         $v0, $v0, 1
    ctx->pc = 0x1ad1ccu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x1ad1d0: 0x1812  mflo        $v1
    ctx->pc = 0x1ad1d0u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x1ad1d4: 0xa4001a  div         $zero, $a1, $a0
    ctx->pc = 0x1ad1d4u;
    { int32_t divisor = GPR_S32(ctx, 4);    int32_t dividend = GPR_S32(ctx, 5);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1ad1d8: 0x8e240040  lw          $a0, 0x40($s1)
    ctx->pc = 0x1ad1d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 64)));
    // 0x1ad1dc: 0x2812  mflo        $a1
    ctx->pc = 0x1ad1dcu;
    SET_GPR_U64(ctx, 5, ctx->lo);
    // 0x1ad1e0: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1ad1e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1ad1e4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1ad1e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1ad1e8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ad1e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ad1ec: 0xae230050  sw          $v1, 0x50($s1)
    ctx->pc = 0x1ad1ecu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 80), GPR_U32(ctx, 3));
    // 0x1ad1f0: 0x10000063  b           . + 4 + (0x63 << 2)
    ctx->pc = 0x1AD1F0u;
    {
        const bool branch_taken_0x1ad1f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AD1F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD1F0u;
        // 0x1ad1f4: 0xa2470000  sb          $a3, 0x0($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ad1f0) {
            ctx->pc = 0x1AD380u;
            goto label_1ad380;
        }
    }
    ctx->pc = 0x1AD1F8u;
label_1ad1f8:
    // 0x1ad1f8: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x1ad1f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1ad1fc: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1ad1fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ad200: 0x8e240010  lw          $a0, 0x10($s1)
    ctx->pc = 0x1ad200u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x1ad204: 0x8e250020  lw          $a1, 0x20($s1)
    ctx->pc = 0x1ad204u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x1ad208: 0x8e230030  lw          $v1, 0x30($s1)
    ctx->pc = 0x1ad208u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
    // 0x1ad20c: 0x441023  subu        $v0, $v0, $a0
    ctx->pc = 0x1ad20cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1ad210: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x1ad210u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1ad214: 0x31882  srl         $v1, $v1, 2
    ctx->pc = 0x1ad214u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 2));
    // 0x1ad218: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1ad218u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ad21c: 0xae220040  sw          $v0, 0x40($s1)
    ctx->pc = 0x1ad21cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 64), GPR_U32(ctx, 2));
    // 0x1ad220: 0x10000057  b           . + 4 + (0x57 << 2)
    ctx->pc = 0x1AD220u;
    {
        const bool branch_taken_0x1ad220 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AD224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD220u;
        // 0x1ad224: 0xa2460000  sb          $a2, 0x0($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ad220) {
            ctx->pc = 0x1AD380u;
            goto label_1ad380;
        }
    }
    ctx->pc = 0x1AD228u;
label_1ad228:
    // 0x1ad228: 0x8e250040  lw          $a1, 0x40($s1)
    ctx->pc = 0x1ad228u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 64)));
    // 0x1ad22c: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x1ad22cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1ad230: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1AD230u;
    {
        const bool branch_taken_0x1ad230 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ad230) {
            ctx->pc = 0x1AD234u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AD230u;
            // 0x1ad234: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AD238u;
            goto label_1ad238;
        }
    }
    ctx->pc = 0x1AD238u;
label_1ad238:
    // 0x1ad238: 0x8e260000  lw          $a2, 0x0($s1)
    ctx->pc = 0x1ad238u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1ad23c: 0xa2001b  divu        $zero, $a1, $v0
    ctx->pc = 0x1ad23cu;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 5) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 5) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,5); } }
    // 0x1ad240: 0x8e230010  lw          $v1, 0x10($s1)
    ctx->pc = 0x1ad240u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x1ad244: 0x8e240030  lw          $a0, 0x30($s1)
    ctx->pc = 0x1ad244u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
    // 0x1ad248: 0x61040  sll         $v0, $a2, 1
    ctx->pc = 0x1ad248u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x1ad24c: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x1ad24cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1ad250: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x1ad250u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x1ad254: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1ad254u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ad258: 0x42040  sll         $a0, $a0, 1
    ctx->pc = 0x1ad258u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1ad25c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1ad25cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1ad260: 0x8e230050  lw          $v1, 0x50($s1)
    ctx->pc = 0x1ad260u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 80)));
    // 0x1ad264: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1ad264u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ad268: 0x2812  mflo        $a1
    ctx->pc = 0x1ad268u;
    SET_GPR_U64(ctx, 5, ctx->lo);
    // 0x1ad26c: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x1ad26cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1ad270: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1ad270u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ad274: 0xae220060  sw          $v0, 0x60($s1)
    ctx->pc = 0x1ad274u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 96), GPR_U32(ctx, 2));
    // 0x1ad278: 0x10000041  b           . + 4 + (0x41 << 2)
    ctx->pc = 0x1AD278u;
    {
        const bool branch_taken_0x1ad278 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AD27Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD278u;
        // 0x1ad27c: 0xa2440000  sb          $a0, 0x0($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ad278) {
            ctx->pc = 0x1AD380u;
            goto label_1ad380;
        }
    }
    ctx->pc = 0x1AD280u;
label_1ad280:
    // 0x1ad280: 0x8e230010  lw          $v1, 0x10($s1)
    ctx->pc = 0x1ad280u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x1ad284: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1AD284u;
    {
        const bool branch_taken_0x1ad284 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AD288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD284u;
        // 0x1ad288: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ad284) {
            ctx->pc = 0x1AD2A4u;
            goto label_1ad2a4;
        }
    }
    ctx->pc = 0x1AD28Cu;
    // 0x1ad28c: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x1ad28cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1ad290: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1AD290u;
    {
        const bool branch_taken_0x1ad290 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ad290) {
            ctx->pc = 0x1AD294u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AD290u;
            // 0x1ad294: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AD298u;
            goto label_1ad298;
        }
    }
    ctx->pc = 0x1AD298u;
label_1ad298:
    // 0x1ad298: 0x43001b  divu        $zero, $v0, $v1
    ctx->pc = 0x1ad298u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x1ad29c: 0x1012  mflo        $v0
    ctx->pc = 0x1ad29cu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x1ad2a0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1ad2a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1ad2a4:
    // 0x1ad2a4: 0x8e220020  lw          $v0, 0x20($s1)
    ctx->pc = 0x1ad2a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x1ad2a8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1ad2a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ad2ac: 0x8e230030  lw          $v1, 0x30($s1)
    ctx->pc = 0x1ad2acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
    // 0x1ad2b0: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x1ad2b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x1ad2b4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1ad2b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ad2b8: 0xae220040  sw          $v0, 0x40($s1)
    ctx->pc = 0x1ad2b8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 64), GPR_U32(ctx, 2));
    // 0x1ad2bc: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x1AD2BCu;
    {
        const bool branch_taken_0x1ad2bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AD2C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD2BCu;
        // 0x1ad2c0: 0xa2440000  sb          $a0, 0x0($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ad2bc) {
            ctx->pc = 0x1AD380u;
            goto label_1ad380;
        }
    }
    ctx->pc = 0x1AD2C4u;
label_1ad2c4:
    // 0x1ad2c4: 0x8e230010  lw          $v1, 0x10($s1)
    ctx->pc = 0x1ad2c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x1ad2c8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1ad2c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ad2cc: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1AD2CCu;
    {
        const bool branch_taken_0x1ad2cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AD2D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD2CCu;
        // 0x1ad2d0: 0x8e270000  lw          $a3, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ad2cc) {
            ctx->pc = 0x1AD2F0u;
            goto label_1ad2f0;
        }
    }
    ctx->pc = 0x1AD2D4u;
    // 0x1ad2d4: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x1ad2d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1ad2d8: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1AD2D8u;
    {
        const bool branch_taken_0x1ad2d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ad2d8) {
            ctx->pc = 0x1AD2DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AD2D8u;
            // 0x1ad2dc: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AD2E0u;
            goto label_1ad2e0;
        }
    }
    ctx->pc = 0x1AD2E0u;
label_1ad2e0:
    // 0x1ad2e0: 0xe21018  mult        $v0, $a3, $v0
    ctx->pc = 0x1ad2e0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1ad2e4: 0x43001b  divu        $zero, $v0, $v1
    ctx->pc = 0x1ad2e4u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x1ad2e8: 0x1012  mflo        $v0
    ctx->pc = 0x1ad2e8u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x1ad2ec: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1ad2ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1ad2f0:
    // 0x1ad2f0: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1ad2f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1ad2f4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1ad2f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ad2f8: 0xc2001b  divu        $zero, $a2, $v0
    ctx->pc = 0x1ad2f8u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 6) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 6) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,6); } }
    // 0x1ad2fc: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1AD2FCu;
    {
        const bool branch_taken_0x1ad2fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ad2fc) {
            ctx->pc = 0x1AD300u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AD2FCu;
            // 0x1ad300: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AD304u;
            goto label_1ad304;
        }
    }
    ctx->pc = 0x1AD304u;
label_1ad304:
    // 0x1ad304: 0x8e240060  lw          $a0, 0x60($s1)
    ctx->pc = 0x1ad304u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 96)));
    // 0x1ad308: 0x1812  mflo        $v1
    ctx->pc = 0x1ad308u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x1ad30c: 0xe31821  addu        $v1, $a3, $v1
    ctx->pc = 0x1ad30cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x1ad310: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ad310u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ad314: 0xae230070  sw          $v1, 0x70($s1)
    ctx->pc = 0x1ad314u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 112), GPR_U32(ctx, 3));
    // 0x1ad318: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x1AD318u;
    {
        const bool branch_taken_0x1ad318 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AD31Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD318u;
        // 0x1ad31c: 0xa2450000  sb          $a1, 0x0($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ad318) {
            ctx->pc = 0x1AD380u;
            goto label_1ad380;
        }
    }
    ctx->pc = 0x1AD320u;
label_1ad320:
    // 0x1ad320: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x1ad320u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1ad324: 0x2403001e  addiu       $v1, $zero, 0x1E
    ctx->pc = 0x1ad324u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x1ad328: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1AD328u;
    {
        const bool branch_taken_0x1ad328 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ad328) {
            ctx->pc = 0x1AD32Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AD328u;
            // 0x1ad32c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AD330u;
            goto label_1ad330;
        }
    }
    ctx->pc = 0x1AD330u;
label_1ad330:
    // 0x1ad330: 0x2404001e  addiu       $a0, $zero, 0x1E
    ctx->pc = 0x1ad330u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x1ad334: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x1ad334u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1ad338: 0x8e250010  lw          $a1, 0x10($s1)
    ctx->pc = 0x1ad338u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x1ad33c: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x1ad33cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ad340: 0x8e260020  lw          $a2, 0x20($s1)
    ctx->pc = 0x1ad340u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x1ad344: 0x8e270030  lw          $a3, 0x30($s1)
    ctx->pc = 0x1ad344u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
    // 0x1ad348: 0x8e280040  lw          $t0, 0x40($s1)
    ctx->pc = 0x1ad348u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 64)));
    // 0x1ad34c: 0x62040  sll         $a0, $a2, 1
    ctx->pc = 0x1ad34cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x1ad350: 0x862021  addu        $a0, $a0, $a2
    ctx->pc = 0x1ad350u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x1ad354: 0x1012  mflo        $v0
    ctx->pc = 0x1ad354u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x1ad358: 0xa3001a  div         $zero, $a1, $v1
    ctx->pc = 0x1ad358u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 5);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1ad35c: 0x71840  sll         $v1, $a3, 1
    ctx->pc = 0x1ad35cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x1ad360: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x1ad360u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x1ad364: 0x2812  mflo        $a1
    ctx->pc = 0x1ad364u;
    SET_GPR_U64(ctx, 5, ctx->lo);
    // 0x1ad368: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x1ad368u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1ad36c: 0x481021  addu        $v0, $v0, $t0
    ctx->pc = 0x1ad36cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x1ad370: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1ad370u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1ad374: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1ad374u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1ad378:
    // 0x1ad378: 0xae220050  sw          $v0, 0x50($s1)
    ctx->pc = 0x1ad378u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 80), GPR_U32(ctx, 2));
    // 0x1ad37c: 0xa2490000  sb          $t1, 0x0($s2)
    ctx->pc = 0x1ad37cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 9));
label_1ad380:
    // 0x1ad380: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x1ad380u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_1ad384:
    // 0x1ad384: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1ad384u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ad388: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x1ad388u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ad38c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1ad38cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ad390: 0x3e00008  jr          $ra
    ctx->pc = 0x1AD390u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AD394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD390u;
        // 0x1ad394: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AD390u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AD398u;
}
