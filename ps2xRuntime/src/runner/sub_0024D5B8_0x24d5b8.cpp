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

// Function: sub_0024D5B8
// Address: 0x24d5b8 - 0x24d6f0
void sub_0024D5B8_0x24d5b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024D5B8_0x24d5b8");
#endif

    switch (ctx->pc) {
        case 0x24d618u: goto label_24d618;
        case 0x24d628u: goto label_24d628;
        case 0x24d6a4u: goto label_24d6a4;
        case 0x24d6acu: goto label_24d6ac;
        case 0x24d6d0u: goto label_24d6d0;
        default: break;
    }

    ctx->pc = 0x24d5b8u;

    // 0x24d5b8: 0x24020028  addiu       $v0, $zero, 0x28
    ctx->pc = 0x24d5b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x24d5bc: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x24d5bcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x24d5c0: 0xa22818  mult        $a1, $a1, $v0
    ctx->pc = 0x24d5c0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x24d5c4: 0x73880  sll         $a3, $a3, 2
    ctx->pc = 0x24d5c4u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x24d5c8: 0x3c030015  lui         $v1, 0x15
    ctx->pc = 0x24d5c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)21 << 16));
    // 0x24d5cc: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x24d5ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x24d5d0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x24d5d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x24d5d4: 0x24636cc8  addiu       $v1, $v1, 0x6CC8
    ctx->pc = 0x24d5d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 27848));
    // 0x24d5d8: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x24d5d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x24d5dc: 0x80502d  daddu       $t2, $a0, $zero
    ctx->pc = 0x24d5dcu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d5e0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x24d5e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x24d5e4: 0xe53821  addu        $a3, $a3, $a1
    ctx->pc = 0x24d5e4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
    // 0x24d5e8: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x24d5e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x24d5ec: 0xe33821  addu        $a3, $a3, $v1
    ctx->pc = 0x24d5ecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x24d5f0: 0x8cf10000  lw          $s1, 0x0($a3)
    ctx->pc = 0x24d5f0u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x24d5f4: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x24d5f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d5f8: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x24d5f8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d5fc: 0x2402006a  addiu       $v0, $zero, 0x6A
    ctx->pc = 0x24d5fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 106));
    // 0x24d600: 0x1222002c  beq         $s1, $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x24D600u;
    {
        const bool branch_taken_0x24d600 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x24D604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D600u;
        // 0x24d604: 0x120982d  daddu       $s3, $t1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24d600) {
            ctx->pc = 0x24D6B4u;
            goto label_24d6b4;
        }
    }
    ctx->pc = 0x24D608u;
    // 0x24d608: 0x140302d  daddu       $a2, $t2, $zero
    ctx->pc = 0x24d608u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d60c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x24d60cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d610: 0xc1a1308  jal         func_684C20
    ctx->pc = 0x24D610u;
    SET_GPR_U32(ctx, 31, 0x24D618u);
    ctx->pc = 0x24D614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D610u;
    // 0x24d614: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x684C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x684C20u, 0x24D610u, 0x24D618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D618u;
label_24d618:
    // 0x24d618: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x24d618u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d61c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x24d61cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d620: 0xc1a1442  jal         func_685108
    ctx->pc = 0x24D620u;
    SET_GPR_U32(ctx, 31, 0x24D628u);
    ctx->pc = 0x24D624u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D620u;
    // 0x24d624: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x685108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x685108u, 0x24D620u, 0x24D628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D628u;
