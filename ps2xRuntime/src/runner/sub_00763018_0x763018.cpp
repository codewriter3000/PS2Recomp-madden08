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

// Function: sub_00763018
// Address: 0x763018 - 0x763568
void sub_00763018_0x763018(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00763018_0x763018");
#endif

    switch (ctx->pc) {
        case 0x763064u: goto label_763064;
        case 0x76307cu: goto label_76307c;
        case 0x76308cu: goto label_76308c;
        case 0x7630acu: goto label_7630ac;
        case 0x7630c8u: goto label_7630c8;
        case 0x7630f8u: goto label_7630f8;
        case 0x76311cu: goto label_76311c;
        case 0x763144u: goto label_763144;
        case 0x763168u: goto label_763168;
        case 0x76317cu: goto label_76317c;
        case 0x763190u: goto label_763190;
        case 0x7631b0u: goto label_7631b0;
        case 0x7631c8u: goto label_7631c8;
        case 0x7631dcu: goto label_7631dc;
        case 0x7631f4u: goto label_7631f4;
        case 0x763208u: goto label_763208;
        case 0x763224u: goto label_763224;
        case 0x763230u: goto label_763230;
        case 0x763258u: goto label_763258;
        case 0x7632ecu: goto label_7632ec;
        case 0x763374u: goto label_763374;
        case 0x763400u: goto label_763400;
        case 0x763498u: goto label_763498;
        case 0x7634b4u: goto label_7634b4;
        case 0x7634e8u: goto label_7634e8;
        default: break;
    }

    ctx->pc = 0x763018u;

    // 0x763018: 0x27bdfe60  addiu       $sp, $sp, -0x1A0
    ctx->pc = 0x763018u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966880));
    // 0x76301c: 0x7fb30140  sq          $s3, 0x140($sp)
    ctx->pc = 0x76301cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 19));
    // 0x763020: 0x7fb40130  sq          $s4, 0x130($sp)
    ctx->pc = 0x763020u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 20));
    // 0x763024: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x763024u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x763028: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x763028u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76302c: 0x7fb00170  sq          $s0, 0x170($sp)
    ctx->pc = 0x76302cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 16));
    // 0x763030: 0x7fb20150  sq          $s2, 0x150($sp)
    ctx->pc = 0x763030u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 18));
    // 0x763034: 0x7fb70100  sq          $s7, 0x100($sp)
    ctx->pc = 0x763034u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 23));
    // 0x763038: 0xe7b60190  swc1        $f22, 0x190($sp)
    ctx->pc = 0x763038u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 400), bits); }
    // 0x76303c: 0xe7b50188  swc1        $f21, 0x188($sp)
    ctx->pc = 0x76303cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 392), bits); }
    // 0x763040: 0xe7b40180  swc1        $f20, 0x180($sp)
    ctx->pc = 0x763040u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 384), bits); }
    // 0x763044: 0x7fb10160  sq          $s1, 0x160($sp)
    ctx->pc = 0x763044u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 17));
    // 0x763048: 0x7fb50120  sq          $s5, 0x120($sp)
    ctx->pc = 0x763048u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 21));
    // 0x76304c: 0x7fb60110  sq          $s6, 0x110($sp)
    ctx->pc = 0x76304cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 22));
    // 0x763050: 0x7fbe00f0  sq          $fp, 0xF0($sp)
    ctx->pc = 0x763050u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 30));
    // 0x763054: 0xffbf00e0  sd          $ra, 0xE0($sp)
    ctx->pc = 0x763054u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 224), GPR_U64(ctx, 31));
    // 0x763058: 0xafa700d0  sw          $a3, 0xD0($sp)
    ctx->pc = 0x763058u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 7));
    // 0x76305c: 0xc1d8ac0  jal         func_762B00
    ctx->pc = 0x76305Cu;
    SET_GPR_U32(ctx, 31, 0x763064u);
    ctx->pc = 0x763060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76305Cu;
    // 0x763060: 0xafa800d4  sw          $t0, 0xD4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 212), GPR_U32(ctx, 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x762B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x762B00u, 0x76305Cu, 0x763064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x763064u;
label_763064:
    // 0x763064: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x763064u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x763068: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x763068u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x76306c: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x76306cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x763070: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x763070u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x763074: 0xc1d8a46  jal         func_762918
    ctx->pc = 0x763074u;
    SET_GPR_U32(ctx, 31, 0x76307Cu);
    ctx->pc = 0x763078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x763074u;
    // 0x763078: 0x2685ffff  addiu       $a1, $s4, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x762918u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x762918u, 0x763074u, 0x76307Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76307Cu;
