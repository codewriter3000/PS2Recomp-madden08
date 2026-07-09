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

// Function: sub_0049A5A0
// Address: 0x49a5a0 - 0x49a698
void sub_0049A5A0_0x49a5a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0049A5A0_0x49a5a0");
#endif

    ctx->pc = 0x49a5a0u;

    // 0x49a5a0: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x49a5a0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49a5a4: 0x8d0201c8  lw          $v0, 0x1C8($t0)
    ctx->pc = 0x49a5a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 456)));
    // 0x49a5a8: 0x91030b30  lbu         $v1, 0xB30($t0)
    ctx->pc = 0x49a5a8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 2864)));
    // 0x49a5ac: 0xa22823  subu        $a1, $a1, $v0
    ctx->pc = 0x49a5acu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x49a5b0: 0x52a00  sll         $a1, $a1, 8
    ctx->pc = 0x49a5b0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x49a5b4: 0x14600019  bnez        $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x49A5B4u;
    {
        const bool branch_taken_0x49a5b4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x49A5B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49A5B4u;
        // 0x49a5b8: 0x52a03  sra         $a1, $a1, 8 (Delay Slot)
        SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49a5b4) {
            ctx->pc = 0x49A61Cu;
            goto label_49a61c;
        }
    }
    ctx->pc = 0x49A5BCu;
    // 0x49a5bc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x49a5bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x49a5c0: 0x14e20016  bne         $a3, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x49A5C0u;
    {
        const bool branch_taken_0x49a5c0 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 2));
        if (branch_taken_0x49a5c0) {
            ctx->pc = 0x49A61Cu;
            goto label_49a61c;
        }
    }
    ctx->pc = 0x49A5C8u;
    // 0x49a5c8: 0x91020b2f  lbu         $v0, 0xB2F($t0)
    ctx->pc = 0x49a5c8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 2863)));
    // 0x49a5cc: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x49A5CCu;
    {
        const bool branch_taken_0x49a5cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x49a5cc) {
            ctx->pc = 0x49A5F0u;
            goto label_49a5f0;
        }
    }
    ctx->pc = 0x49A5D4u;
    // 0x49a5d4: 0x3c02ffe7  lui         $v0, 0xFFE7
    ctx->pc = 0x49a5d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65511 << 16));
    // 0x49a5d8: 0x34421c72  ori         $v0, $v0, 0x1C72
    ctx->pc = 0x49a5d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)7282);
    // 0x49a5dc: 0xa2102a  slt         $v0, $a1, $v0
    ctx->pc = 0x49a5dcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x49a5e0: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x49A5E0u;
    {
        const bool branch_taken_0x49a5e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x49A5E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49A5E0u;
        // 0x49a5e4: 0x3c020018  lui         $v0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49a5e0) {
            ctx->pc = 0x49A610u;
            goto label_49a610;
        }
    }
    ctx->pc = 0x49A5E8u;
    // 0x49a5e8: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x49A5E8u;
    {
        const bool branch_taken_0x49a5e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x49A5ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49A5E8u;
        // 0x49a5ec: 0x3442e38e  ori         $v0, $v0, 0xE38E (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)58254);
        ctx->in_delay_slot = false;
        if (branch_taken_0x49a5e8) {
            ctx->pc = 0x49A634u;
            goto label_49a634;
        }
    }
    ctx->pc = 0x49A5F0u;
label_49a5f0:
    // 0x49a5f0: 0x3c04ffe7  lui         $a0, 0xFFE7
    ctx->pc = 0x49a5f0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65511 << 16));
    // 0x49a5f4: 0x34841c72  ori         $a0, $a0, 0x1C72
    ctx->pc = 0x49a5f4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)7282);
    // 0x49a5f8: 0xa4102a  slt         $v0, $a1, $a0
    ctx->pc = 0x49a5f8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x49a5fc: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x49A5FCu;
    {
        const bool branch_taken_0x49a5fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x49A600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49A5FCu;
        // 0x49a600: 0x85102a  slt         $v0, $a0, $a1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x49a5fc) {
            ctx->pc = 0x49A610u;
            goto label_49a610;
        }
    }
    ctx->pc = 0x49A604u;
    // 0x49a604: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x49a604u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49a608: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x49A608u;
    {
        const bool branch_taken_0x49a608 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x49A60Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49A608u;
        // 0x49a60c: 0xa2180a  movz        $v1, $a1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49a608) {
            ctx->pc = 0x49A64Cu;
            goto label_49a64c;
        }
    }
    ctx->pc = 0x49A610u;
