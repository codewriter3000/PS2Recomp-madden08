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

// Function: FUN_006ea160
// Address: 0x6ea160 - 0x6ea258
void FUN_006ea160_0x6ea160(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006ea160_0x6ea160");
#endif

    switch (ctx->pc) {
        case 0x6ea1c8u: goto label_6ea1c8;
        case 0x6ea1d8u: goto label_6ea1d8;
        case 0x6ea1e8u: goto label_6ea1e8;
        case 0x6ea1fcu: goto label_6ea1fc;
        case 0x6ea204u: goto label_6ea204;
        case 0x6ea214u: goto label_6ea214;
        case 0x6ea21cu: goto label_6ea21c;
        case 0x6ea22cu: goto label_6ea22c;
        case 0x6ea240u: goto label_6ea240;
        default: break;
    }

    ctx->pc = 0x6ea160u;

    // 0x6ea160: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x6ea160u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x6ea164: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x6ea164u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x6ea168: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x6ea168u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x6ea16c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6ea16cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6ea170: 0x3c0200c0  lui         $v0, 0xC0
    ctx->pc = 0x6ea170u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)192 << 16));
    // 0x6ea174: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x6ea174u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x6ea178: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x6ea178u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ea17c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x6ea17cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x6ea180: 0x3c110093  lui         $s1, 0x93
    ctx->pc = 0x6ea180u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)147 << 16));
    // 0x6ea184: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x6ea184u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x6ea188: 0x263156b0  addiu       $s1, $s1, 0x56B0
    ctx->pc = 0x6ea188u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 22192));
    // 0x6ea18c: 0xe7a10010  swc1        $f1, 0x10($sp)
    ctx->pc = 0x6ea18cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x6ea190: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x6ea190u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6ea194: 0xe7a00018  swc1        $f0, 0x18($sp)
    ctx->pc = 0x6ea194u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x6ea198: 0xe7a10014  swc1        $f1, 0x14($sp)
    ctx->pc = 0x6ea198u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x6ea19c: 0xafa00028  sw          $zero, 0x28($sp)
    ctx->pc = 0x6ea19cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
    // 0x6ea1a0: 0xafa00024  sw          $zero, 0x24($sp)
    ctx->pc = 0x6ea1a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
    // 0x6ea1a4: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x6ea1a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x6ea1a8: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x6ea1a8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x9356C0u));
    // 0x6ea1ac: 0xc44000f4  lwc1        $f0, 0xF4($v0)
    ctx->pc = 0x6ea1acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 244)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x6ea1b0: 0xe6200014  swc1        $f0, 0x14($s1)
    ctx->pc = 0x6ea1b0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x9356C4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9356C4u, _value); } while (0); }
    // 0x6ea1b4: 0xc44100ec  lwc1        $f1, 0xEC($v0)
    ctx->pc = 0x6ea1b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 236)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x6ea1b8: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x6ea1b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x6ea1bc: 0xe6210018  swc1        $f1, 0x18($s1)
    ctx->pc = 0x6ea1bcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x9356C8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9356C8u, _value); } while (0); }
    // 0x6ea1c0: 0xc1ebbfa  jal         func_7AEFE8
    ctx->pc = 0x6EA1C0u;
    SET_GPR_U32(ctx, 31, 0x6EA1C8u);
    ctx->pc = 0x6EA1C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EA1C0u;
    // 0x6ea1c4: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AEFE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AEFE8u, 0x6EA1C0u, 0x6EA1C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EA1C8u;
label_6ea1c8:
    // 0x6ea1c8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6ea1c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ea1cc: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x6ea1ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x6ea1d0: 0xc148b32  jal         func_522CC8
    ctx->pc = 0x6EA1D0u;
    SET_GPR_U32(ctx, 31, 0x6EA1D8u);
    ctx->pc = 0x6EA1D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EA1D0u;
    // 0x6ea1d4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522CC8u, 0x6EA1D0u, 0x6EA1D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EA1D8u;