label_76307c:
    // 0x76307c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x76307cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x763080: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x763080u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x763084: 0xc1d8a46  jal         func_762918
    ctx->pc = 0x763084u;
    SET_GPR_U32(ctx, 31, 0x76308Cu);
    ctx->pc = 0x763088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x763084u;
    // 0x763088: 0x46000546  mov.s       $f21, $f0 (Delay Slot)
    ctx->f[21] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x762918u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x762918u, 0x763084u, 0x76308Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76308Cu;
label_76308c:
    // 0x76308c: 0x27b20050  addiu       $s2, $sp, 0x50
    ctx->pc = 0x76308cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x763090: 0x46000586  mov.s       $f22, $f0
    ctx->pc = 0x763090u;
    ctx->f[22] = FPU_MOV_S(ctx->f[0]);
    // 0x763094: 0xe7b40050  swc1        $f20, 0x50($sp)
    ctx->pc = 0x763094u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x763098: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x763098u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76309c: 0xafa00054  sw          $zero, 0x54($sp)
    ctx->pc = 0x76309cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 0));
    // 0x7630a0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x7630a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7630a4: 0xc1fcdc0  jal         func_7F3700
    ctx->pc = 0x7630A4u;
    SET_GPR_U32(ctx, 31, 0x7630ACu);
    ctx->pc = 0x7630A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7630A4u;
    // 0x7630a8: 0xafa00058  sw          $zero, 0x58($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3700u, 0x7630A4u, 0x7630ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7630ACu;
label_7630ac:
    // 0x7630ac: 0x27b00040  addiu       $s0, $sp, 0x40
    ctx->pc = 0x7630acu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x7630b0: 0xe7b40040  swc1        $f20, 0x40($sp)
    ctx->pc = 0x7630b0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x7630b4: 0xafa00044  sw          $zero, 0x44($sp)
    ctx->pc = 0x7630b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 0));
    // 0x7630b8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7630b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7630bc: 0xafa00048  sw          $zero, 0x48($sp)
    ctx->pc = 0x7630bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 0));
    // 0x7630c0: 0xc1fcdc0  jal         func_7F3700
    ctx->pc = 0x7630C0u;
    SET_GPR_U32(ctx, 31, 0x7630C8u);
    ctx->pc = 0x7630C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7630C0u;
    // 0x7630c4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3700u, 0x7630C0u, 0x7630C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7630C8u;
label_7630c8:
    // 0x7630c8: 0x8e620020  lw          $v0, 0x20($s3)
    ctx->pc = 0x7630c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 32)));
    // 0x7630cc: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x7630ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x7630d0: 0x16820013  bne         $s4, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x7630D0u;
    {
        const bool branch_taken_0x7630d0 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        ctx->pc = 0x7630D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7630D0u;
        // 0x7630d4: 0x2e820002  sltiu       $v0, $s4, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7630d0) {
            ctx->pc = 0x763120u;
            goto label_763120;
        }
    }
    ctx->pc = 0x7630D8u;
    // 0x7630d8: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x7630d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x7630dc: 0x8e65000c  lw          $a1, 0xC($s3)
    ctx->pc = 0x7630dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x7630e0: 0x2821018  mult        $v0, $s4, $v0
    ctx->pc = 0x7630e0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7630e4: 0x8e660008  lw          $a2, 0x8($s3)
    ctx->pc = 0x7630e4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x7630e8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7630e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7630ec: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x7630ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x7630f0: 0xc1fcf10  jal         func_7F3C40
    ctx->pc = 0x7630F0u;
    SET_GPR_U32(ctx, 31, 0x7630F8u);
    ctx->pc = 0x7630F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7630F0u;
    // 0x7630f4: 0xc23021  addu        $a2, $a2, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C40u, 0x7630F0u, 0x7630F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7630F8u;
label_7630f8:
    // 0x7630f8: 0xc7a00040  lwc1        $f0, 0x40($sp)
    ctx->pc = 0x7630f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7630fc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7630fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x763100: 0xc7a10044  lwc1        $f1, 0x44($sp)
    ctx->pc = 0x763100u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x763104: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x763104u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x763108: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x763108u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x76310c: 0xafa00048  sw          $zero, 0x48($sp)
    ctx->pc = 0x76310cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 0));
    // 0x763110: 0xe7a10040  swc1        $f1, 0x40($sp)
    ctx->pc = 0x763110u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x763114: 0xc1fcdc0  jal         func_7F3700
    ctx->pc = 0x763114u;
    SET_GPR_U32(ctx, 31, 0x76311Cu);
    ctx->pc = 0x763118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x763114u;
    // 0x763118: 0xe7a00044  swc1        $f0, 0x44($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 68), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3700u, 0x763114u, 0x76311Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76311Cu;
