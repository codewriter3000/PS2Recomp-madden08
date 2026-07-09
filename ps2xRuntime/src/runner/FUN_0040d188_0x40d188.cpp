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

// Function: FUN_0040d188
// Address: 0x40d188 - 0x40d548
void FUN_0040d188_0x40d188(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0040d188_0x40d188");
#endif

    switch (ctx->pc) {
        case 0x40d1c8u: goto label_40d1c8;
        case 0x40d1e0u: goto label_40d1e0;
        case 0x40d1f0u: goto label_40d1f0;
        case 0x40d224u: goto label_40d224;
        case 0x40d234u: goto label_40d234;
        case 0x40d274u: goto label_40d274;
        case 0x40d288u: goto label_40d288;
        case 0x40d298u: goto label_40d298;
        case 0x40d2f4u: goto label_40d2f4;
        case 0x40d304u: goto label_40d304;
        case 0x40d31cu: goto label_40d31c;
        case 0x40d360u: goto label_40d360;
        case 0x40d370u: goto label_40d370;
        case 0x40d384u: goto label_40d384;
        case 0x40d398u: goto label_40d398;
        case 0x40d3a4u: goto label_40d3a4;
        case 0x40d3c4u: goto label_40d3c4;
        case 0x40d3f0u: goto label_40d3f0;
        case 0x40d400u: goto label_40d400;
        case 0x40d44cu: goto label_40d44c;
        case 0x40d470u: goto label_40d470;
        case 0x40d484u: goto label_40d484;
        case 0x40d498u: goto label_40d498;
        case 0x40d4d0u: goto label_40d4d0;
        case 0x40d4fcu: goto label_40d4fc;
        default: break;
    }

    ctx->pc = 0x40d188u;

    // 0x40d188: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x40d188u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x40d18c: 0x8f8308f0  lw          $v1, 0x8F0($gp)
    ctx->pc = 0x40d18cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
    // 0x40d190: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x40d190u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x40d194: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x40d194u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x40d198: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x40d198u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40d19c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x40d19cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x40d1a0: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x40d1a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x40d1a4: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x40d1a4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40d1a8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x40d1a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x40d1ac: 0xe7b40070  swc1        $f20, 0x70($sp)
    ctx->pc = 0x40d1acu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x40d1b0: 0x90620119  lbu         $v0, 0x119($v1)
    ctx->pc = 0x40d1b0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 281)));
    // 0x40d1b4: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x40D1B4u;
    {
        const bool branch_taken_0x40d1b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x40D1B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40D1B4u;
        // 0x40d1b8: 0x8f928360  lw          $s2, -0x7CA0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40d1b4) {
            ctx->pc = 0x40D1D0u;
            goto label_40d1d0;
        }
    }
    ctx->pc = 0x40D1BCu;
    // 0x40d1bc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x40d1bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40d1c0: 0xc120778  jal         func_481DE0
    ctx->pc = 0x40D1C0u;
    SET_GPR_U32(ctx, 31, 0x40D1C8u);
    ctx->pc = 0x40D1C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40D1C0u;
    // 0x40d1c4: 0x2405004b  addiu       $a1, $zero, 0x4B (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 75));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481DE0u, 0x40D1C0u, 0x40D1C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40D1C8u;
label_40d1c8:
    // 0x40d1c8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x40D1C8u;
    {
        const bool branch_taken_0x40d1c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x40D1CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40D1C8u;
        // 0x40d1cc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40d1c8) {
            ctx->pc = 0x40D1D8u;
            goto label_40d1d8;
        }
    }
    ctx->pc = 0x40D1D0u;
label_40d1d0:
    // 0x40d1d0: 0x100000d5  b           . + 4 + (0xD5 << 2)
    ctx->pc = 0x40D1D0u;
    {
        const bool branch_taken_0x40d1d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x40D1D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40D1D0u;
        // 0x40d1d4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40d1d0) {
            ctx->pc = 0x40D528u;
            goto label_40d528;
        }
    }
    ctx->pc = 0x40D1D8u;
label_40d1d8:
    // 0x40d1d8: 0xc120778  jal         func_481DE0
    ctx->pc = 0x40D1D8u;
    SET_GPR_U32(ctx, 31, 0x40D1E0u);
    ctx->pc = 0x40D1DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40D1D8u;
    // 0x40d1dc: 0x2405000f  addiu       $a1, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481DE0u, 0x40D1D8u, 0x40D1E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40D1E0u;
