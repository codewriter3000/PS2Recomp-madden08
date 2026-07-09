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

// Function: FUN_00814858
// Address: 0x814858 - 0x814960
void FUN_00814858_0x814858(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00814858_0x814858");
#endif

    switch (ctx->pc) {
        case 0x814888u: goto label_814888;
        case 0x8148c8u: goto label_8148c8;
        case 0x8148e0u: goto label_8148e0;
        default: break;
    }

    ctx->pc = 0x814858u;

    // 0x814858: 0x80482d  daddu       $t1, $a0, $zero
    ctx->pc = 0x814858u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81485c: 0x11200038  beqz        $t1, . + 4 + (0x38 << 2)
    ctx->pc = 0x81485Cu;
    {
        const bool branch_taken_0x81485c = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        ctx->pc = 0x814860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81485Cu;
        // 0x814860: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81485c) {
            ctx->pc = 0x814940u;
            goto label_814940;
        }
    }
    ctx->pc = 0x814864u;
    // 0x814864: 0x8d220000  lw          $v0, 0x0($t1)
    ctx->pc = 0x814864u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x814868: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x814868u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x81486c: 0xc2102b  sltu        $v0, $a2, $v0
    ctx->pc = 0x81486cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x814870: 0x1040002f  beqz        $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x814870u;
    {
        const bool branch_taken_0x814870 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x814874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x814870u;
        // 0x814874: 0x8d230004  lw          $v1, 0x4($t1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x814870) {
            ctx->pc = 0x814930u;
            goto label_814930;
        }
    }
    ctx->pc = 0x814878u;
    // 0x814878: 0x24640004  addiu       $a0, $v1, 0x4
    ctx->pc = 0x814878u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x81487c: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x81487cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x814880: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x814880u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x814884: 0x0  nop
    ctx->pc = 0x814884u;
    // NOP
label_814888:
    // 0x814888: 0xc4800000  lwc1        $f0, 0x0($a0)
    ctx->pc = 0x814888u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x81488c: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x81488cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x814890: 0x0  nop
    ctx->pc = 0x814890u;
    // NOP
    // 0x814894: 0x45030006  bc1tl       . + 4 + (0x6 << 2)
    ctx->pc = 0x814894u;
    {
        const bool branch_taken_0x814894 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x814894) {
            ctx->pc = 0x814898u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x814894u;
            // 0x814898: 0x8d220000  lw          $v0, 0x0($t1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8148B0u;
            goto label_8148b0;
        }
    }
    ctx->pc = 0x81489Cu;
    // 0x81489c: 0xe4600004  swc1        $f0, 0x4($v1)
    ctx->pc = 0x81489cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4), bits); }
    // 0x8148a0: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x8148a0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x8148a4: 0xac660000  sw          $a2, 0x0($v1)
    ctx->pc = 0x8148a4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
    // 0x8148a8: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x8148a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
    // 0x8148ac: 0x8d220000  lw          $v0, 0x0($t1)
    ctx->pc = 0x8148acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
label_8148b0:
    // 0x8148b0: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x8148b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x8148b4: 0xc2102b  sltu        $v0, $a2, $v0
    ctx->pc = 0x8148b4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x8148b8: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x8148B8u;
    {
        const bool branch_taken_0x8148b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8148BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8148B8u;
        // 0x8148bc: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8148b8) {
            ctx->pc = 0x814888u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_814888;
        }
    }
    ctx->pc = 0x8148C0u;
    // 0x8148c0: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x8148C0u;
    {
        const bool branch_taken_0x8148c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8148C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8148C0u;
        // 0x8148c4: 0x8d220008  lw          $v0, 0x8($t1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8148c0) {
            ctx->pc = 0x814934u;
            goto label_814934;
        }
    }
    ctx->pc = 0x8148C8u;