label_76311c:
    // 0x76311c: 0x2e820002  sltiu       $v0, $s4, 0x2
    ctx->pc = 0x76311cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_763120:
    // 0x763120: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x763120u;
    {
        const bool branch_taken_0x763120 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x763124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x763120u;
        // 0x763124: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x763120) {
            ctx->pc = 0x763168u;
            goto label_763168;
        }
    }
    ctx->pc = 0x763128u;
    // 0x763128: 0x8e65000c  lw          $a1, 0xC($s3)
    ctx->pc = 0x763128u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x76312c: 0x2821018  mult        $v0, $s4, $v0
    ctx->pc = 0x76312cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x763130: 0x8e660008  lw          $a2, 0x8($s3)
    ctx->pc = 0x763130u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x763134: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x763134u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x763138: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x763138u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x76313c: 0xc1fcf10  jal         func_7F3C40
    ctx->pc = 0x76313Cu;
    SET_GPR_U32(ctx, 31, 0x763144u);
    ctx->pc = 0x763140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76313Cu;
    // 0x763140: 0xc23021  addu        $a2, $a2, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C40u, 0x76313Cu, 0x763144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x763144u;
label_763144:
    // 0x763144: 0xc7a00050  lwc1        $f0, 0x50($sp)
    ctx->pc = 0x763144u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x763148: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x763148u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76314c: 0xc7a10054  lwc1        $f1, 0x54($sp)
    ctx->pc = 0x76314cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x763150: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x763150u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x763154: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x763154u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x763158: 0xafa00058  sw          $zero, 0x58($sp)
    ctx->pc = 0x763158u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 0));
    // 0x76315c: 0xe7a10050  swc1        $f1, 0x50($sp)
    ctx->pc = 0x76315cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x763160: 0xc1fcdc0  jal         func_7F3700
    ctx->pc = 0x763160u;
    SET_GPR_U32(ctx, 31, 0x763168u);
    ctx->pc = 0x763164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x763160u;
    // 0x763164: 0xe7a00054  swc1        $f0, 0x54($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 84), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3700u, 0x763160u, 0x763168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x763168u;
label_763168:
    // 0x763168: 0x27b10060  addiu       $s1, $sp, 0x60
    ctx->pc = 0x763168u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x76316c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x76316cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x763170: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x763170u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x763174: 0xc1fcdde  jal         func_7F3778
    ctx->pc = 0x763174u;
    SET_GPR_U32(ctx, 31, 0x76317Cu);
    ctx->pc = 0x763178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x763174u;
    // 0x763178: 0x4600ab06  mov.s       $f12, $f21 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3778u, 0x763174u, 0x76317Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76317Cu;
label_76317c:
    // 0x76317c: 0x27b20070  addiu       $s2, $sp, 0x70
    ctx->pc = 0x76317cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x763180: 0x4600b306  mov.s       $f12, $f22
    ctx->pc = 0x763180u;
    ctx->f[12] = FPU_MOV_S(ctx->f[22]);
    // 0x763184: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x763184u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x763188: 0xc1fcdde  jal         func_7F3778
    ctx->pc = 0x763188u;
    SET_GPR_U32(ctx, 31, 0x763190u);
    ctx->pc = 0x76318Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x763188u;
    // 0x76318c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3778u, 0x763188u, 0x763190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x763190u;
label_763190:
    // 0x763190: 0x2410000c  addiu       $s0, $zero, 0xC
    ctx->pc = 0x763190u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x763194: 0x8e650008  lw          $a1, 0x8($s3)
    ctx->pc = 0x763194u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x763198: 0x2908018  mult        $s0, $s4, $s0
    ctx->pc = 0x763198u;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x76319c: 0x27b50010  addiu       $s5, $sp, 0x10
    ctx->pc = 0x76319cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x7631a0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x7631a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7631a4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x7631a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7631a8: 0xc1fcef8  jal         func_7F3BE0
    ctx->pc = 0x7631A8u;
    SET_GPR_U32(ctx, 31, 0x7631B0u);
    ctx->pc = 0x7631ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7631A8u;
    // 0x7631ac: 0xb02821  addu        $a1, $a1, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BE0u, 0x7631A8u, 0x7631B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7631B0u;
label_7631b0:
    // 0x7631b0: 0x8e650008  lw          $a1, 0x8($s3)
    ctx->pc = 0x7631b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x7631b4: 0x27b60030  addiu       $s6, $sp, 0x30
    ctx->pc = 0x7631b4u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x7631b8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x7631b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7631bc: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x7631bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7631c0: 0xc1fcf10  jal         func_7F3C40
    ctx->pc = 0x7631C0u;
    SET_GPR_U32(ctx, 31, 0x7631C8u);
    ctx->pc = 0x7631C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7631C0u;
    // 0x7631c4: 0xb02821  addu        $a1, $a1, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C40u, 0x7631C0u, 0x7631C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7631C8u;