label_40d1e0:
    // 0x40d1e0: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x40D1E0u;
    {
        const bool branch_taken_0x40d1e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x40D1E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40D1E0u;
        // 0x40d1e4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40d1e0) {
            ctx->pc = 0x40D21Cu;
            goto label_40d21c;
        }
    }
    ctx->pc = 0x40D1E8u;
    // 0x40d1e8: 0xc120778  jal         func_481DE0
    ctx->pc = 0x40D1E8u;
    SET_GPR_U32(ctx, 31, 0x40D1F0u);
    ctx->pc = 0x40D1ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40D1E8u;
    // 0x40d1ec: 0x24050011  addiu       $a1, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481DE0u, 0x40D1E8u, 0x40D1F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40D1F0u;
label_40d1f0:
    // 0x40d1f0: 0x104000cc  beqz        $v0, . + 4 + (0xCC << 2)
    ctx->pc = 0x40D1F0u;
    {
        const bool branch_taken_0x40d1f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x40D1F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40D1F0u;
        // 0x40d1f4: 0x2411fffb  addiu       $s1, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40d1f0) {
            ctx->pc = 0x40D524u;
            goto label_40d524;
        }
    }
    ctx->pc = 0x40D1F8u;
    // 0x40d1f8: 0x3c013e4c  lui         $at, 0x3E4C
    ctx->pc = 0x40d1f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15948 << 16));
    // 0x40d1fc: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x40d1fcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x40d200: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x40d200u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x40d204: 0xc6600010  lwc1        $f0, 0x10($s3)
    ctx->pc = 0x40d204u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x40d208: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x40d208u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x40d20c: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x40d20cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x40d210: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x40d210u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x40d214: 0x100000c3  b           . + 4 + (0xC3 << 2)
    ctx->pc = 0x40D214u;
    {
        const bool branch_taken_0x40d214 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x40D218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40D214u;
        // 0x40d218: 0x24510005  addiu       $s1, $v0, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40d214) {
            ctx->pc = 0x40D524u;
            goto label_40d524;
        }
    }
    ctx->pc = 0x40D21Cu;
label_40d21c:
    // 0x40d21c: 0xc120778  jal         func_481DE0
    ctx->pc = 0x40D21Cu;
    SET_GPR_U32(ctx, 31, 0x40D224u);
    ctx->pc = 0x40D220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40D21Cu;
    // 0x40d220: 0x2405000e  addiu       $a1, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481DE0u, 0x40D21Cu, 0x40D224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40D224u;
label_40d224:
    // 0x40d224: 0x10400031  beqz        $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x40D224u;
    {
        const bool branch_taken_0x40d224 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x40D228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40D224u;
        // 0x40d228: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40d224) {
            ctx->pc = 0x40D2ECu;
            goto label_40d2ec;
        }
    }
    ctx->pc = 0x40D22Cu;
    // 0x40d22c: 0xc1782c2  jal         func_5E0B08
    ctx->pc = 0x40D22Cu;
    SET_GPR_U32(ctx, 31, 0x40D234u);
    ctx->pc = 0x5E0B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B08u, 0x40D22Cu, 0x40D234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40D234u;
label_40d234:
    // 0x40d234: 0x9263001b  lbu         $v1, 0x1B($s3)
    ctx->pc = 0x40d234u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 27)));
    // 0x40d238: 0x1043002c  beq         $v0, $v1, . + 4 + (0x2C << 2)
    ctx->pc = 0x40D238u;
    {
        const bool branch_taken_0x40d238 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x40D23Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40D238u;
        // 0x40d23c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40d238) {
            ctx->pc = 0x40D2ECu;
            goto label_40d2ec;
        }
    }
    ctx->pc = 0x40D240u;
    // 0x40d240: 0xc6600008  lwc1        $f0, 0x8($s3)
    ctx->pc = 0x40d240u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x40d244: 0x3c01c20c  lui         $at, 0xC20C
    ctx->pc = 0x40d244u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49676 << 16));
    // 0x40d248: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x40d248u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x40d24c: 0x0  nop
    ctx->pc = 0x40d24cu;
    // NOP
    // 0x40d250: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x40d250u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x40d254: 0x0  nop
    ctx->pc = 0x40d254u;
    // NOP
    // 0x40d258: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x40D258u;
    {
        const bool branch_taken_0x40d258 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x40d258) {
            ctx->pc = 0x40D26Cu;
            goto label_40d26c;
        }
    }
    ctx->pc = 0x40D260u;
    // 0x40d260: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x40d260u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x40d264: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x40d264u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x40d268: 0x44110800  mfc1        $s1, $f1
    ctx->pc = 0x40d268u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 17, bits); }