label_49a610:
    // 0x49a610: 0x3c03ffe7  lui         $v1, 0xFFE7
    ctx->pc = 0x49a610u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65511 << 16));
    // 0x49a614: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x49A614u;
    {
        const bool branch_taken_0x49a614 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x49A618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49A614u;
        // 0x49a618: 0x34631c72  ori         $v1, $v1, 0x1C72 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)7282);
        ctx->in_delay_slot = false;
        if (branch_taken_0x49a614) {
            ctx->pc = 0x49A64Cu;
            goto label_49a64c;
        }
    }
    ctx->pc = 0x49A61Cu;
label_49a61c:
    // 0x49a61c: 0x3c02ffea  lui         $v0, 0xFFEA
    ctx->pc = 0x49a61cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65514 << 16));
    // 0x49a620: 0x3442aaab  ori         $v0, $v0, 0xAAAB
    ctx->pc = 0x49a620u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)43691);
    // 0x49a624: 0xa2102a  slt         $v0, $a1, $v0
    ctx->pc = 0x49a624u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x49a628: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x49A628u;
    {
        const bool branch_taken_0x49a628 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x49A62Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49A628u;
        // 0x49a62c: 0x3c020015  lui         $v0, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49a628) {
            ctx->pc = 0x49A644u;
            goto label_49a644;
        }
    }
    ctx->pc = 0x49A630u;
    // 0x49a630: 0x34425555  ori         $v0, $v0, 0x5555
    ctx->pc = 0x49a630u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21845);
label_49a634:
    // 0x49a634: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x49a634u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49a638: 0x45102a  slt         $v0, $v0, $a1
    ctx->pc = 0x49a638u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x49a63c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x49A63Cu;
    {
        const bool branch_taken_0x49a63c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x49A640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49A63Cu;
        // 0x49a640: 0xa2180a  movz        $v1, $a1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49a63c) {
            ctx->pc = 0x49A64Cu;
            goto label_49a64c;
        }
    }
    ctx->pc = 0x49A644u;
label_49a644:
    // 0x49a644: 0x3c03ffea  lui         $v1, 0xFFEA
    ctx->pc = 0x49a644u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65514 << 16));
    // 0x49a648: 0x3463aaab  ori         $v1, $v1, 0xAAAB
    ctx->pc = 0x49a648u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)43691);
label_49a64c:
    // 0x49a64c: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x49a64cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49a650: 0x3c014b80  lui         $at, 0x4B80
    ctx->pc = 0x49a650u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)19328 << 16));
    // 0x49a654: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x49a654u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x49a658: 0x0  nop
    ctx->pc = 0x49a658u;
    // NOP
    // 0x49a65c: 0x46006002  mul.s       $f0, $f12, $f0
    ctx->pc = 0x49a65cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    // 0x49a660: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x49a660u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x49a664: 0x44022000  mfc1        $v0, $f4
    ctx->pc = 0x49a664u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x49a668: 0x70a21309  pmultw      $v0, $a1, $v0
    ctx->pc = 0x49a668u;
    { __m128i p01 = _mm_mul_epu32(GPR_VEC(ctx, 5), GPR_VEC(ctx, 2)); 
   __m128i p23 = _mm_mul_epu32(_mm_srli_si128(GPR_VEC(ctx, 5), 8), _mm_srli_si128(GPR_VEC(ctx, 2), 8)); 
   uint64_t acc = 0; 
   acc += _mm_cvtsi128_si64(p01); 
   acc += _mm_cvtsi128_si64(_mm_srli_si128(p01, 8)); 
   acc += _mm_cvtsi128_si64(p23); 
   acc += _mm_cvtsi128_si64(_mm_srli_si128(p23, 8)); 
   ctx->lo = (uint32_t)acc; ctx->hi = (uint32_t)(acc >> 32); 
   SET_GPR_U64(ctx, 2, acc); }
    // 0x49a66c: 0x71880  sll         $v1, $a3, 2
    ctx->pc = 0x49a66cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x49a670: 0x22a38  dsll        $a1, $v0, 8
    ctx->pc = 0x49a670u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << 8);
    // 0x49a674: 0x5283f  dsra32      $a1, $a1, 0
    ctx->pc = 0x49a674u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 0));
    // 0x49a678: 0x1032021  addu        $a0, $t0, $v1
    ctx->pc = 0x49a678u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
    // 0x49a67c: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x49a67cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49a680: 0xac85013c  sw          $a1, 0x13C($a0)
    ctx->pc = 0x49a680u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 316), GPR_U32(ctx, 5));
    // 0x49a684: 0x3e00008  jr          $ra
    ctx->pc = 0x49A684u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x49A688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49A684u;
        // 0x49a688: 0xac660144  sw          $a2, 0x144($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 324), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x49A684u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x49A68Cu;
    // 0x49a68c: 0x0  nop
    ctx->pc = 0x49a68cu;
    // NOP
    // 0x49a690: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x49a690u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x49a694: 0x0  nop
    ctx->pc = 0x49a694u;
    // NOP
}