label_7631c8:
    // 0x7631c8: 0x8e65000c  lw          $a1, 0xC($s3)
    ctx->pc = 0x7631c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x7631cc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x7631ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7631d0: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x7631d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7631d4: 0xc1fcef8  jal         func_7F3BE0
    ctx->pc = 0x7631D4u;
    SET_GPR_U32(ctx, 31, 0x7631DCu);
    ctx->pc = 0x7631D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7631D4u;
    // 0x7631d8: 0xb02821  addu        $a1, $a1, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BE0u, 0x7631D4u, 0x7631DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7631DCu;
label_7631dc:
    // 0x7631dc: 0x8e65000c  lw          $a1, 0xC($s3)
    ctx->pc = 0x7631dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x7631e0: 0x27b10020  addiu       $s1, $sp, 0x20
    ctx->pc = 0x7631e0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x7631e4: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x7631e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7631e8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7631e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7631ec: 0xc1fcf10  jal         func_7F3C40
    ctx->pc = 0x7631ECu;
    SET_GPR_U32(ctx, 31, 0x7631F4u);
    ctx->pc = 0x7631F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7631ECu;
    // 0x7631f0: 0xb02821  addu        $a1, $a1, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C40u, 0x7631ECu, 0x7631F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7631F4u;
label_7631f4:
    // 0x7631f4: 0x27b00080  addiu       $s0, $sp, 0x80
    ctx->pc = 0x7631f4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x7631f8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x7631f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7631fc: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x7631fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x763200: 0xc1d8a70  jal         func_7629C0
    ctx->pc = 0x763200u;
    SET_GPR_U32(ctx, 31, 0x763208u);
    ctx->pc = 0x763204u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x763200u;
    // 0x763204: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7629C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7629C0u, 0x763200u, 0x763208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x763208u;
label_763208:
    // 0x763208: 0x8e620010  lw          $v0, 0x10($s3)
    ctx->pc = 0x763208u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x76320c: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x76320cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x763210: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x763210u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x763214: 0x106000ad  beqz        $v1, . + 4 + (0xAD << 2)
    ctx->pc = 0x763214u;
    {
        const bool branch_taken_0x763214 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x763218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x763214u;
        // 0x763218: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x763214) {
            ctx->pc = 0x7634CCu;
            goto label_7634cc;
        }
    }
    ctx->pc = 0x76321Cu;
    // 0x76321c: 0xc1fcf72  jal         func_7F3DC8
    ctx->pc = 0x76321Cu;
    SET_GPR_U32(ctx, 31, 0x763224u);
    ctx->pc = 0x763220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76321Cu;
    // 0x763220: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DC8u, 0x76321Cu, 0x763224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x763224u;
label_763224:
    // 0x763224: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x763224u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x763228: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x763228u;
    SET_GPR_U32(ctx, 31, 0x763230u);
    ctx->pc = 0x76322Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x763228u;
    // 0x76322c: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x763228u, 0x763230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x763230u;
label_763230:
    // 0x763230: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x763230u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x763234: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x763234u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x763238: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x763238u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x76323c: 0x53102b  sltu        $v0, $v0, $s3
    ctx->pc = 0x76323cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x763240: 0x62980a  movz        $s3, $v1, $v0
    ctx->pc = 0x763240u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 3));
    // 0x763244: 0x126000a9  beqz        $s3, . + 4 + (0xA9 << 2)
    ctx->pc = 0x763244u;
    {
        const bool branch_taken_0x763244 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x763248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x763244u;
        // 0x763248: 0x27b600a0  addiu       $s6, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        if (branch_taken_0x763244) {
            ctx->pc = 0x7634ECu;
            goto label_7634ec;
        }
    }
    ctx->pc = 0x76324Cu;
    // 0x76324c: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x76324cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x763250: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x763250u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x763254: 0x0  nop
    ctx->pc = 0x763254u;
    // NOP
label_763258:
    // 0x763258: 0x6000006  bltz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x763258u;
    {
        const bool branch_taken_0x763258 = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x76325Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x763258u;
        // 0x76325c: 0x131040  sll         $v0, $s3, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x763258) {
            ctx->pc = 0x763274u;
            goto label_763274;
        }
    }
    ctx->pc = 0x763260u;
    // 0x763260: 0x44906000  mtc1        $s0, $f12
    ctx->pc = 0x763260u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x763264: 0x0  nop
    ctx->pc = 0x763264u;
    // NOP
    // 0x763268: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x763268u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x76326c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x76326Cu;
    {
        const bool branch_taken_0x76326c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x763270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76326Cu;
        // 0x763270: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76326c) {
            ctx->pc = 0x763298u;
            goto label_763298;
        }
    }
    ctx->pc = 0x763274u;