label_40d26c:
    // 0x40d26c: 0xc120778  jal         func_481DE0
    ctx->pc = 0x40D26Cu;
    SET_GPR_U32(ctx, 31, 0x40D274u);
    ctx->pc = 0x40D270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40D26Cu;
    // 0x40d270: 0x24050024  addiu       $a1, $zero, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481DE0u, 0x40D26Cu, 0x40D274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40D274u;
label_40d274:
    // 0x40d274: 0x104000ab  beqz        $v0, . + 4 + (0xAB << 2)
    ctx->pc = 0x40D274u;
    {
        const bool branch_taken_0x40d274 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x40D278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40D274u;
        // 0x40d278: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40d274) {
            ctx->pc = 0x40D524u;
            goto label_40d524;
        }
    }
    ctx->pc = 0x40D27Cu;
    // 0x40d27c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x40d27cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40d280: 0xc12073a  jal         func_481CE8
    ctx->pc = 0x40D280u;
    SET_GPR_U32(ctx, 31, 0x40D288u);
    ctx->pc = 0x40D284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40D280u;
    // 0x40d284: 0x2405000e  addiu       $a1, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481CE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481CE8u, 0x40D280u, 0x40D288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40D288u;
label_40d288:
    // 0x40d288: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x40d288u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40d28c: 0x24050024  addiu       $a1, $zero, 0x24
    ctx->pc = 0x40d28cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x40d290: 0xc12073a  jal         func_481CE8
    ctx->pc = 0x40D290u;
    SET_GPR_U32(ctx, 31, 0x40D298u);
    ctx->pc = 0x40D294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40D290u;
    // 0x40d294: 0x27a60010  addiu       $a2, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481CE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481CE8u, 0x40D290u, 0x40D298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40D298u;
label_40d298:
    // 0x40d298: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x40d298u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x40d29c: 0xc7a30014  lwc1        $f3, 0x14($sp)
    ctx->pc = 0x40d29cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x40d2a0: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x40d2a0u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x40d2a4: 0xc6610008  lwc1        $f1, 0x8($s3)
    ctx->pc = 0x40d2a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x40d2a8: 0x3c013e4c  lui         $at, 0x3E4C
    ctx->pc = 0x40d2a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15948 << 16));
    // 0x40d2ac: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x40d2acu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x40d2b0: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x40d2b0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x40d2b4: 0x46030841  sub.s       $f1, $f1, $f3
    ctx->pc = 0x40d2b4u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[3]);
    // 0x40d2b8: 0x3c013e12  lui         $at, 0x3E12
    ctx->pc = 0x40d2b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15890 << 16));
    // 0x40d2bc: 0x34214925  ori         $at, $at, 0x4925
    ctx->pc = 0x40d2bcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)18725);
    // 0x40d2c0: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x40d2c0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x40d2c4: 0x46030001  sub.s       $f0, $f0, $f3
    ctx->pc = 0x40d2c4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[3]);
    // 0x40d2c8: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x40d2c8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x40d2cc: 0x46040002  mul.s       $f0, $f0, $f4
    ctx->pc = 0x40d2ccu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[4]);
    // 0x40d2d0: 0x460008a4  .word       0x460008A4                   # cvt.w.s     $f2, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x40d2d0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x40d2d4: 0x44031000  mfc1        $v1, $f2
    ctx->pc = 0x40d2d4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x40d2d8: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x40d2d8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x40d2dc: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x40d2dcu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x40d2e0: 0x2228821  addu        $s1, $s1, $v0
    ctx->pc = 0x40d2e0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x40d2e4: 0x1000008f  b           . + 4 + (0x8F << 2)
    ctx->pc = 0x40D2E4u;
    {
        const bool branch_taken_0x40d2e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x40D2E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40D2E4u;
        // 0x40d2e8: 0x2238823  subu        $s1, $s1, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40d2e4) {
            ctx->pc = 0x40D524u;
            goto label_40d524;
        }
    }
    ctx->pc = 0x40D2ECu;
