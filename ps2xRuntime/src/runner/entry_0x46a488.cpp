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

// Function: entry
// Address: 0x46a488 - 0x46a698
void entry_0x46a488(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("entry_0x46a488");
#endif

    switch (ctx->pc) {
        case 0x46a5acu: goto label_46a5ac;
        case 0x46a5d8u: goto label_46a5d8;
        case 0x46a5f8u: goto label_46a5f8;
        case 0x46a670u: goto label_46a670;
        case 0x46a678u: goto label_46a678;
        case 0x46a690u: goto label_46a690;
        default: break;
    }

    ctx->pc = 0x46a488u;

    // 0x46a488: 0x70000c28  padduw      $at, $zero, $zero
    ctx->pc = 0x46a488u;
    SET_GPR_VEC(ctx, 1, ps2_paddu32(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x46a48c: 0x70001428  padduw      $v0, $zero, $zero
    ctx->pc = 0x46a48cu;
    SET_GPR_VEC(ctx, 2, ps2_paddu32(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x46a490: 0x70001c28  padduw      $v1, $zero, $zero
    ctx->pc = 0x46a490u;
    SET_GPR_VEC(ctx, 3, ps2_paddu32(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x46a494: 0x70002428  padduw      $a0, $zero, $zero
    ctx->pc = 0x46a494u;
    SET_GPR_VEC(ctx, 4, ps2_paddu32(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x46a498: 0x70002c28  padduw      $a1, $zero, $zero
    ctx->pc = 0x46a498u;
    SET_GPR_VEC(ctx, 5, ps2_paddu32(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x46a49c: 0x70003428  padduw      $a2, $zero, $zero
    ctx->pc = 0x46a49cu;
    SET_GPR_VEC(ctx, 6, ps2_paddu32(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x46a4a0: 0x70003c28  padduw      $a3, $zero, $zero
    ctx->pc = 0x46a4a0u;
    SET_GPR_VEC(ctx, 7, ps2_paddu32(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x46a4a4: 0x70004428  padduw      $t0, $zero, $zero
    ctx->pc = 0x46a4a4u;
    SET_GPR_VEC(ctx, 8, ps2_paddu32(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x46a4a8: 0x70004c28  padduw      $t1, $zero, $zero
    ctx->pc = 0x46a4a8u;
    SET_GPR_VEC(ctx, 9, ps2_paddu32(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x46a4ac: 0x70005428  padduw      $t2, $zero, $zero
    ctx->pc = 0x46a4acu;
    SET_GPR_VEC(ctx, 10, ps2_paddu32(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x46a4b0: 0x70005c28  padduw      $t3, $zero, $zero
    ctx->pc = 0x46a4b0u;
    SET_GPR_VEC(ctx, 11, ps2_paddu32(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x46a4b4: 0x70006428  padduw      $t4, $zero, $zero
    ctx->pc = 0x46a4b4u;
    SET_GPR_VEC(ctx, 12, ps2_paddu32(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x46a4b8: 0x70006c28  padduw      $t5, $zero, $zero
    ctx->pc = 0x46a4b8u;
    SET_GPR_VEC(ctx, 13, ps2_paddu32(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x46a4bc: 0x70007428  padduw      $t6, $zero, $zero
    ctx->pc = 0x46a4bcu;
    SET_GPR_VEC(ctx, 14, ps2_paddu32(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x46a4c0: 0x70007c28  padduw      $t7, $zero, $zero
    ctx->pc = 0x46a4c0u;
    SET_GPR_VEC(ctx, 15, ps2_paddu32(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x46a4c4: 0x70008428  padduw      $s0, $zero, $zero
    ctx->pc = 0x46a4c4u;
    SET_GPR_VEC(ctx, 16, ps2_paddu32(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x46a4c8: 0x70008c28  padduw      $s1, $zero, $zero
    ctx->pc = 0x46a4c8u;
    SET_GPR_VEC(ctx, 17, ps2_paddu32(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x46a4cc: 0x70009428  padduw      $s2, $zero, $zero
    ctx->pc = 0x46a4ccu;
    SET_GPR_VEC(ctx, 18, ps2_paddu32(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x46a4d0: 0x70009c28  padduw      $s3, $zero, $zero
    ctx->pc = 0x46a4d0u;
    SET_GPR_VEC(ctx, 19, ps2_paddu32(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x46a4d4: 0x7000a428  padduw      $s4, $zero, $zero
    ctx->pc = 0x46a4d4u;
    SET_GPR_VEC(ctx, 20, ps2_paddu32(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x46a4d8: 0x7000ac28  padduw      $s5, $zero, $zero
    ctx->pc = 0x46a4d8u;
    SET_GPR_VEC(ctx, 21, ps2_paddu32(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x46a4dc: 0x7000b428  padduw      $s6, $zero, $zero
    ctx->pc = 0x46a4dcu;
    SET_GPR_VEC(ctx, 22, ps2_paddu32(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x46a4e0: 0x7000bc28  padduw      $s7, $zero, $zero
    ctx->pc = 0x46a4e0u;
    SET_GPR_VEC(ctx, 23, ps2_paddu32(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x46a4e4: 0x7000c428  padduw      $t8, $zero, $zero
    ctx->pc = 0x46a4e4u;
    SET_GPR_VEC(ctx, 24, ps2_paddu32(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x46a4e8: 0x7000cc28  padduw      $t9, $zero, $zero
    ctx->pc = 0x46a4e8u;
    SET_GPR_VEC(ctx, 25, ps2_paddu32(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x46a4ec: 0x7000e428  padduw      $gp, $zero, $zero
    ctx->pc = 0x46a4ecu;
    SET_GPR_VEC(ctx, 28, ps2_paddu32(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x46a4f0: 0x7000ec28  padduw      $sp, $zero, $zero
    ctx->pc = 0x46a4f0u;
    SET_GPR_VEC(ctx, 29, ps2_paddu32(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x46a4f4: 0x7000f428  padduw      $fp, $zero, $zero
    ctx->pc = 0x46a4f4u;
    SET_GPR_VEC(ctx, 30, ps2_paddu32(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x46a4f8: 0x7000fc28  padduw      $ra, $zero, $zero
    ctx->pc = 0x46a4f8u;
    SET_GPR_VEC(ctx, 31, ps2_paddu32(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x46a4fc: 0x11  mthi        $zero
    ctx->pc = 0x46a4fcu;
    ctx->hi = GPR_U64(ctx, 0);
    // 0x46a500: 0x70000011  mthi1       $zero
    ctx->pc = 0x46a500u;
    ctx->hi1 = GPR_U64(ctx, 0);
    // 0x46a504: 0x13  mtlo        $zero
    ctx->pc = 0x46a504u;
    ctx->lo = GPR_U64(ctx, 0);
    // 0x46a508: 0x70000013  mtlo1       $zero
    ctx->pc = 0x46a508u;
    ctx->lo1 = GPR_U64(ctx, 0);
    // 0x46a50c: 0x4190000  mtsah       $zero, 0x0
    ctx->pc = 0x46a50cu;
    ctx->sa = ((GPR_U32(ctx, 0) ^ (uint32_t)0) & 0x7) << 4;
    // 0x46a510: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x46a510u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x46a514: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x46a514u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x46a518: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x46a518u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x46a51c: 0x44801800  mtc1        $zero, $f3
    ctx->pc = 0x46a51cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x46a520: 0x44802000  mtc1        $zero, $f4
    ctx->pc = 0x46a520u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x46a524: 0x44802800  mtc1        $zero, $f5
    ctx->pc = 0x46a524u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x46a528: 0x44803000  mtc1        $zero, $f6
    ctx->pc = 0x46a528u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[6], &bits, sizeof(bits)); }
    // 0x46a52c: 0x44803800  mtc1        $zero, $f7
    ctx->pc = 0x46a52cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[7], &bits, sizeof(bits)); }
    // 0x46a530: 0x44804000  mtc1        $zero, $f8
    ctx->pc = 0x46a530u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[8], &bits, sizeof(bits)); }
    // 0x46a534: 0x44804800  mtc1        $zero, $f9
    ctx->pc = 0x46a534u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[9], &bits, sizeof(bits)); }
    // 0x46a538: 0x44805000  mtc1        $zero, $f10
    ctx->pc = 0x46a538u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[10], &bits, sizeof(bits)); }
    // 0x46a53c: 0x44805800  mtc1        $zero, $f11
    ctx->pc = 0x46a53cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[11], &bits, sizeof(bits)); }
    // 0x46a540: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x46a540u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x46a544: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x46a544u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x46a548: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x46a548u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x46a54c: 0x44807800  mtc1        $zero, $f15
    ctx->pc = 0x46a54cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x46a550: 0x44808000  mtc1        $zero, $f16
    ctx->pc = 0x46a550u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[16], &bits, sizeof(bits)); }
    // 0x46a554: 0x44808800  mtc1        $zero, $f17
    ctx->pc = 0x46a554u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[17], &bits, sizeof(bits)); }
    // 0x46a558: 0x44809000  mtc1        $zero, $f18
    ctx->pc = 0x46a558u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[18], &bits, sizeof(bits)); }
    // 0x46a55c: 0x44809800  mtc1        $zero, $f19
    ctx->pc = 0x46a55cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[19], &bits, sizeof(bits)); }
    // 0x46a560: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x46a560u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x46a564: 0x4480a800  mtc1        $zero, $f21
    ctx->pc = 0x46a564u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x46a568: 0x4480b000  mtc1        $zero, $f22
    ctx->pc = 0x46a568u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x46a56c: 0x4480b800  mtc1        $zero, $f23
    ctx->pc = 0x46a56cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[23], &bits, sizeof(bits)); }
    // 0x46a570: 0x4480c000  mtc1        $zero, $f24
    ctx->pc = 0x46a570u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[24], &bits, sizeof(bits)); }
    // 0x46a574: 0x4480c800  mtc1        $zero, $f25
    ctx->pc = 0x46a574u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[25], &bits, sizeof(bits)); }
    // 0x46a578: 0x4480d000  mtc1        $zero, $f26
    ctx->pc = 0x46a578u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[26], &bits, sizeof(bits)); }
    // 0x46a57c: 0x4480d800  mtc1        $zero, $f27
    ctx->pc = 0x46a57cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[27], &bits, sizeof(bits)); }
    // 0x46a580: 0x4480e000  mtc1        $zero, $f28
    ctx->pc = 0x46a580u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[28], &bits, sizeof(bits)); }
    // 0x46a584: 0x4480e800  mtc1        $zero, $f29
    ctx->pc = 0x46a584u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[29], &bits, sizeof(bits)); }
    // 0x46a588: 0x4480f000  mtc1        $zero, $f30
    ctx->pc = 0x46a588u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[30], &bits, sizeof(bits)); }
    // 0x46a58c: 0x4480f800  mtc1        $zero, $f31
    ctx->pc = 0x46a58cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[31], &bits, sizeof(bits)); }
    // 0x46a590: 0x46010018  adda.s      $f0, $f1
    ctx->pc = 0x46a590u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[1]));
    // 0x46a594: 0x40f  sync.p
    ctx->pc = 0x46a594u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x46a598: 0x44c0f800  ctc1        $zero, $FpcCsr
    ctx->pc = 0x46a598u;
    ctx->fcr31 = GPR_U32(ctx, 0) & 0x0183FFFF;
    // 0x46a59c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x46a59cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x46a5a0: 0x3c030099  lui         $v1, 0x99
    ctx->pc = 0x46a5a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)153 << 16));
    // 0x46a5a4: 0x24422680  addiu       $v0, $v0, 0x2680
    ctx->pc = 0x46a5a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9856));
    // 0x46a5a8: 0x2463a000  addiu       $v1, $v1, -0x6000
    ctx->pc = 0x46a5a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942720));
label_46a5ac:
    // 0x46a5ac: 0x3044000f  andi        $a0, $v0, 0xF
    ctx->pc = 0x46a5acu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
    // 0x46a5b0: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x46A5B0u;
    {
        const bool branch_taken_0x46a5b0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x46a5b0) {
            ctx->pc = 0x46A5CCu;
            goto label_46a5cc;
        }
    }
    ctx->pc = 0x46A5B8u;
    // 0x46a5b8: 0xa0400000  sb          $zero, 0x0($v0)
    ctx->pc = 0x46a5b8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x46a5bc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x46a5bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x46a5c0: 0x0  nop
    ctx->pc = 0x46a5c0u;
    // NOP
    // 0x46a5c4: 0x811a96b  j           func_46A5AC
    ctx->pc = 0x46A5C4u;
    ctx->pc = 0x46A5ACu;
    if (runtime->shouldPreemptGuestExecution()) {
        return;
    }
    goto label_46a5ac;
    ctx->pc = 0x46A5CCu;
label_46a5cc:
    // 0x46a5cc: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x46a5ccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x46a5d0: 0x3484fff0  ori         $a0, $a0, 0xFFF0
    ctx->pc = 0x46a5d0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65520);
    // 0x46a5d4: 0x642024  and         $a0, $v1, $a0
    ctx->pc = 0x46a5d4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
label_46a5d8:
    // 0x46a5d8: 0x10440007  beq         $v0, $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x46A5D8u;
    {
        const bool branch_taken_0x46a5d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x46a5d8) {
            ctx->pc = 0x46A5F8u;
            goto label_46a5f8;
        }
    }
    ctx->pc = 0x46A5E0u;
    // 0x46a5e0: 0x7c400000  sq          $zero, 0x0($v0)
    ctx->pc = 0x46a5e0u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 0), GPR_VEC(ctx, 0));
    // 0x46a5e4: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x46a5e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x46a5e8: 0x0  nop
    ctx->pc = 0x46a5e8u;
    // NOP
    // 0x46a5ec: 0x0  nop
    ctx->pc = 0x46a5ecu;
    // NOP
    // 0x46a5f0: 0x811a976  j           func_46A5D8
    ctx->pc = 0x46A5F0u;
    ctx->pc = 0x46A5D8u;
    if (runtime->shouldPreemptGuestExecution()) {
        return;
    }
    goto label_46a5d8;
    ctx->pc = 0x46A5F8u;
label_46a5f8:
    // 0x46a5f8: 0x10430007  beq         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x46A5F8u;
    {
        const bool branch_taken_0x46a5f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x46a5f8) {
            ctx->pc = 0x46A618u;
            goto label_46a618;
        }
    }
    ctx->pc = 0x46A600u;
    // 0x46a600: 0xa0400000  sb          $zero, 0x0($v0)
    ctx->pc = 0x46a600u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x46a604: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x46a604u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x46a608: 0x0  nop
    ctx->pc = 0x46a608u;
    // NOP
    // 0x46a60c: 0x0  nop
    ctx->pc = 0x46a60cu;
    // NOP
    // 0x46a610: 0x811a97e  j           func_46A5F8
    ctx->pc = 0x46A610u;
    ctx->pc = 0x46A5F8u;
    if (runtime->shouldPreemptGuestExecution()) {
        return;
    }
    goto label_46a5f8;
    ctx->pc = 0x46A618u;
label_46a618:
    // 0x46a618: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x46a618u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x46a61c: 0x3c050098  lui         $a1, 0x98
    ctx->pc = 0x46a61cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)152 << 16));
    // 0x46a620: 0x3c060000  lui         $a2, 0x0
    ctx->pc = 0x46a620u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)0 << 16));
    // 0x46a624: 0x3c070091  lui         $a3, 0x91
    ctx->pc = 0x46a624u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)145 << 16));
    // 0x46a628: 0x3c080047  lui         $t0, 0x47
    ctx->pc = 0x46a628u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)71 << 16));
    // 0x46a62c: 0x2484d770  addiu       $a0, $a0, -0x2890
    ctx->pc = 0x46a62cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294956912));
    // 0x46a630: 0x24a54000  addiu       $a1, $a1, 0x4000
    ctx->pc = 0x46a630u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16384));
    // 0x46a634: 0x24c66000  addiu       $a2, $a2, 0x6000
    ctx->pc = 0x46a634u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 24576));
    // 0x46a638: 0x24e73400  addiu       $a3, $a3, 0x3400
    ctx->pc = 0x46a638u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 13312));
    // 0x46a63c: 0x2508a6a0  addiu       $t0, $t0, -0x5960
    ctx->pc = 0x46a63cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294944416));
    // 0x46a640: 0x80e02d  daddu       $gp, $a0, $zero
    ctx->pc = 0x46a640u;
    SET_GPR_U64(ctx, 28, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46a644: 0x2403003c  addiu       $v1, $zero, 0x3C
    ctx->pc = 0x46a644u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x46a648: 0xc  syscall     0
    ctx->pc = 0x46a648u;
    runtime->handleSyscall(rdram, ctx, 0x0u);
    // 0x46a64c: 0x40e82d  daddu       $sp, $v0, $zero
    ctx->pc = 0x46a64cu;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46a650: 0x3c040099  lui         $a0, 0x99
    ctx->pc = 0x46a650u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)153 << 16));
    // 0x46a654: 0x3c050000  lui         $a1, 0x0
    ctx->pc = 0x46a654u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)0 << 16));
    // 0x46a658: 0x2484a000  addiu       $a0, $a0, -0x6000
    ctx->pc = 0x46a658u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942720));
    // 0x46a65c: 0x24a50000  addiu       $a1, $a1, 0x0
    ctx->pc = 0x46a65cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 0));
    // 0x46a660: 0x2403003d  addiu       $v1, $zero, 0x3D
    ctx->pc = 0x46a660u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 61));
    // 0x46a664: 0xc  syscall     0
    ctx->pc = 0x46a664u;
    runtime->handleSyscall(rdram, ctx, 0x0u);
    // 0x46a668: 0xc20937e  jal         func_824DF8
    ctx->pc = 0x46A668u;
    SET_GPR_U32(ctx, 31, 0x46A670u);
    ctx->pc = 0x824DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x824DF8u, 0x46A668u, 0x46A670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46A670u;
