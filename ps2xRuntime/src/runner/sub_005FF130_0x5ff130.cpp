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

// Function: sub_005FF130
// Address: 0x5ff130 - 0x5ff370
void sub_005FF130_0x5ff130(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005FF130_0x5ff130");
#endif

    switch (ctx->pc) {
        case 0x5ff19cu: goto label_5ff19c;
        default: break;
    }

    ctx->pc = 0x5ff130u;

    // 0x5ff130: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x5ff130u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x5ff134: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5ff134u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5ff138: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x5ff138u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x5ff13c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x5ff13cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x5ff140: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5ff140u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ff144: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x5ff144u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x5ff148: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x5ff148u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x5ff14c: 0x26120428  addiu       $s2, $s0, 0x428
    ctx->pc = 0x5ff14cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 1064));
    // 0x5ff150: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x5ff150u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x5ff154: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x5ff154u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ff158: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5ff158u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5ff15c: 0xe7b40060  swc1        $f20, 0x60($sp)
    ctx->pc = 0x5ff15cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x5ff160: 0x8e030414  lw          $v1, 0x414($s0)
    ctx->pc = 0x5ff160u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1044)));
    // 0x5ff164: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5FF164u;
    {
        const bool branch_taken_0x5ff164 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5FF168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FF164u;
        // 0x5ff168: 0x26710428  addiu       $s1, $s3, 0x428 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 1064));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ff164) {
            ctx->pc = 0x5FF180u;
            goto label_5ff180;
        }
    }
    ctx->pc = 0x5FF16Cu;
    // 0x5ff16c: 0x3c013d75  lui         $at, 0x3D75
    ctx->pc = 0x5ff16cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15733 << 16));
    // 0x5ff170: 0x3421c28f  ori         $at, $at, 0xC28F
    ctx->pc = 0x5ff170u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)49807);
    // 0x5ff174: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x5ff174u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x5ff178: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x5FF178u;
    {
        const bool branch_taken_0x5ff178 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FF17Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FF178u;
        // 0x5ff17c: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ff178) {
            ctx->pc = 0x5FF190u;
            goto label_5ff190;
        }
    }
    ctx->pc = 0x5FF180u;
label_5ff180:
    // 0x5ff180: 0x3c013e33  lui         $at, 0x3E33
    ctx->pc = 0x5ff180u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15923 << 16));
    // 0x5ff184: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x5ff184u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x5ff188: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x5ff188u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x5ff18c: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x5ff18cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5ff190:
    // 0x5ff190: 0x8e6401c8  lw          $a0, 0x1C8($s3)
    ctx->pc = 0x5ff190u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 456)));
    // 0x5ff194: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x5FF194u;
    SET_GPR_U32(ctx, 31, 0x5FF19Cu);
    ctx->pc = 0x5FF198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FF194u;
    // 0x5ff198: 0x8e0501c8  lw          $a1, 0x1C8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x5FF194u, 0x5FF19Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FF19Cu;
label_5ff19c:
    // 0x5ff19c: 0x3c030067  lui         $v1, 0x67
    ctx->pc = 0x5ff19cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)103 << 16));
    // 0x5ff1a0: 0x34631c72  ori         $v1, $v1, 0x1C72
    ctx->pc = 0x5ff1a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)7282);
    // 0x5ff1a4: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x5ff1a4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x5ff1a8: 0x1460000c  bnez        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x5FF1A8u;
    {
        const bool branch_taken_0x5ff1a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5FF1ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FF1A8u;
        // 0x5ff1ac: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ff1a8) {
            ctx->pc = 0x5FF1DCu;
            goto label_5ff1dc;
        }
    }
    ctx->pc = 0x5FF1B0u;
    // 0x5ff1b0: 0x8e0201c8  lw          $v0, 0x1C8($s0)
    ctx->pc = 0x5ff1b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    // 0x5ff1b4: 0x3c0400ff  lui         $a0, 0xFF
    ctx->pc = 0x5ff1b4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)255 << 16));
    // 0x5ff1b8: 0x8e6601c8  lw          $a2, 0x1C8($s3)
    ctx->pc = 0x5ff1b8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 456)));
    // 0x5ff1bc: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x5ff1bcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x5ff1c0: 0x3c030080  lui         $v1, 0x80
    ctx->pc = 0x5ff1c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)128 << 16));
    // 0x5ff1c4: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x5ff1c4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5ff1c8: 0x461023  subu        $v0, $v0, $a2
    ctx->pc = 0x5ff1c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x5ff1cc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x5ff1ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5ff1d0: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x5ff1d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x5ff1d4: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x5ff1d4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x5ff1d8: 0xa3380b  movn        $a3, $a1, $v1
    ctx->pc = 0x5ff1d8u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 5));