label_40d2ec:
    // 0x40d2ec: 0xc120778  jal         func_481DE0
    ctx->pc = 0x40D2ECu;
    SET_GPR_U32(ctx, 31, 0x40D2F4u);
    ctx->pc = 0x40D2F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40D2ECu;
    // 0x40d2f0: 0x2405000d  addiu       $a1, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481DE0u, 0x40D2ECu, 0x40D2F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40D2F4u;
label_40d2f4:
    // 0x40d2f4: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x40D2F4u;
    {
        const bool branch_taken_0x40d2f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x40D2F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40D2F4u;
        // 0x40d2f8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40d2f4) {
            ctx->pc = 0x40D358u;
            goto label_40d358;
        }
    }
    ctx->pc = 0x40D2FCu;
    // 0x40d2fc: 0xc1782c2  jal         func_5E0B08
    ctx->pc = 0x40D2FCu;
    SET_GPR_U32(ctx, 31, 0x40D304u);
    ctx->pc = 0x5E0B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B08u, 0x40D2FCu, 0x40D304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40D304u;
label_40d304:
    // 0x40d304: 0x9263001b  lbu         $v1, 0x1B($s3)
    ctx->pc = 0x40d304u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 27)));
    // 0x40d308: 0x10430013  beq         $v0, $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x40D308u;
    {
        const bool branch_taken_0x40d308 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x40D30Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40D308u;
        // 0x40d30c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40d308) {
            ctx->pc = 0x40D358u;
            goto label_40d358;
        }
    }
    ctx->pc = 0x40D310u;
    // 0x40d310: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x40d310u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x40d314: 0xc12073a  jal         func_481CE8
    ctx->pc = 0x40D314u;
    SET_GPR_U32(ctx, 31, 0x40D31Cu);
    ctx->pc = 0x40D318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40D314u;
    // 0x40d318: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481CE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481CE8u, 0x40D314u, 0x40D31Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40D31Cu;
label_40d31c:
    // 0x40d31c: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x40d31cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x40d320: 0xc6620008  lwc1        $f2, 0x8($s3)
    ctx->pc = 0x40d320u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x40d324: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x40d324u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x40d328: 0x3c013e4c  lui         $at, 0x3E4C
    ctx->pc = 0x40d328u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15948 << 16));
    // 0x40d32c: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x40d32cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x40d330: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x40d330u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x40d334: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x40d334u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x40d338: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x40d338u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x40d33c: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x40d33cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x40d340: 0x44112000  mfc1        $s1, $f4
    ctx->pc = 0x40d340u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 17, bits); }
    // 0x40d344: 0x8263001a  lb          $v1, 0x1A($s3)
    ctx->pc = 0x40d344u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 26)));
    // 0x40d348: 0x2622fff6  addiu       $v0, $s1, -0xA
    ctx->pc = 0x40d348u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967286));
    // 0x40d34c: 0x38630006  xori        $v1, $v1, 0x6
    ctx->pc = 0x40d34cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)6);
    // 0x40d350: 0x10000075  b           . + 4 + (0x75 << 2)
    ctx->pc = 0x40D350u;
    {
        const bool branch_taken_0x40d350 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x40D354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40D350u;
        // 0x40d354: 0x223100b  movn        $v0, $s1, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40d350) {
            ctx->pc = 0x40D528u;
            goto label_40d528;
        }
    }
    ctx->pc = 0x40D358u;
label_40d358:
    // 0x40d358: 0xc120778  jal         func_481DE0
    ctx->pc = 0x40D358u;
    SET_GPR_U32(ctx, 31, 0x40D360u);
    ctx->pc = 0x40D35Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40D358u;
    // 0x40d35c: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481DE0u, 0x40D358u, 0x40D360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40D360u;