label_763274:
    // 0x763274: 0x32020001  andi        $v0, $s0, 0x1
    ctx->pc = 0x763274u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x763278: 0x101842  srl         $v1, $s0, 1
    ctx->pc = 0x763278u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 16), 1));
    // 0x76327c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x76327cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x763280: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x763280u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x763284: 0x0  nop
    ctx->pc = 0x763284u;
    // NOP
    // 0x763288: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x763288u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x76328c: 0x460c6300  add.s       $f12, $f12, $f12
    ctx->pc = 0x76328cu;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[12]);
    // 0x763290: 0x131040  sll         $v0, $s3, 1
    ctx->pc = 0x763290u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 1));
    // 0x763294: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x763294u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_763298:
    // 0x763298: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x763298u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x76329c: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x76329Cu;
    {
        const bool branch_taken_0x76329c = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x7632A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76329Cu;
        // 0x7632a0: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76329c) {
            ctx->pc = 0x7632B8u;
            goto label_7632b8;
        }
    }
    ctx->pc = 0x7632A4u;
    // 0x7632a4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x7632a4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7632a8: 0x0  nop
    ctx->pc = 0x7632a8u;
    // NOP
    // 0x7632ac: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x7632acu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x7632b0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x7632B0u;
    {
        const bool branch_taken_0x7632b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7632b0) {
            ctx->pc = 0x7632D0u;
            goto label_7632d0;
        }
    }
    ctx->pc = 0x7632B8u;
label_7632b8:
    // 0x7632b8: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x7632b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x7632bc: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x7632bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x7632c0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x7632c0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7632c4: 0x0  nop
    ctx->pc = 0x7632c4u;
    // NOP
    // 0x7632c8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x7632c8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x7632cc: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x7632ccu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_7632d0:
    // 0x7632d0: 0x0  nop
    ctx->pc = 0x7632d0u;
    // NOP
    // 0x7632d4: 0x0  nop
    ctx->pc = 0x7632d4u;
    // NOP
    // 0x7632d8: 0x46006303  div.s       $f12, $f12, $f0
    ctx->pc = 0x7632d8u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = copysignf(INFINITY, ctx->f[12] * 0.0f); } else ctx->f[12] = ctx->f[12] / ctx->f[0];
    // 0x7632dc: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x7632dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7632e0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x7632e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7632e4: 0xc1fcfa4  jal         func_7F3E90
    ctx->pc = 0x7632E4u;
    SET_GPR_U32(ctx, 31, 0x7632ECu);
    ctx->pc = 0x7632E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7632E4u;
    // 0x7632e8: 0x27a60010  addiu       $a2, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3E90u, 0x7632E4u, 0x7632ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7632ECu;
label_7632ec:
    // 0x7632ec: 0x6000006  bltz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7632ECu;
    {
        const bool branch_taken_0x7632ec = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x7632F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7632ECu;
        // 0x7632f0: 0x27a400c0  addiu       $a0, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7632ec) {
            ctx->pc = 0x763308u;
            goto label_763308;
        }
    }
    ctx->pc = 0x7632F4u;
    // 0x7632f4: 0x44906000  mtc1        $s0, $f12
    ctx->pc = 0x7632f4u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x7632f8: 0x0  nop
    ctx->pc = 0x7632f8u;
    // NOP
    // 0x7632fc: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x7632fcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x763300: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x763300u;
    {
        const bool branch_taken_0x763300 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x763304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x763300u;
        // 0x763304: 0x2642ffff  addiu       $v0, $s2, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x763300) {
            ctx->pc = 0x763328u;
            goto label_763328;
        }
    }
    ctx->pc = 0x763308u;
label_763308:
    // 0x763308: 0x32020001  andi        $v0, $s0, 0x1
    ctx->pc = 0x763308u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x76330c: 0x101842  srl         $v1, $s0, 1
    ctx->pc = 0x76330cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 16), 1));
    // 0x763310: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x763310u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x763314: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x763314u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x763318: 0x0  nop
    ctx->pc = 0x763318u;
    // NOP
    // 0x76331c: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x76331cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x763320: 0x460c6300  add.s       $f12, $f12, $f12
    ctx->pc = 0x763320u;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[12]);
    // 0x763324: 0x2642ffff  addiu       $v0, $s2, -0x1
    ctx->pc = 0x763324u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
label_763328:
    // 0x763328: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x763328u;
    {
        const bool branch_taken_0x763328 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x76332Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x763328u;
        // 0x76332c: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x763328) {
            ctx->pc = 0x763344u;
            goto label_763344;
        }
    }
    ctx->pc = 0x763330u;
    // 0x763330: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x763330u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x763334: 0x0  nop
    ctx->pc = 0x763334u;
    // NOP
    // 0x763338: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x763338u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x76333c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x76333Cu;
    {
        const bool branch_taken_0x76333c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x76333c) {
            ctx->pc = 0x76335Cu;
            goto label_76335c;
        }
    }
    ctx->pc = 0x763344u;