label_5ff1dc:
    // 0x5ff1dc: 0xc6410010  lwc1        $f1, 0x10($s2)
    ctx->pc = 0x5ff1dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5ff1e0: 0xc6200010  lwc1        $f0, 0x10($s1)
    ctx->pc = 0x5ff1e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5ff1e4: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5ff1e4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5ff1e8: 0x0  nop
    ctx->pc = 0x5ff1e8u;
    // NOP
    // 0x5ff1ec: 0x4502000f  bc1fl       . + 4 + (0xF << 2)
    ctx->pc = 0x5FF1ECu;
    {
        const bool branch_taken_0x5ff1ec = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5ff1ec) {
            ctx->pc = 0x5FF1F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5FF1ECu;
            // 0x5ff1f0: 0xc6200000  lwc1        $f0, 0x0($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x5FF22Cu;
            goto label_5ff22c;
        }
    }
    ctx->pc = 0x5FF1F4u;
    // 0x5ff1f4: 0xc6400000  lwc1        $f0, 0x0($s2)
    ctx->pc = 0x5ff1f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5ff1f8: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x5ff1f8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5ff1fc: 0x0  nop
    ctx->pc = 0x5ff1fcu;
    // NOP
    // 0x5ff200: 0x45000048  bc1f        . + 4 + (0x48 << 2)
    ctx->pc = 0x5FF200u;
    {
        const bool branch_taken_0x5ff200 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5FF204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FF200u;
        // 0x5ff204: 0x24030014  addiu       $v1, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ff200) {
            ctx->pc = 0x5FF324u;
            goto label_5ff324;
        }
    }
    ctx->pc = 0x5FF208u;
    // 0x5ff208: 0x2404003c  addiu       $a0, $zero, 0x3C
    ctx->pc = 0x5ff208u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x5ff20c: 0xe31818  mult        $v1, $a3, $v1
    ctx->pc = 0x5ff20cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5ff210: 0x2842018  mult        $a0, $s4, $a0
    ctx->pc = 0x5ff210u;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x5ff214: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x5ff214u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x5ff218: 0x24428d28  addiu       $v0, $v0, -0x72D8
    ctx->pc = 0x5ff218u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937896));
    // 0x5ff21c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x5ff21cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x5ff220: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x5ff220u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x5ff224: 0x10000048  b           . + 4 + (0x48 << 2)
    ctx->pc = 0x5FF224u;
    {
        const bool branch_taken_0x5ff224 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FF228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FF224u;
        // 0x5ff228: 0x8c420004  lw          $v0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ff224) {
            ctx->pc = 0x5FF348u;
            goto label_5ff348;
        }
    }
    ctx->pc = 0x5FF22Cu;