label_40d360:
    // 0x40d360: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x40D360u;
    {
        const bool branch_taken_0x40d360 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x40D364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40D360u;
        // 0x40d364: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40d360) {
            ctx->pc = 0x40D38Cu;
            goto label_40d38c;
        }
    }
    ctx->pc = 0x40D368u;
    // 0x40d368: 0xc120756  jal         func_481D58
    ctx->pc = 0x40D368u;
    SET_GPR_U32(ctx, 31, 0x40D370u);
    ctx->pc = 0x40D36Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40D368u;
    // 0x40d36c: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481D58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481D58u, 0x40D368u, 0x40D370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40D370u;
label_40d370:
    // 0x40d370: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x40D370u;
    {
        const bool branch_taken_0x40d370 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x40D374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40D370u;
        // 0x40d374: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40d370) {
            ctx->pc = 0x40D390u;
            goto label_40d390;
        }
    }
    ctx->pc = 0x40D378u;
    // 0x40d378: 0x90500001  lbu         $s0, 0x1($v0)
    ctx->pc = 0x40d378u;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x40d37c: 0xc1782c2  jal         func_5E0B08
    ctx->pc = 0x40D37Cu;
    SET_GPR_U32(ctx, 31, 0x40D384u);
    ctx->pc = 0x40D380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40D37Cu;
    // 0x40d380: 0x2411fff6  addiu       $s1, $zero, -0xA (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967286));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B08u, 0x40D37Cu, 0x40D384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40D384u;
label_40d384:
    // 0x40d384: 0x2028026  xor         $s0, $s0, $v0
    ctx->pc = 0x40d384u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) ^ GPR_U64(ctx, 2));
    // 0x40d388: 0x10880b  movn        $s1, $zero, $s0
    ctx->pc = 0x40d388u;
    if (GPR_U64(ctx, 16) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
label_40d38c:
    // 0x40d38c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x40d38cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_40d390:
    // 0x40d390: 0xc120778  jal         func_481DE0
    ctx->pc = 0x40D390u;
    SET_GPR_U32(ctx, 31, 0x40D398u);
    ctx->pc = 0x40D394u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40D390u;
    // 0x40d394: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481DE0u, 0x40D390u, 0x40D398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40D398u;
label_40d398:
    // 0x40d398: 0x2623ffec  addiu       $v1, $s1, -0x14
    ctx->pc = 0x40d398u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967276));
    // 0x40d39c: 0xc1782c2  jal         func_5E0B08
    ctx->pc = 0x40D39Cu;
    SET_GPR_U32(ctx, 31, 0x40D3A4u);
    ctx->pc = 0x40D3A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40D39Cu;
    // 0x40d3a0: 0x62880b  movn        $s1, $v1, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B08u, 0x40D39Cu, 0x40D3A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40D3A4u;
label_40d3a4:
    // 0x40d3a4: 0x9263001b  lbu         $v1, 0x1B($s3)
    ctx->pc = 0x40d3a4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 27)));
    // 0x40d3a8: 0x14430047  bne         $v0, $v1, . + 4 + (0x47 << 2)
    ctx->pc = 0x40D3A8u;
    {
        const bool branch_taken_0x40d3a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x40D3ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40D3A8u;
        // 0x40d3ac: 0x2403fffe  addiu       $v1, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40d3a8) {
            ctx->pc = 0x40D4C8u;
            goto label_40d4c8;
        }
    }
    ctx->pc = 0x40D3B0u;
    // 0x40d3b0: 0x8262001a  lb          $v0, 0x1A($s3)
    ctx->pc = 0x40d3b0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 26)));
    // 0x40d3b4: 0x2624fff6  addiu       $a0, $s1, -0xA
    ctx->pc = 0x40d3b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967286));
    // 0x40d3b8: 0x431026  xor         $v0, $v0, $v1
    ctx->pc = 0x40d3b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x40d3bc: 0xc16da52  jal         func_5B6948
    ctx->pc = 0x40D3BCu;
    SET_GPR_U32(ctx, 31, 0x40D3C4u);
    ctx->pc = 0x40D3C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40D3BCu;
    // 0x40d3c0: 0x82880a  movz        $s1, $a0, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B6948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6948u, 0x40D3BCu, 0x40D3C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40D3C4u;