label_24d628:
    // 0x24d628: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x24d628u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d62c: 0x44900000  mtc1        $s0, $f0
    ctx->pc = 0x24d62cu;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x24d630: 0x0  nop
    ctx->pc = 0x24d630u;
    // NOP
    // 0x24d634: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x24d634u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x24d638: 0x3c026373  lui         $v0, 0x6373
    ctx->pc = 0x24d638u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25459 << 16));
    // 0x24d63c: 0x34426370  ori         $v0, $v0, 0x6370
    ctx->pc = 0x24d63cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25456);
    // 0x24d640: 0x10620013  beq         $v1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x24D640u;
    {
        const bool branch_taken_0x24d640 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x24D644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D640u;
        // 0x24d644: 0x3c026172  lui         $v0, 0x6172 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24946 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24d640) {
            ctx->pc = 0x24D690u;
            goto label_24d690;
        }
    }
    ctx->pc = 0x24D648u;
    // 0x24d648: 0x34426370  ori         $v0, $v0, 0x6370
    ctx->pc = 0x24d648u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25456);
    // 0x24d64c: 0x10620010  beq         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x24D64Cu;
    {
        const bool branch_taken_0x24d64c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x24D650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D64Cu;
        // 0x24d650: 0x3c026175  lui         $v0, 0x6175 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24949 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24d64c) {
            ctx->pc = 0x24D690u;
            goto label_24d690;
        }
    }
    ctx->pc = 0x24D654u;
    // 0x24d654: 0x34426370  ori         $v0, $v0, 0x6370
    ctx->pc = 0x24d654u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25456);
    // 0x24d658: 0x1062000d  beq         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x24D658u;
    {
        const bool branch_taken_0x24d658 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x24D65Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D658u;
        // 0x24d65c: 0x3c027270  lui         $v0, 0x7270 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29296 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24d658) {
            ctx->pc = 0x24D690u;
            goto label_24d690;
        }
    }
    ctx->pc = 0x24D660u;
    // 0x24d660: 0x34426370  ori         $v0, $v0, 0x6370
    ctx->pc = 0x24d660u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25456);
    // 0x24d664: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x24D664u;
    {
        const bool branch_taken_0x24d664 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x24D668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D664u;
        // 0x24d668: 0x3c026e75  lui         $v0, 0x6E75 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28277 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24d664) {
            ctx->pc = 0x24D690u;
            goto label_24d690;
        }
    }
    ctx->pc = 0x24D66Cu;
    // 0x24d66c: 0x34426370  ori         $v0, $v0, 0x6370
    ctx->pc = 0x24d66cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25456);
    // 0x24d670: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x24D670u;
    {
        const bool branch_taken_0x24d670 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x24D674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D670u;
        // 0x24d674: 0x3c02616b  lui         $v0, 0x616B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24939 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24d670) {
            ctx->pc = 0x24D690u;
            goto label_24d690;
        }
    }
    ctx->pc = 0x24D678u;
    // 0x24d678: 0x34426370  ori         $v0, $v0, 0x6370
    ctx->pc = 0x24d678u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25456);
    // 0x24d67c: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x24D67Cu;
    {
        const bool branch_taken_0x24d67c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x24D680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D67Cu;
        // 0x24d680: 0x3c026170  lui         $v0, 0x6170 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24944 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24d67c) {
            ctx->pc = 0x24D690u;
            goto label_24d690;
        }
    }
    ctx->pc = 0x24D684u;
    // 0x24d684: 0x34426370  ori         $v0, $v0, 0x6370
    ctx->pc = 0x24d684u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25456);
    // 0x24d688: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x24D688u;
    {
        const bool branch_taken_0x24d688 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x24d688) {
            ctx->pc = 0x24D6A4u;
            goto label_24d6a4;
        }
    }
    ctx->pc = 0x24D690u;
label_24d690:
    // 0x24d690: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x24d690u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x24d694: 0x44040800  mfc1        $a0, $f1
    ctx->pc = 0x24d694u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x24d698: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x24d698u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d69c: 0xc1b7fc8  jal         func_6DFF20
    ctx->pc = 0x24D69Cu;
    SET_GPR_U32(ctx, 31, 0x24D6A4u);
    ctx->pc = 0x24D6A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D69Cu;
    // 0x24d6a0: 0x24060015  addiu       $a2, $zero, 0x15 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DFF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DFF20u, 0x24D69Cu, 0x24D6A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D6A4u;
label_24d6a4:
    // 0x24d6a4: 0xc1a12ee  jal         func_684BB8
    ctx->pc = 0x24D6A4u;
    SET_GPR_U32(ctx, 31, 0x24D6ACu);
    ctx->pc = 0x684BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x684BB8u, 0x24D6A4u, 0x24D6ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D6ACu;
label_24d6ac:
    // 0x24d6ac: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x24D6ACu;
    {
        const bool branch_taken_0x24d6ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x24D6B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D6ACu;
        // 0x24d6b0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24d6ac) {
            ctx->pc = 0x24D6C4u;
            goto label_24d6c4;
        }
    }
    ctx->pc = 0x24D6B4u;
label_24d6b4:
    // 0x24d6b4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x24d6b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x24d6b8: 0x9443bd08  lhu         $v1, -0x42F8($v0)
    ctx->pc = 0x24d6b8u;
    SET_GPR_U32(ctx, 3, (uint16_t)FAST_READ16(0x90BD08u));
    // 0x24d6bc: 0xa7a30000  sh          $v1, 0x0($sp)
    ctx->pc = 0x24d6bcu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x24d6c0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x24d6c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_24d6c4:
    // 0x24d6c4: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x24d6c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d6c8: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x24D6C8u;
    SET_GPR_U32(ctx, 31, 0x24D6D0u);
    ctx->pc = 0x24D6CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D6C8u;
    // 0x24d6cc: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x24D6C8u, 0x24D6D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D6D0u;
label_24d6d0:
    // 0x24d6d0: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x24d6d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x24d6d4: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x24d6d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x24d6d8: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x24d6d8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x24d6dc: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x24d6dcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x24d6e0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x24d6e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x24d6e4: 0x3e00008  jr          $ra
    ctx->pc = 0x24D6E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24D6E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D6E4u;
        // 0x24d6e8: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24D6E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24D6ECu;
    // 0x24d6ec: 0x0  nop
    ctx->pc = 0x24d6ecu;
    // NOP
}