label_763344:
    // 0x763344: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x763344u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x763348: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x763348u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x76334c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x76334cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x763350: 0x0  nop
    ctx->pc = 0x763350u;
    // NOP
    // 0x763354: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x763354u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x763358: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x763358u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_76335c:
    // 0x76335c: 0x0  nop
    ctx->pc = 0x76335cu;
    // NOP
    // 0x763360: 0x0  nop
    ctx->pc = 0x763360u;
    // NOP
    // 0x763364: 0x46006303  div.s       $f12, $f12, $f0
    ctx->pc = 0x763364u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = copysignf(INFINITY, ctx->f[12] * 0.0f); } else ctx->f[12] = ctx->f[12] / ctx->f[0];
    // 0x763368: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x763368u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x76336c: 0xc1fcfa4  jal         func_7F3E90
    ctx->pc = 0x76336Cu;
    SET_GPR_U32(ctx, 31, 0x763374u);
    ctx->pc = 0x763370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76336Cu;
    // 0x763370: 0x27a60030  addiu       $a2, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3E90u, 0x76336Cu, 0x763374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x763374u;
label_763374:
    // 0x763374: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x763374u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x763378: 0x6200006  bltz        $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x763378u;
    {
        const bool branch_taken_0x763378 = (GPR_S32(ctx, 17) < 0);
        ctx->pc = 0x76337Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x763378u;
        // 0x76337c: 0x80f02d  daddu       $fp, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x763378) {
            ctx->pc = 0x763394u;
            goto label_763394;
        }
    }
    ctx->pc = 0x763380u;
    // 0x763380: 0x44916000  mtc1        $s1, $f12
    ctx->pc = 0x763380u;
    { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x763384: 0x0  nop
    ctx->pc = 0x763384u;
    // NOP
    // 0x763388: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x763388u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x76338c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x76338Cu;
    {
        const bool branch_taken_0x76338c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x763390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76338Cu;
        // 0x763390: 0x2642ffff  addiu       $v0, $s2, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76338c) {
            ctx->pc = 0x7633B4u;
            goto label_7633b4;
        }
    }
    ctx->pc = 0x763394u;
label_763394:
    // 0x763394: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x763394u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x763398: 0x111842  srl         $v1, $s1, 1
    ctx->pc = 0x763398u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 17), 1));
    // 0x76339c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x76339cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x7633a0: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x7633a0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x7633a4: 0x0  nop
    ctx->pc = 0x7633a4u;
    // NOP
    // 0x7633a8: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x7633a8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x7633ac: 0x460c6300  add.s       $f12, $f12, $f12
    ctx->pc = 0x7633acu;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[12]);
    // 0x7633b0: 0x2642ffff  addiu       $v0, $s2, -0x1
    ctx->pc = 0x7633b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
label_7633b4:
    // 0x7633b4: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7633B4u;
    {
        const bool branch_taken_0x7633b4 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x7633B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7633B4u;
        // 0x7633b8: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7633b4) {
            ctx->pc = 0x7633D0u;
            goto label_7633d0;
        }
    }
    ctx->pc = 0x7633BCu;
    // 0x7633bc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x7633bcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7633c0: 0x0  nop
    ctx->pc = 0x7633c0u;
    // NOP
    // 0x7633c4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x7633c4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x7633c8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x7633C8u;
    {
        const bool branch_taken_0x7633c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7633c8) {
            ctx->pc = 0x7633E8u;
            goto label_7633e8;
        }
    }
    ctx->pc = 0x7633D0u;
label_7633d0:
    // 0x7633d0: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x7633d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x7633d4: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x7633d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x7633d8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x7633d8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7633dc: 0x0  nop
    ctx->pc = 0x7633dcu;
    // NOP
    // 0x7633e0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x7633e0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x7633e4: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x7633e4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_7633e8:
    // 0x7633e8: 0x0  nop
    ctx->pc = 0x7633e8u;
    // NOP
    // 0x7633ec: 0x0  nop
    ctx->pc = 0x7633ecu;
    // NOP
    // 0x7633f0: 0x46006303  div.s       $f12, $f12, $f0
    ctx->pc = 0x7633f0u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = copysignf(INFINITY, ctx->f[12] * 0.0f); } else ctx->f[12] = ctx->f[12] / ctx->f[0];
    // 0x7633f4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x7633f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7633f8: 0xc1fcfa4  jal         func_7F3E90
    ctx->pc = 0x7633F8u;
    SET_GPR_U32(ctx, 31, 0x763400u);
    ctx->pc = 0x7633FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7633F8u;
    // 0x7633fc: 0x27a60010  addiu       $a2, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3E90u, 0x7633F8u, 0x763400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x763400u;
