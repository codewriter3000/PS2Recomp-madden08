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

// Function: FUN_0075c198
// Address: 0x75c198 - 0x75c2c0
void FUN_0075c198_0x75c198(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0075c198_0x75c198");
#endif

    switch (ctx->pc) {
        case 0x75c228u: goto label_75c228;
        case 0x75c248u: goto label_75c248;
        case 0x75c25cu: goto label_75c25c;
        case 0x75c284u: goto label_75c284;
        default: break;
    }

    ctx->pc = 0x75c198u;

    // 0x75c198: 0x24020048  addiu       $v0, $zero, 0x48
    ctx->pc = 0x75c198u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    // 0x75c19c: 0x27bdfe70  addiu       $sp, $sp, -0x190
    ctx->pc = 0x75c19cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966896));
    // 0x75c1a0: 0xc21818  mult        $v1, $a2, $v0
    ctx->pc = 0x75c1a0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x75c1a4: 0x7fb00170  sq          $s0, 0x170($sp)
    ctx->pc = 0x75c1a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 16));
    // 0x75c1a8: 0x7fb40130  sq          $s4, 0x130($sp)
    ctx->pc = 0x75c1a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 20));
    // 0x75c1ac: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x75c1acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75c1b0: 0x7fb10160  sq          $s1, 0x160($sp)
    ctx->pc = 0x75c1b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 17));
    // 0x75c1b4: 0x27a20040  addiu       $v0, $sp, 0x40
    ctx->pc = 0x75c1b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x75c1b8: 0x7fb20150  sq          $s2, 0x150($sp)
    ctx->pc = 0x75c1b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 18));
    // 0x75c1bc: 0x7fb30140  sq          $s3, 0x140($sp)
    ctx->pc = 0x75c1bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 19));
    // 0x75c1c0: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x75c1c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x75c1c4: 0x7fb60110  sq          $s6, 0x110($sp)
    ctx->pc = 0x75c1c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 22));
    // 0x75c1c8: 0x24940078  addiu       $s4, $a0, 0x78
    ctx->pc = 0x75c1c8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 4), 120));
    // 0x75c1cc: 0xffbf0100  sd          $ra, 0x100($sp)
    ctx->pc = 0x75c1ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 31));
    // 0x75c1d0: 0xe7b50188  swc1        $f21, 0x188($sp)
    ctx->pc = 0x75c1d0u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 392), bits); }
    // 0x75c1d4: 0xe7b40180  swc1        $f20, 0x180($sp)
    ctx->pc = 0x75c1d4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 384), bits); }
    // 0x75c1d8: 0x7fb50120  sq          $s5, 0x120($sp)
    ctx->pc = 0x75c1d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 21));
    // 0x75c1dc: 0x96150000  lhu         $s5, 0x0($s0)
    ctx->pc = 0x75c1dcu;
    SET_GPR_U32(ctx, 21, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x75c1e0: 0x12a0002b  beqz        $s5, . + 4 + (0x2B << 2)
    ctx->pc = 0x75C1E0u;
    {
        const bool branch_taken_0x75c1e0 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x75C1E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75C1E0u;
        // 0x75c1e4: 0xafa20030  sw          $v0, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75c1e0) {
            ctx->pc = 0x75C290u;
            goto label_75c290;
        }
    }
    ctx->pc = 0x75C1E8u;
    // 0x75c1e8: 0x96840004  lhu         $a0, 0x4($s4)
    ctx->pc = 0x75c1e8u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x75c1ec: 0x26050004  addiu       $a1, $s0, 0x4
    ctx->pc = 0x75c1ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x75c1f0: 0x90a70008  lbu         $a3, 0x8($a1)
    ctx->pc = 0x75c1f0u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x75c1f4: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x75c1f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x75c1f8: 0x41040  sll         $v0, $a0, 1
    ctx->pc = 0x75c1f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x75c1fc: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x75c1fcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x75c200: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x75c200u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x75c204: 0x30f30001  andi        $s3, $a3, 0x1
    ctx->pc = 0x75c204u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)1);
    // 0x75c208: 0x24460007  addiu       $a2, $v0, 0x7
    ctx->pc = 0x75c208u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 7));
    // 0x75c20c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x75c20cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75c210: 0x66182a  slt         $v1, $v1, $a2
    ctx->pc = 0x75c210u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x75c214: 0x2442000e  addiu       $v0, $v0, 0xE
    ctx->pc = 0x75c214u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14));
    // 0x75c218: 0xc3100b  movn        $v0, $a2, $v1
    ctx->pc = 0x75c218u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 6));
    // 0x75c21c: 0x2b0c3  sra         $s6, $v0, 3
    ctx->pc = 0x75c21cu;
    SET_GPR_S32(ctx, 22, SRA32(GPR_S32(ctx, 2), 3));
    // 0x75c220: 0xc1d6744  jal         func_759D10
    ctx->pc = 0x75C220u;
    SET_GPR_U32(ctx, 31, 0x75C228u);
    ctx->pc = 0x75C224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75C220u;
    // 0x75c224: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x759D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x759D10u, 0x75C220u, 0x75C228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75C228u;