label_8148c8:
    // 0x8148c8: 0x3c0142c8  lui         $at, 0x42C8
    ctx->pc = 0x8148c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17096 << 16));
    // 0x8148cc: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x8148ccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x8148d0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x8148d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8148d4: 0x10e0000d  beqz        $a3, . + 4 + (0xD << 2)
    ctx->pc = 0x8148D4u;
    {
        const bool branch_taken_0x8148d4 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x8148D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8148D4u;
        // 0x8148d8: 0x24e8ffff  addiu       $t0, $a3, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8148d4) {
            ctx->pc = 0x81490Cu;
            goto label_81490c;
        }
    }
    ctx->pc = 0x8148DCu;
    // 0x8148dc: 0x24a30004  addiu       $v1, $a1, 0x4
    ctx->pc = 0x8148dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
label_8148e0:
    // 0x8148e0: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x8148e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x8148e4: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x8148e4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x8148e8: 0x0  nop
    ctx->pc = 0x8148e8u;
    // NOP
    // 0x8148ec: 0x45020004  bc1fl       . + 4 + (0x4 << 2)
    ctx->pc = 0x8148ECu;
    {
        const bool branch_taken_0x8148ec = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x8148ec) {
            ctx->pc = 0x8148F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8148ECu;
            // 0x8148f0: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x814900u;
            goto label_814900;
        }
    }
    ctx->pc = 0x8148F4u;
    // 0x8148f4: 0x46000046  mov.s       $f1, $f0
    ctx->pc = 0x8148f4u;
    ctx->f[1] = FPU_MOV_S(ctx->f[0]);
    // 0x8148f8: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x8148f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8148fc: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x8148fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_814900:
    // 0x814900: 0xc7102b  sltu        $v0, $a2, $a3
    ctx->pc = 0x814900u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x814904: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x814904u;
    {
        const bool branch_taken_0x814904 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x814908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x814904u;
        // 0x814908: 0x24630008  addiu       $v1, $v1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x814904) {
            ctx->pc = 0x8148E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_8148e0;
        }
    }
    ctx->pc = 0x81490Cu;
label_81490c:
    // 0x81490c: 0x100382d  daddu       $a3, $t0, $zero
    ctx->pc = 0x81490cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x814910: 0x420c0  sll         $a0, $a0, 3
    ctx->pc = 0x814910u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x814914: 0x718c0  sll         $v1, $a3, 3
    ctx->pc = 0x814914u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
    // 0x814918: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x814918u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x81491c: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x81491cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x814920: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x814920u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x814924: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x814924u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x814928: 0xc4600004  lwc1        $f0, 0x4($v1)
    ctx->pc = 0x814928u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x81492c: 0xe4800004  swc1        $f0, 0x4($a0)
    ctx->pc = 0x81492cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
label_814930:
    // 0x814930: 0x8d220008  lw          $v0, 0x8($t1)
    ctx->pc = 0x814930u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
label_814934:
    // 0x814934: 0x47102b  sltu        $v0, $v0, $a3
    ctx->pc = 0x814934u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x814938: 0x1440ffe3  bnez        $v0, . + 4 + (-0x1D << 2)
    ctx->pc = 0x814938u;
    {
        const bool branch_taken_0x814938 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x81493Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x814938u;
        // 0x81493c: 0x2404ffff  addiu       $a0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x814938) {
            ctx->pc = 0x8148C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_8148c8;
        }
    }
    ctx->pc = 0x814940u;
label_814940:
    // 0x814940: 0x718c0  sll         $v1, $a3, 3
    ctx->pc = 0x814940u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
    // 0x814944: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x814944u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x814948: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x814948u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x81494c: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x81494cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x814950: 0x24e20001  addiu       $v0, $a3, 0x1
    ctx->pc = 0x814950u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x814954: 0xe4600004  swc1        $f0, 0x4($v1)
    ctx->pc = 0x814954u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4), bits); }
    // 0x814958: 0x3e00008  jr          $ra
    ctx->pc = 0x814958u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x81495Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x814958u;
        // 0x81495c: 0xac600000  sw          $zero, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x814958u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x814960u;
}