label_763400:
    // 0x763400: 0x27a400b0  addiu       $a0, $sp, 0xB0
    ctx->pc = 0x763400u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x763404: 0x6200006  bltz        $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x763404u;
    {
        const bool branch_taken_0x763404 = (GPR_S32(ctx, 17) < 0);
        ctx->pc = 0x763408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x763404u;
        // 0x763408: 0x80a02d  daddu       $s4, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x763404) {
            ctx->pc = 0x763420u;
            goto label_763420;
        }
    }
    ctx->pc = 0x76340Cu;
    // 0x76340c: 0x44916000  mtc1        $s1, $f12
    ctx->pc = 0x76340cu;
    { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x763410: 0x0  nop
    ctx->pc = 0x763410u;
    // NOP
    // 0x763414: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x763414u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x763418: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x763418u;
    {
        const bool branch_taken_0x763418 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x76341Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x763418u;
        // 0x76341c: 0x2642ffff  addiu       $v0, $s2, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x763418) {
            ctx->pc = 0x763440u;
            goto label_763440;
        }
    }
    ctx->pc = 0x763420u;
label_763420:
    // 0x763420: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x763420u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x763424: 0x111842  srl         $v1, $s1, 1
    ctx->pc = 0x763424u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 17), 1));
    // 0x763428: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x763428u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x76342c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x76342cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x763430: 0x0  nop
    ctx->pc = 0x763430u;
    // NOP
    // 0x763434: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x763434u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x763438: 0x460c6300  add.s       $f12, $f12, $f12
    ctx->pc = 0x763438u;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[12]);
    // 0x76343c: 0x2642ffff  addiu       $v0, $s2, -0x1
    ctx->pc = 0x76343cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
label_763440:
    // 0x763440: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x763440u;
    {
        const bool branch_taken_0x763440 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x763444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x763440u;
        // 0x763444: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x763440) {
            ctx->pc = 0x76345Cu;
            goto label_76345c;
        }
    }
    ctx->pc = 0x763448u;
    // 0x763448: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x763448u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x76344c: 0x0  nop
    ctx->pc = 0x76344cu;
    // NOP
    // 0x763450: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x763450u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x763454: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x763454u;
    {
        const bool branch_taken_0x763454 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x763454) {
            ctx->pc = 0x763474u;
            goto label_763474;
        }
    }
    ctx->pc = 0x76345Cu;
label_76345c:
    // 0x76345c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x76345cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x763460: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x763460u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x763464: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x763464u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x763468: 0x0  nop
    ctx->pc = 0x763468u;
    // NOP
    // 0x76346c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x76346cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x763470: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x763470u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_763474:
    // 0x763474: 0x0  nop
    ctx->pc = 0x763474u;
    // NOP
    // 0x763478: 0x0  nop
    ctx->pc = 0x763478u;
    // NOP
    // 0x76347c: 0x46006303  div.s       $f12, $f12, $f0
    ctx->pc = 0x76347cu;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = copysignf(INFINITY, ctx->f[12] * 0.0f); } else ctx->f[12] = ctx->f[12] / ctx->f[0];
    // 0x763480: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x763480u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x763484: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x763484u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x763488: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x763488u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x76348c: 0x26310002  addiu       $s1, $s1, 0x2
    ctx->pc = 0x76348cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 2));
    // 0x763490: 0xc1fcfa4  jal         func_7F3E90
    ctx->pc = 0x763490u;
    SET_GPR_U32(ctx, 31, 0x763498u);
    ctx->pc = 0x763494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x763490u;
    // 0x763494: 0x26100002  addiu       $s0, $s0, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3E90u, 0x763490u, 0x763498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x763498u;
label_763498:
    // 0x763498: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x763498u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76349c: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x76349cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7634a0: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x7634a0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7634a4: 0x27a800c0  addiu       $t0, $sp, 0xC0
    ctx->pc = 0x7634a4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x7634a8: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x7634a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7634ac: 0xc1d8ec0  jal         func_763B00
    ctx->pc = 0x7634ACu;
    SET_GPR_U32(ctx, 31, 0x7634B4u);
    ctx->pc = 0x7634B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7634ACu;
    // 0x7634b0: 0x27a90080  addiu       $t1, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x763B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x763B00u, 0x7634ACu, 0x7634B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7634B4u;
label_7634b4:
    // 0x7634b4: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x7634b4u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7634b8: 0x2b3102b  sltu        $v0, $s5, $s3
    ctx->pc = 0x7634b8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x7634bc: 0x1440ff66  bnez        $v0, . + 4 + (-0x9A << 2)
    ctx->pc = 0x7634BCu;
    {
        const bool branch_taken_0x7634bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7634C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7634BCu;
        // 0x7634c0: 0x8fa300d0  lw          $v1, 0xD0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7634bc) {
            ctx->pc = 0x763258u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_763258;
        }
    }
    ctx->pc = 0x7634C4u;
    // 0x7634c4: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x7634C4u;
    {
        const bool branch_taken_0x7634c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7634C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7634C4u;
        // 0x7634c8: 0x2e0102d  daddu       $v0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7634c4) {
            ctx->pc = 0x7634F4u;
            goto label_7634f4;
        }
    }
    ctx->pc = 0x7634CCu;
