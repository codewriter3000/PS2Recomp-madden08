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

// Function: sub_0074D600
// Address: 0x74d600 - 0x74d798
void sub_0074D600_0x74d600(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0074D600_0x74d600");
#endif

    switch (ctx->pc) {
        case 0x74d640u: goto label_74d640;
        case 0x74d65cu: goto label_74d65c;
        case 0x74d678u: goto label_74d678;
        case 0x74d694u: goto label_74d694;
        case 0x74d6a4u: goto label_74d6a4;
        case 0x74d6c8u: goto label_74d6c8;
        case 0x74d6e4u: goto label_74d6e4;
        case 0x74d70cu: goto label_74d70c;
        default: break;
    }

    ctx->pc = 0x74d600u;

    // 0x74d600: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x74d600u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x74d604: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x74d604u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x74d608: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x74d608u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x74d60c: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x74d60cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74d610: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x74d610u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x74d614: 0x120902d  daddu       $s2, $t1, $zero
    ctx->pc = 0x74d614u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74d618: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x74d618u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x74d61c: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x74d61cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74d620: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x74d620u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x74d624: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x74d624u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74d628: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x74d628u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x74d62c: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x74d62cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74d630: 0x14a0001a  bnez        $a1, . + 4 + (0x1A << 2)
    ctx->pc = 0x74D630u;
    {
        const bool branch_taken_0x74d630 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x74D634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74D630u;
        // 0x74d634: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74d630) {
            ctx->pc = 0x74D69Cu;
            goto label_74d69c;
        }
    }
    ctx->pc = 0x74D638u;
    // 0x74d638: 0xc1f00bc  jal         func_7C02F0
    ctx->pc = 0x74D638u;
    SET_GPR_U32(ctx, 31, 0x74D640u);
    ctx->pc = 0x74D63Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74D638u;
    // 0x74d63c: 0x24101000  addiu       $s0, $zero, 0x1000 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C02F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C02F0u, 0x74D638u, 0x74D640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74D640u;
label_74d640:
    // 0x74d640: 0x2021023  subu        $v0, $s0, $v0
    ctx->pc = 0x74d640u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x74d644: 0x21fc2  srl         $v1, $v0, 31
    ctx->pc = 0x74d644u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
    // 0x74d648: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x74d648u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x74d64c: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x74d64cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x74d650: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x74d650u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x74d654: 0xc1f00bc  jal         func_7C02F0
    ctx->pc = 0x74D654u;
    SET_GPR_U32(ctx, 31, 0x74D65Cu);
    ctx->pc = 0x74D658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74D654u;
    // 0x74d658: 0x2629821  addu        $s3, $s3, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C02F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C02F0u, 0x74D654u, 0x74D65Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74D65Cu;
label_74d65c:
    // 0x74d65c: 0x2021023  subu        $v0, $s0, $v0
    ctx->pc = 0x74d65cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x74d660: 0x21fc2  srl         $v1, $v0, 31
    ctx->pc = 0x74d660u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
    // 0x74d664: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x74d664u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x74d668: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x74d668u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x74d66c: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x74d66cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x74d670: 0xc1f00c0  jal         func_7C0300
    ctx->pc = 0x74D670u;
    SET_GPR_U32(ctx, 31, 0x74D678u);
    ctx->pc = 0x74D674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74D670u;
    // 0x74d674: 0x282a021  addu        $s4, $s4, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0300u, 0x74D670u, 0x74D678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74D678u;
label_74d678:
    // 0x74d678: 0x2021023  subu        $v0, $s0, $v0
    ctx->pc = 0x74d678u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x74d67c: 0x21fc2  srl         $v1, $v0, 31
    ctx->pc = 0x74d67cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
    // 0x74d680: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x74d680u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x74d684: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x74d684u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x74d688: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x74d688u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x74d68c: 0xc1f00c0  jal         func_7C0300
    ctx->pc = 0x74D68Cu;
    SET_GPR_U32(ctx, 31, 0x74D694u);
    ctx->pc = 0x74D690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74D68Cu;
    // 0x74d690: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0300u, 0x74D68Cu, 0x74D694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74D694u;