label_40d3c4:
    // 0x40d3c4: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x40D3C4u;
    {
        const bool branch_taken_0x40d3c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x40d3c4) {
            ctx->pc = 0x40D3C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x40D3C4u;
            // 0x40d3c8: 0x8262001a  lb          $v0, 0x1A($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 26)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x40D3E0u;
            goto label_40d3e0;
        }
    }
    ctx->pc = 0x40D3CCu;
    // 0x40d3cc: 0xc6600010  lwc1        $f0, 0x10($s3)
    ctx->pc = 0x40d3ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x40d3d0: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x40d3d0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x40d3d4: 0x44022000  mfc1        $v0, $f4
    ctx->pc = 0x40d3d4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x40d3d8: 0x2228821  addu        $s1, $s1, $v0
    ctx->pc = 0x40d3d8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x40d3dc: 0x8262001a  lb          $v0, 0x1A($s3)
    ctx->pc = 0x40d3dcu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 26)));
label_40d3e0:
    // 0x40d3e0: 0x26230005  addiu       $v1, $s1, 0x5
    ctx->pc = 0x40d3e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 5));
    // 0x40d3e4: 0x38420006  xori        $v0, $v0, 0x6
    ctx->pc = 0x40d3e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)6);
    // 0x40d3e8: 0xc16d9a6  jal         func_5B6698
    ctx->pc = 0x40D3E8u;
    SET_GPR_U32(ctx, 31, 0x40D3F0u);
    ctx->pc = 0x40D3ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40D3E8u;
    // 0x40d3ec: 0x62880a  movz        $s1, $v1, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B6698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6698u, 0x40D3E8u, 0x40D3F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40D3F0u;
label_40d3f0:
    // 0x40d3f0: 0x10400027  beqz        $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x40D3F0u;
    {
        const bool branch_taken_0x40d3f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x40D3F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40D3F0u;
        // 0x40d3f4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40d3f0) {
            ctx->pc = 0x40D490u;
            goto label_40d490;
        }
    }
    ctx->pc = 0x40D3F8u;
    // 0x40d3f8: 0xc120778  jal         func_481DE0
    ctx->pc = 0x40D3F8u;
    SET_GPR_U32(ctx, 31, 0x40D400u);
    ctx->pc = 0x40D3FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40D3F8u;
    // 0x40d3fc: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481DE0u, 0x40D3F8u, 0x40D400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40D400u;
label_40d400:
    // 0x40d400: 0x10400023  beqz        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x40D400u;
    {
        const bool branch_taken_0x40d400 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x40d400) {
            ctx->pc = 0x40D490u;
            goto label_40d490;
        }
    }
    ctx->pc = 0x40D408u;
    // 0x40d408: 0xc6610010  lwc1        $f1, 0x10($s3)
    ctx->pc = 0x40d408u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x40d40c: 0x3c0141a0  lui         $at, 0x41A0
    ctx->pc = 0x40d40cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16800 << 16));
    // 0x40d410: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x40d410u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x40d414: 0x0  nop
    ctx->pc = 0x40d414u;
    // NOP
    // 0x40d418: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x40d418u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x40d41c: 0x0  nop
    ctx->pc = 0x40d41cu;
    // NOP
    // 0x40d420: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x40D420u;
    {
        const bool branch_taken_0x40d420 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x40d420) {
            ctx->pc = 0x40D424u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x40D420u;
            // 0x40d424: 0x26310005  addiu       $s1, $s1, 0x5 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x40D428u;
            goto label_40d428;
        }
    }
    ctx->pc = 0x40D428u;
label_40d428:
    // 0x40d428: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x40d428u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x40d42c: 0x0  nop
    ctx->pc = 0x40d42cu;
    // NOP
    // 0x40d430: 0x4601a034  c.lt.s      $f20, $f1
    ctx->pc = 0x40d430u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x40d434: 0x0  nop
    ctx->pc = 0x40d434u;
    // NOP
    // 0x40d438: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x40D438u;
    {
        const bool branch_taken_0x40d438 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x40d438) {
            ctx->pc = 0x40D43Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x40D438u;
            // 0x40d43c: 0x26310003  addiu       $s1, $s1, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x40D440u;
            goto label_40d440;
        }
    }
    ctx->pc = 0x40D440u;