label_6ea1d8:
    // 0x6ea1d8: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x6ea1d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x6ea1dc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6ea1dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ea1e0: 0xc148b44  jal         func_522D10
    ctx->pc = 0x6EA1E0u;
    SET_GPR_U32(ctx, 31, 0x6EA1E8u);
    ctx->pc = 0x6EA1E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EA1E0u;
    // 0x6ea1e4: 0x24060005  addiu       $a2, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522D10u, 0x6EA1E0u, 0x6EA1E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EA1E8u;
label_6ea1e8:
    // 0x6ea1e8: 0x8e240010  lw          $a0, 0x10($s1)
    ctx->pc = 0x6ea1e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x6ea1ec: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x6ea1ecu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ea1f0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6ea1f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ea1f4: 0xc11b62e  jal         func_46D8B8
    ctx->pc = 0x6EA1F4u;
    SET_GPR_U32(ctx, 31, 0x6EA1FCu);
    ctx->pc = 0x6EA1F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EA1F4u;
    // 0x6ea1f8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46D8B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46D8B8u, 0x6EA1F4u, 0x6EA1FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EA1FCu;
label_6ea1fc:
    // 0x6ea1fc: 0xc164972  jal         func_5925C8
    ctx->pc = 0x6EA1FCu;
    SET_GPR_U32(ctx, 31, 0x6EA204u);
    ctx->pc = 0x5925C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5925C8u, 0x6EA1FCu, 0x6EA204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EA204u;
label_6ea204:
    // 0x6ea204: 0xa382c691  sb          $v0, -0x396F($gp)
    ctx->pc = 0x6ea204u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294952593), (uint8_t)GPR_U32(ctx, 2));
    // 0x6ea208: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6ea208u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ea20c: 0xc16496e  jal         func_5925B8
    ctx->pc = 0x6EA20Cu;
    SET_GPR_U32(ctx, 31, 0x6EA214u);
    ctx->pc = 0x6EA210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EA20Cu;
    // 0x6ea210: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5925B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5925B8u, 0x6EA20Cu, 0x6EA214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EA214u;
label_6ea214:
    // 0x6ea214: 0xc148bf4  jal         func_522FD0
    ctx->pc = 0x6EA214u;
    SET_GPR_U32(ctx, 31, 0x6EA21Cu);
    ctx->pc = 0x6EA218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EA214u;
    // 0x6ea218: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522FD0u, 0x6EA214u, 0x6EA21Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EA21Cu;
label_6ea21c:
    // 0x6ea21c: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x6ea21cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x6ea220: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x6ea220u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x6ea224: 0xc1ebcfe  jal         func_7AF3F8
    ctx->pc = 0x6EA224u;
    SET_GPR_U32(ctx, 31, 0x6EA22Cu);
    ctx->pc = 0x6EA228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EA224u;
    // 0x6ea228: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AF3F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AF3F8u, 0x6EA224u, 0x6EA22Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EA22Cu;
label_6ea22c:
    // 0x6ea22c: 0x3c013e19  lui         $at, 0x3E19
    ctx->pc = 0x6ea22cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15897 << 16));
    // 0x6ea230: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x6ea230u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x6ea234: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x6ea234u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x6ea238: 0xc1ebcee  jal         func_7AF3B8
    ctx->pc = 0x6EA238u;
    SET_GPR_U32(ctx, 31, 0x6EA240u);
    ctx->pc = 0x6EA23Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EA238u;
    // 0x6ea23c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AF3B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AF3B8u, 0x6EA238u, 0x6EA240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EA240u;
label_6ea240:
    // 0x6ea240: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x6ea240u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ea244: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x6ea244u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6ea248: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x6ea248u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6ea24c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x6ea24cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6ea250: 0x3e00008  jr          $ra
    ctx->pc = 0x6EA250u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6EA254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EA250u;
        // 0x6ea254: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6EA250u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6EA258u;
}