label_74d694:
    // 0x74d694: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x74D694u;
    {
        const bool branch_taken_0x74d694 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x74D698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74D694u;
        // 0x74d698: 0x2028023  subu        $s0, $s0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74d694) {
            ctx->pc = 0x74D71Cu;
            goto label_74d71c;
        }
    }
    ctx->pc = 0x74D69Cu;
label_74d69c:
    // 0x74d69c: 0xc1f00bc  jal         func_7C02F0
    ctx->pc = 0x74D69Cu;
    SET_GPR_U32(ctx, 31, 0x74D6A4u);
    ctx->pc = 0x74D6A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74D69Cu;
    // 0x74d6a0: 0x24101000  addiu       $s0, $zero, 0x1000 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C02F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C02F0u, 0x74D69Cu, 0x74D6A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74D6A4u;
label_74d6a4:
    // 0x74d6a4: 0x2021023  subu        $v0, $s0, $v0
    ctx->pc = 0x74d6a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x74d6a8: 0x118842  srl         $s1, $s1, 1
    ctx->pc = 0x74d6a8u;
    SET_GPR_S32(ctx, 17, (int32_t)SRL32(GPR_U32(ctx, 17), 1));
    // 0x74d6ac: 0x21fc2  srl         $v1, $v0, 31
    ctx->pc = 0x74d6acu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
    // 0x74d6b0: 0x129042  srl         $s2, $s2, 1
    ctx->pc = 0x74d6b0u;
    SET_GPR_S32(ctx, 18, (int32_t)SRL32(GPR_U32(ctx, 18), 1));
    // 0x74d6b4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x74d6b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x74d6b8: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x74d6b8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x74d6bc: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x74d6bcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x74d6c0: 0xc1f00bc  jal         func_7C02F0
    ctx->pc = 0x74D6C0u;
    SET_GPR_U32(ctx, 31, 0x74D6C8u);
    ctx->pc = 0x74D6C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74D6C0u;
    // 0x74d6c4: 0x2629821  addu        $s3, $s3, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C02F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C02F0u, 0x74D6C0u, 0x74D6C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74D6C8u;
label_74d6c8:
    // 0x74d6c8: 0x2021023  subu        $v0, $s0, $v0
    ctx->pc = 0x74d6c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x74d6cc: 0x21fc2  srl         $v1, $v0, 31
    ctx->pc = 0x74d6ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
    // 0x74d6d0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x74d6d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x74d6d4: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x74d6d4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x74d6d8: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x74d6d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x74d6dc: 0xc1f00c0  jal         func_7C0300
    ctx->pc = 0x74D6DCu;
    SET_GPR_U32(ctx, 31, 0x74D6E4u);
    ctx->pc = 0x74D6E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74D6DCu;
    // 0x74d6e0: 0x282a021  addu        $s4, $s4, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0300u, 0x74D6DCu, 0x74D6E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74D6E4u;
label_74d6e4:
    // 0x74d6e4: 0x21fc2  srl         $v1, $v0, 31
    ctx->pc = 0x74d6e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
    // 0x74d6e8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x74d6e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x74d6ec: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x74d6ecu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
    // 0x74d6f0: 0x2031823  subu        $v1, $s0, $v1
    ctx->pc = 0x74d6f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x74d6f4: 0x317c2  srl         $v0, $v1, 31
    ctx->pc = 0x74d6f4u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x74d6f8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x74d6f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x74d6fc: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x74d6fcu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
    // 0x74d700: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x74d700u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x74d704: 0xc1f00c0  jal         func_7C0300
    ctx->pc = 0x74D704u;
    SET_GPR_U32(ctx, 31, 0x74D70Cu);
    ctx->pc = 0x74D708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74D704u;
    // 0x74d708: 0x2238821  addu        $s1, $s1, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0300u, 0x74D704u, 0x74D70Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74D70Cu;