label_46a670:
    // 0x46a670: 0xc207e88  jal         func_81FA20
    ctx->pc = 0x46A670u;
    SET_GPR_U32(ctx, 31, 0x46A678u);
    ctx->pc = 0x46A674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46A670u;
    // 0x46a674: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81FA20u, 0x46A670u, 0x46A678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46A678u;
label_46a678:
    // 0x46a678: 0x42000038  ei
    ctx->pc = 0x46a678u;
    ctx->cop0_status |= 0x10000; // Enable interrupts
    // 0x46a67c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x46a67cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x46a680: 0x24423400  addiu       $v0, $v0, 0x3400
    ctx->pc = 0x46a680u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 13312));
    // 0x46a684: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x46a684u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x913400u));
    // 0x46a688: 0xc1d3b6c  jal         func_74EDB0
    ctx->pc = 0x46A688u;
    SET_GPR_U32(ctx, 31, 0x46A690u);
    ctx->pc = 0x46A68Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46A688u;
    // 0x46a68c: 0x24450004  addiu       $a1, $v0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x74EDB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74EDB0u, 0x46A688u, 0x46A690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46A690u;
label_46a690:
    // 0x46a690: 0x81e089a  j           func_782268
    ctx->pc = 0x46A690u;
    ctx->pc = 0x46A694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46A690u;
    // 0x46a694: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x782268u;
    FUN_00782268_0x782268(rdram, ctx, runtime); return;
    ctx->pc = 0x46A698u;
}