label_7634cc:
    // 0x7634cc: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x7634ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7634d0: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x7634d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7634d4: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x7634d4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7634d8: 0x2c0402d  daddu       $t0, $s6, $zero
    ctx->pc = 0x7634d8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7634dc: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x7634dcu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7634e0: 0xc1d8ec0  jal         func_763B00
    ctx->pc = 0x7634E0u;
    SET_GPR_U32(ctx, 31, 0x7634E8u);
    ctx->pc = 0x7634E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7634E0u;
    // 0x7634e4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x763B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x763B00u, 0x7634E0u, 0x7634E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7634E8u;
label_7634e8:
    // 0x7634e8: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x7634e8u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7634ec:
    // 0x7634ec: 0x8fa300d0  lw          $v1, 0xD0($sp)
    ctx->pc = 0x7634ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x7634f0: 0x2e0102d  daddu       $v0, $s7, $zero
    ctx->pc = 0x7634f0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_7634f4:
    // 0x7634f4: 0xc7a50010  lwc1        $f5, 0x10($sp)
    ctx->pc = 0x7634f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x7634f8: 0xc7a20014  lwc1        $f2, 0x14($sp)
    ctx->pc = 0x7634f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x7634fc: 0xc7a00018  lwc1        $f0, 0x18($sp)
    ctx->pc = 0x7634fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x763500: 0xc7a30030  lwc1        $f3, 0x30($sp)
    ctx->pc = 0x763500u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x763504: 0xc7a40034  lwc1        $f4, 0x34($sp)
    ctx->pc = 0x763504u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x763508: 0xc7a10038  lwc1        $f1, 0x38($sp)
    ctx->pc = 0x763508u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x76350c: 0xe4600008  swc1        $f0, 0x8($v1)
    ctx->pc = 0x76350cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 8), bits); }
    // 0x763510: 0xe4650000  swc1        $f5, 0x0($v1)
    ctx->pc = 0x763510u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x763514: 0xe4620004  swc1        $f2, 0x4($v1)
    ctx->pc = 0x763514u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4), bits); }
    // 0x763518: 0x8fa300d4  lw          $v1, 0xD4($sp)
    ctx->pc = 0x763518u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 212)));
    // 0x76351c: 0x7bb00170  lq          $s0, 0x170($sp)
    ctx->pc = 0x76351cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x763520: 0x7bb10160  lq          $s1, 0x160($sp)
    ctx->pc = 0x763520u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x763524: 0x7bb20150  lq          $s2, 0x150($sp)
    ctx->pc = 0x763524u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x763528: 0x7bb30140  lq          $s3, 0x140($sp)
    ctx->pc = 0x763528u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x76352c: 0x7bb40130  lq          $s4, 0x130($sp)
    ctx->pc = 0x76352cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x763530: 0x7bb50120  lq          $s5, 0x120($sp)
    ctx->pc = 0x763530u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x763534: 0x7bb60110  lq          $s6, 0x110($sp)
    ctx->pc = 0x763534u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x763538: 0x7bb70100  lq          $s7, 0x100($sp)
    ctx->pc = 0x763538u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x76353c: 0x7bbe00f0  lq          $fp, 0xF0($sp)
    ctx->pc = 0x76353cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x763540: 0xdfbf00e0  ld          $ra, 0xE0($sp)
    ctx->pc = 0x763540u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x763544: 0xc7b60190  lwc1        $f22, 0x190($sp)
    ctx->pc = 0x763544u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 400)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x763548: 0xc7b50188  lwc1        $f21, 0x188($sp)
    ctx->pc = 0x763548u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 392)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x76354c: 0xc7b40180  lwc1        $f20, 0x180($sp)
    ctx->pc = 0x76354cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 384)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x763550: 0xe4610008  swc1        $f1, 0x8($v1)
    ctx->pc = 0x763550u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 8), bits); }
    // 0x763554: 0xe4630000  swc1        $f3, 0x0($v1)
    ctx->pc = 0x763554u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x763558: 0xe4640004  swc1        $f4, 0x4($v1)
    ctx->pc = 0x763558u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4), bits); }
    // 0x76355c: 0x3e00008  jr          $ra
    ctx->pc = 0x76355Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x763560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76355Cu;
        // 0x763560: 0x27bd01a0  addiu       $sp, $sp, 0x1A0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 416));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x76355Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x763564u;
    // 0x763564: 0x0  nop
    ctx->pc = 0x763564u;
    // NOP
}