label_74d70c:
    // 0x74d70c: 0x21fc2  srl         $v1, $v0, 31
    ctx->pc = 0x74d70cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
    // 0x74d710: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x74d710u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x74d714: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x74d714u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
    // 0x74d718: 0x2038023  subu        $s0, $s0, $v1
    ctx->pc = 0x74d718u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
label_74d71c:
    // 0x74d71c: 0x1017c2  srl         $v0, $s0, 31
    ctx->pc = 0x74d71cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 16), 31));
    // 0x74d720: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x74d720u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x74d724: 0x108043  sra         $s0, $s0, 1
    ctx->pc = 0x74d724u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 1));
    // 0x74d728: 0x108100  sll         $s0, $s0, 4
    ctx->pc = 0x74d728u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x74d72c: 0x2509021  addu        $s2, $s2, $s0
    ctx->pc = 0x74d72cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
    // 0x74d730: 0x14103c  dsll32      $v0, $s4, 0
    ctx->pc = 0x74d730u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) << (32 + 0));
    // 0x74d734: 0x12183c  dsll32      $v1, $s2, 0
    ctx->pc = 0x74d734u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) << (32 + 0));
    // 0x74d738: 0x13203c  dsll32      $a0, $s3, 0
    ctx->pc = 0x74d738u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) << (32 + 0));
    // 0x74d73c: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x74d73cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x74d740: 0x31c3a  dsrl        $v1, $v1, 16
    ctx->pc = 0x74d740u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> 16);
    // 0x74d744: 0x11283c  dsll32      $a1, $s1, 0
    ctx->pc = 0x74d744u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) << (32 + 0));
    // 0x74d748: 0x433025  or          $a2, $v0, $v1
    ctx->pc = 0x74d748u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x74d74c: 0x4203e  dsrl32      $a0, $a0, 0
    ctx->pc = 0x74d74cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) >> (32 + 0));
    // 0x74d750: 0x52c3a  dsrl        $a1, $a1, 16
    ctx->pc = 0x74d750u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) >> 16);
    // 0x74d754: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x74d754u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x74d758: 0x451025  or          $v0, $v0, $a1
    ctx->pc = 0x74d758u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
    // 0x74d75c: 0x852025  or          $a0, $a0, $a1
    ctx->pc = 0x74d75cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 5));
    // 0x74d760: 0xfea600a0  sd          $a2, 0xA0($s5)
    ctx->pc = 0x74d760u;
    WRITE64(ADD32(GPR_U32(ctx, 21), 160), GPR_U64(ctx, 6));
    // 0x74d764: 0xfea40040  sd          $a0, 0x40($s5)
    ctx->pc = 0x74d764u;
    WRITE64(ADD32(GPR_U32(ctx, 21), 64), GPR_U64(ctx, 4));
    // 0x74d768: 0xfea20060  sd          $v0, 0x60($s5)
    ctx->pc = 0x74d768u;
    WRITE64(ADD32(GPR_U32(ctx, 21), 96), GPR_U64(ctx, 2));
    // 0x74d76c: 0xfea30080  sd          $v1, 0x80($s5)
    ctx->pc = 0x74d76cu;
    WRITE64(ADD32(GPR_U32(ctx, 21), 128), GPR_U64(ctx, 3));
    // 0x74d770: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x74d770u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x74d774: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x74d774u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x74d778: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x74d778u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x74d77c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x74d77cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x74d780: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x74d780u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x74d784: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x74d784u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x74d788: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x74d788u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x74d78c: 0x3e00008  jr          $ra
    ctx->pc = 0x74D78Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x74D790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74D78Cu;
        // 0x74d790: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x74D78Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x74D794u;
    // 0x74d794: 0x0  nop
    ctx->pc = 0x74d794u;
    // NOP
}