label_40d440:
    // 0x40d440: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x40d440u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40d444: 0xc120778  jal         func_481DE0
    ctx->pc = 0x40D444u;
    SET_GPR_U32(ctx, 31, 0x40D44Cu);
    ctx->pc = 0x40D448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40D444u;
    // 0x40d448: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481DE0u, 0x40D444u, 0x40D44Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40D44Cu;
label_40d44c:
    // 0x40d44c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x40D44Cu;
    {
        const bool branch_taken_0x40d44c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x40d44c) {
            ctx->pc = 0x40D468u;
            goto label_40d468;
        }
    }
    ctx->pc = 0x40D454u;
    // 0x40d454: 0xc6600010  lwc1        $f0, 0x10($s3)
    ctx->pc = 0x40d454u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x40d458: 0x46140032  c.eq.s      $f0, $f20
    ctx->pc = 0x40d458u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x40d45c: 0x0  nop
    ctx->pc = 0x40d45cu;
    // NOP
    // 0x40d460: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x40D460u;
    {
        const bool branch_taken_0x40d460 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x40D464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40D460u;
        // 0x40d464: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40d460) {
            ctx->pc = 0x40D47Cu;
            goto label_40d47c;
        }
    }
    ctx->pc = 0x40D468u;
label_40d468:
    // 0x40d468: 0xc123d14  jal         func_48F450
    ctx->pc = 0x40D468u;
    SET_GPR_U32(ctx, 31, 0x40D470u);
    ctx->pc = 0x40D46Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40D468u;
    // 0x40d46c: 0x24040023  addiu       $a0, $zero, 0x23 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F450u, 0x40D468u, 0x40D470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40D470u;
label_40d470:
    // 0x40d470: 0x2623fff8  addiu       $v1, $s1, -0x8
    ctx->pc = 0x40d470u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967288));
    // 0x40d474: 0x62880a  movz        $s1, $v1, $v0
    ctx->pc = 0x40d474u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 3));
    // 0x40d478: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x40d478u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_40d47c:
    // 0x40d47c: 0xc120778  jal         func_481DE0
    ctx->pc = 0x40D47Cu;
    SET_GPR_U32(ctx, 31, 0x40D484u);
    ctx->pc = 0x40D480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40D47Cu;
    // 0x40d480: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481DE0u, 0x40D47Cu, 0x40D484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40D484u;
label_40d484:
    // 0x40d484: 0x2623fffd  addiu       $v1, $s1, -0x3
    ctx->pc = 0x40d484u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967293));
    // 0x40d488: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x40D488u;
    {
        const bool branch_taken_0x40d488 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x40D48Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40D488u;
        // 0x40d48c: 0x62880b  movn        $s1, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40d488) {
            ctx->pc = 0x40D524u;
            goto label_40d524;
        }
    }
    ctx->pc = 0x40D490u;
label_40d490:
    // 0x40d490: 0xc16da52  jal         func_5B6948
    ctx->pc = 0x40D490u;
    SET_GPR_U32(ctx, 31, 0x40D498u);
    ctx->pc = 0x5B6948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6948u, 0x40D490u, 0x40D498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40D498u;
label_40d498:
    // 0x40d498: 0x14400023  bnez        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x40D498u;
    {
        const bool branch_taken_0x40d498 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x40D49Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40D498u;
        // 0x40d49c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40d498) {
            ctx->pc = 0x40D528u;
            goto label_40d528;
        }
    }
    ctx->pc = 0x40D4A0u;
    // 0x40d4a0: 0xc6610010  lwc1        $f1, 0x10($s3)
    ctx->pc = 0x40d4a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x40d4a4: 0x3c014170  lui         $at, 0x4170
    ctx->pc = 0x40d4a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16752 << 16));
    // 0x40d4a8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x40d4a8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x40d4ac: 0x0  nop
    ctx->pc = 0x40d4acu;
    // NOP
    // 0x40d4b0: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x40d4b0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x40d4b4: 0x0  nop
    ctx->pc = 0x40d4b4u;
    // NOP
    // 0x40d4b8: 0x4503001a  bc1tl       . + 4 + (0x1A << 2)
    ctx->pc = 0x40D4B8u;
    {
        const bool branch_taken_0x40d4b8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x40d4b8) {
            ctx->pc = 0x40D4BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x40D4B8u;
            // 0x40d4bc: 0x26310005  addiu       $s1, $s1, 0x5 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x40D524u;
            goto label_40d524;
        }
    }
    ctx->pc = 0x40D4C0u;
    // 0x40d4c0: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x40D4C0u;
    {
        const bool branch_taken_0x40d4c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x40D4C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40D4C0u;
        // 0x40d4c4: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40d4c0) {
            ctx->pc = 0x40D52Cu;
            goto label_40d52c;
        }
    }
    ctx->pc = 0x40D4C8u;