label_5ff22c:
    // 0x5ff22c: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x5ff22cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5ff230: 0x0  nop
    ctx->pc = 0x5ff230u;
    // NOP
    // 0x5ff234: 0x4500001b  bc1f        . + 4 + (0x1B << 2)
    ctx->pc = 0x5FF234u;
    {
        const bool branch_taken_0x5ff234 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5FF238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FF234u;
        // 0x5ff238: 0xc6410014  lwc1        $f1, 0x14($s2) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ff234) {
            ctx->pc = 0x5FF2A4u;
            goto label_5ff2a4;
        }
    }
    ctx->pc = 0x5FF23Cu;
    // 0x5ff23c: 0xc6200014  lwc1        $f0, 0x14($s1)
    ctx->pc = 0x5ff23cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5ff240: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x5ff240u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5ff244: 0x0  nop
    ctx->pc = 0x5ff244u;
    // NOP
    // 0x5ff248: 0x4500000a  bc1f        . + 4 + (0xA << 2)
    ctx->pc = 0x5FF248u;
    {
        const bool branch_taken_0x5ff248 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5FF24Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FF248u;
        // 0x5ff24c: 0x24030014  addiu       $v1, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ff248) {
            ctx->pc = 0x5FF274u;
            goto label_5ff274;
        }
    }
    ctx->pc = 0x5FF250u;
    // 0x5ff250: 0x2404003c  addiu       $a0, $zero, 0x3C
    ctx->pc = 0x5ff250u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x5ff254: 0xe31818  mult        $v1, $a3, $v1
    ctx->pc = 0x5ff254u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5ff258: 0x2842018  mult        $a0, $s4, $a0
    ctx->pc = 0x5ff258u;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x5ff25c: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x5ff25cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x5ff260: 0x24428d28  addiu       $v0, $v0, -0x72D8
    ctx->pc = 0x5ff260u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937896));
    // 0x5ff264: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x5ff264u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x5ff268: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x5ff268u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x5ff26c: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x5FF26Cu;
    {
        const bool branch_taken_0x5ff26c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FF270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FF26Cu;
        // 0x5ff270: 0x8c420008  lw          $v0, 0x8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ff26c) {
            ctx->pc = 0x5FF348u;
            goto label_5ff348;
        }
    }
    ctx->pc = 0x5FF274u;
label_5ff274:
    // 0x5ff274: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x5ff274u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x5ff278: 0x3c0400ff  lui         $a0, 0xFF
    ctx->pc = 0x5ff278u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)255 << 16));
    // 0x5ff27c: 0x8e6501c8  lw          $a1, 0x1C8($s3)
    ctx->pc = 0x5ff27cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 456)));
    // 0x5ff280: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x5ff280u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x5ff284: 0x3c020080  lui         $v0, 0x80
    ctx->pc = 0x5ff284u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)128 << 16));
    // 0x5ff288: 0x651823  subu        $v1, $v1, $a1
    ctx->pc = 0x5ff288u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x5ff28c: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x5ff28cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x5ff290: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x5ff290u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x5ff294: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x5FF294u;
    {
        const bool branch_taken_0x5ff294 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5FF298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FF294u;
        // 0x5ff298: 0x24030014  addiu       $v1, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ff294) {
            ctx->pc = 0x5FF2DCu;
            goto label_5ff2dc;
        }
    }
    ctx->pc = 0x5FF29Cu;
    // 0x5ff29c: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x5FF29Cu;
    {
        const bool branch_taken_0x5ff29c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FF2A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FF29Cu;
        // 0x5ff2a0: 0x2404003c  addiu       $a0, $zero, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ff29c) {
            ctx->pc = 0x5FF304u;
            goto label_5ff304;
        }
    }
    ctx->pc = 0x5FF2A4u;
label_5ff2a4:
    // 0x5ff2a4: 0xc6200014  lwc1        $f0, 0x14($s1)
    ctx->pc = 0x5ff2a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5ff2a8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x5ff2a8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5ff2ac: 0x0  nop
    ctx->pc = 0x5ff2acu;
    // NOP
    // 0x5ff2b0: 0x4500001c  bc1f        . + 4 + (0x1C << 2)
    ctx->pc = 0x5FF2B0u;
    {
        const bool branch_taken_0x5ff2b0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5FF2B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FF2B0u;
        // 0x5ff2b4: 0x3c0400ff  lui         $a0, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)255 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ff2b0) {
            ctx->pc = 0x5FF324u;
            goto label_5ff324;
        }
    }
    ctx->pc = 0x5FF2B8u;
    // 0x5ff2b8: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x5ff2b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x5ff2bc: 0x8e6501c8  lw          $a1, 0x1C8($s3)
    ctx->pc = 0x5ff2bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 456)));
    // 0x5ff2c0: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x5ff2c0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x5ff2c4: 0x3c020080  lui         $v0, 0x80
    ctx->pc = 0x5ff2c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)128 << 16));
    // 0x5ff2c8: 0x651823  subu        $v1, $v1, $a1
    ctx->pc = 0x5ff2c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x5ff2cc: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x5ff2ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x5ff2d0: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x5ff2d0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x5ff2d4: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x5FF2D4u;
    {
        const bool branch_taken_0x5ff2d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FF2D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FF2D4u;
        // 0x5ff2d8: 0x24030014  addiu       $v1, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ff2d4) {
            ctx->pc = 0x5FF300u;
            goto label_5ff300;
        }
    }
    ctx->pc = 0x5FF2DCu;