label_75c228:
    // 0x75c228: 0x255102b  sltu        $v0, $s2, $s5
    ctx->pc = 0x75c228u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
    // 0x75c22c: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x75C22Cu;
    {
        const bool branch_taken_0x75c22c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x75C230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75C22Cu;
        // 0x75c230: 0x26110034  addiu       $s1, $s0, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 52));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75c22c) {
            ctx->pc = 0x75C290u;
            goto label_75c290;
        }
    }
    ctx->pc = 0x75C234u;
    // 0x75c234: 0x3c01457f  lui         $at, 0x457F
    ctx->pc = 0x75c234u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17791 << 16));
    // 0x75c238: 0x3421f000  ori         $at, $at, 0xF000
    ctx->pc = 0x75c238u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)61440);
    // 0x75c23c: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x75c23cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x75c240: 0x26100030  addiu       $s0, $s0, 0x30
    ctx->pc = 0x75c240u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
    // 0x75c244: 0x0  nop
    ctx->pc = 0x75c244u;
    // NOP
label_75c248:
    // 0x75c248: 0xc6340000  lwc1        $f20, 0x0($s1)
    ctx->pc = 0x75c248u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x75c24c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x75c24cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75c250: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x75c250u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75c254: 0xc1d6744  jal         func_759D10
    ctx->pc = 0x75C254u;
    SET_GPR_U32(ctx, 31, 0x75C25Cu);
    ctx->pc = 0x75C258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75C254u;
    // 0x75c258: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x759D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x759D10u, 0x75C254u, 0x75C25Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75C25Cu;
label_75c25c:
    // 0x75c25c: 0x4615a502  mul.s       $f20, $f20, $f21
    ctx->pc = 0x75c25cu;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[21]);
    // 0x75c260: 0x4600a124  .word       0x4600A124                   # cvt.w.s     $f4, $f20 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x75c260u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[20]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x75c264: 0x44072000  mfc1        $a3, $f4
    ctx->pc = 0x75c264u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 7, bits); }
    // 0x75c268: 0x8e840030  lw          $a0, 0x30($s4)
    ctx->pc = 0x75c268u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 48)));
    // 0x75c26c: 0x2c0402d  daddu       $t0, $s6, $zero
    ctx->pc = 0x75c26cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75c270: 0x8fa50030  lw          $a1, 0x30($sp)
    ctx->pc = 0x75c270u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x75c274: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x75c274u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x75c278: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x75c278u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75c27c: 0xc1d593a  jal         func_7564E8
    ctx->pc = 0x75C27Cu;
    SET_GPR_U32(ctx, 31, 0x75C284u);
    ctx->pc = 0x75C280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75C27Cu;
    // 0x75c280: 0x2610002c  addiu       $s0, $s0, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7564E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7564E8u, 0x75C27Cu, 0x75C284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75C284u;
label_75c284:
    // 0x75c284: 0x255102b  sltu        $v0, $s2, $s5
    ctx->pc = 0x75c284u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
    // 0x75c288: 0x1440ffef  bnez        $v0, . + 4 + (-0x11 << 2)
    ctx->pc = 0x75C288u;
    {
        const bool branch_taken_0x75c288 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x75C28Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75C288u;
        // 0x75c28c: 0x2631002c  addiu       $s1, $s1, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 44));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75c288) {
            ctx->pc = 0x75C248u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_75c248;
        }
    }
    ctx->pc = 0x75C290u;
label_75c290:
    // 0x75c290: 0x7bb00170  lq          $s0, 0x170($sp)
    ctx->pc = 0x75c290u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x75c294: 0x7bb10160  lq          $s1, 0x160($sp)
    ctx->pc = 0x75c294u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x75c298: 0x7bb20150  lq          $s2, 0x150($sp)
    ctx->pc = 0x75c298u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x75c29c: 0x7bb30140  lq          $s3, 0x140($sp)
    ctx->pc = 0x75c29cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x75c2a0: 0x7bb40130  lq          $s4, 0x130($sp)
    ctx->pc = 0x75c2a0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x75c2a4: 0x7bb50120  lq          $s5, 0x120($sp)
    ctx->pc = 0x75c2a4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x75c2a8: 0x7bb60110  lq          $s6, 0x110($sp)
    ctx->pc = 0x75c2a8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x75c2ac: 0xdfbf0100  ld          $ra, 0x100($sp)
    ctx->pc = 0x75c2acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x75c2b0: 0xc7b50188  lwc1        $f21, 0x188($sp)
    ctx->pc = 0x75c2b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 392)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x75c2b4: 0xc7b40180  lwc1        $f20, 0x180($sp)
    ctx->pc = 0x75c2b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 384)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x75c2b8: 0x3e00008  jr          $ra
    ctx->pc = 0x75C2B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x75C2BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75C2B8u;
        // 0x75c2bc: 0x27bd0190  addiu       $sp, $sp, 0x190 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x75C2B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x75C2C0u;
}