label_40d4c8:
    // 0x40d4c8: 0xc16da52  jal         func_5B6948
    ctx->pc = 0x40D4C8u;
    SET_GPR_U32(ctx, 31, 0x40D4D0u);
    ctx->pc = 0x5B6948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6948u, 0x40D4C8u, 0x40D4D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40D4D0u;
label_40d4d0:
    // 0x40d4d0: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x40D4D0u;
    {
        const bool branch_taken_0x40d4d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x40d4d0) {
            ctx->pc = 0x40D4D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x40D4D0u;
            // 0x40d4d4: 0x8262001a  lb          $v0, 0x1A($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 26)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x40D4ECu;
            goto label_40d4ec;
        }
    }
    ctx->pc = 0x40D4D8u;
    // 0x40d4d8: 0xc6600010  lwc1        $f0, 0x10($s3)
    ctx->pc = 0x40d4d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x40d4dc: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x40d4dcu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x40d4e0: 0x44022000  mfc1        $v0, $f4
    ctx->pc = 0x40d4e0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x40d4e4: 0x2228823  subu        $s1, $s1, $v0
    ctx->pc = 0x40d4e4u;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x40d4e8: 0x8262001a  lb          $v0, 0x1A($s3)
    ctx->pc = 0x40d4e8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 26)));
label_40d4ec:
    // 0x40d4ec: 0x2623fff6  addiu       $v1, $s1, -0xA
    ctx->pc = 0x40d4ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967286));
    // 0x40d4f0: 0x38420006  xori        $v0, $v0, 0x6
    ctx->pc = 0x40d4f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)6);
    // 0x40d4f4: 0xc16da52  jal         func_5B6948
    ctx->pc = 0x40D4F4u;
    SET_GPR_U32(ctx, 31, 0x40D4FCu);
    ctx->pc = 0x40D4F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40D4F4u;
    // 0x40d4f8: 0x62880a  movz        $s1, $v1, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B6948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6948u, 0x40D4F4u, 0x40D4FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40D4FCu;
label_40d4fc:
    // 0x40d4fc: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x40D4FCu;
    {
        const bool branch_taken_0x40d4fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x40D500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40D4FCu;
        // 0x40d500: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40d4fc) {
            ctx->pc = 0x40D528u;
            goto label_40d528;
        }
    }
    ctx->pc = 0x40D504u;
    // 0x40d504: 0xc6610010  lwc1        $f1, 0x10($s3)
    ctx->pc = 0x40d504u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x40d508: 0x3c014170  lui         $at, 0x4170
    ctx->pc = 0x40d508u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16752 << 16));
    // 0x40d50c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x40d50cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x40d510: 0x0  nop
    ctx->pc = 0x40d510u;
    // NOP
    // 0x40d514: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x40d514u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x40d518: 0x0  nop
    ctx->pc = 0x40d518u;
    // NOP
    // 0x40d51c: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x40D51Cu;
    {
        const bool branch_taken_0x40d51c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x40d51c) {
            ctx->pc = 0x40D520u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x40D51Cu;
            // 0x40d520: 0x2631fffb  addiu       $s1, $s1, -0x5 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967291));
            ctx->in_delay_slot = false;
            ctx->pc = 0x40D524u;
            goto label_40d524;
        }
    }
    ctx->pc = 0x40D524u;
label_40d524:
    // 0x40d524: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x40d524u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_40d528:
    // 0x40d528: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x40d528u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_40d52c:
    // 0x40d52c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x40d52cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x40d530: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x40d530u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x40d534: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x40d534u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x40d538: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x40d538u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x40d53c: 0xc7b40070  lwc1        $f20, 0x70($sp)
    ctx->pc = 0x40d53cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x40d540: 0x3e00008  jr          $ra
    ctx->pc = 0x40D540u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x40D544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40D540u;
        // 0x40d544: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x40D540u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x40D548u;
}