label_5ff2dc:
    // 0x5ff2dc: 0x2404003c  addiu       $a0, $zero, 0x3C
    ctx->pc = 0x5ff2dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x5ff2e0: 0xe31818  mult        $v1, $a3, $v1
    ctx->pc = 0x5ff2e0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5ff2e4: 0x2842018  mult        $a0, $s4, $a0
    ctx->pc = 0x5ff2e4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x5ff2e8: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x5ff2e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x5ff2ec: 0x24428d28  addiu       $v0, $v0, -0x72D8
    ctx->pc = 0x5ff2ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937896));
    // 0x5ff2f0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x5ff2f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x5ff2f4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x5ff2f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x5ff2f8: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x5FF2F8u;
    {
        const bool branch_taken_0x5ff2f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FF2FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FF2F8u;
        // 0x5ff2fc: 0x8c420010  lw          $v0, 0x10($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ff2f8) {
            ctx->pc = 0x5FF348u;
            goto label_5ff348;
        }
    }
    ctx->pc = 0x5FF300u;
label_5ff300:
    // 0x5ff300: 0x2404003c  addiu       $a0, $zero, 0x3C
    ctx->pc = 0x5ff300u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
label_5ff304:
    // 0x5ff304: 0xe31818  mult        $v1, $a3, $v1
    ctx->pc = 0x5ff304u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5ff308: 0x2842018  mult        $a0, $s4, $a0
    ctx->pc = 0x5ff308u;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x5ff30c: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x5ff30cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x5ff310: 0x24428d28  addiu       $v0, $v0, -0x72D8
    ctx->pc = 0x5ff310u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937896));
    // 0x5ff314: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x5ff314u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x5ff318: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x5ff318u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x5ff31c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x5FF31Cu;
    {
        const bool branch_taken_0x5ff31c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FF320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FF31Cu;
        // 0x5ff320: 0x8c42000c  lw          $v0, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ff31c) {
            ctx->pc = 0x5FF348u;
            goto label_5ff348;
        }
    }
    ctx->pc = 0x5FF324u;
label_5ff324:
    // 0x5ff324: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x5ff324u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x5ff328: 0x2404003c  addiu       $a0, $zero, 0x3C
    ctx->pc = 0x5ff328u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x5ff32c: 0xe21018  mult        $v0, $a3, $v0
    ctx->pc = 0x5ff32cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x5ff330: 0x2842018  mult        $a0, $s4, $a0
    ctx->pc = 0x5ff330u;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x5ff334: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x5ff334u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
    // 0x5ff338: 0x24638d28  addiu       $v1, $v1, -0x72D8
    ctx->pc = 0x5ff338u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294937896));
    // 0x5ff33c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x5ff33cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x5ff340: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x5ff340u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x5ff344: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x5ff344u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_5ff348:
    // 0x5ff348: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x5ff348u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5ff34c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x5ff34cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5ff350: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x5ff350u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5ff354: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x5ff354u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5ff358: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x5ff358u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5ff35c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5ff35cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5ff360: 0xc7b40060  lwc1        $f20, 0x60($sp)
    ctx->pc = 0x5ff360u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5ff364: 0x3e00008  jr          $ra
    ctx->pc = 0x5FF364u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5FF368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FF364u;
        // 0x5ff368: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5FF364u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5FF36Cu;
    // 0x5ff36c: 0x0  nop
    ctx->pc = 0x5ff36cu;
    // NOP
}
