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

// Function: FUN_00481038
// Address: 0x481038 - 0x481198
void FUN_00481038_0x481038(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00481038_0x481038");
#endif

    switch (ctx->pc) {
        case 0x481054u: goto label_481054;
        case 0x48106cu: goto label_48106c;
        case 0x48113cu: goto label_48113c;
        case 0x481174u: goto label_481174;
        case 0x481188u: goto label_481188;
        default: break;
    }

    ctx->pc = 0x481038u;

    // 0x481038: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x481038u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x48103c: 0x3404fd88  ori         $a0, $zero, 0xFD88
    ctx->pc = 0x48103cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)64904);
    // 0x481040: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x481040u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x481044: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x481044u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x481048: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x481048u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48104c: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x48104Cu;
    SET_GPR_U32(ctx, 31, 0x481054u);
    ctx->pc = 0x481050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48104Cu;
    // 0x481050: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x48104Cu, 0x481054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x481054u;
label_481054:
    // 0x481054: 0x34108000  ori         $s0, $zero, 0x8000
    ctx->pc = 0x481054u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x481058: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x481058u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48105c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x48105cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x481060: 0x3406fd88  ori         $a2, $zero, 0xFD88
    ctx->pc = 0x481060u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)64904);
    // 0x481064: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x481064u;
    SET_GPR_U32(ctx, 31, 0x48106Cu);
    ctx->pc = 0x481068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x481064u;
    // 0x481068: 0xaf828378  sw          $v0, -0x7C88($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294935416), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x481064u, 0x48106Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48106Cu;
label_48106c:
    // 0x48106c: 0x8f838378  lw          $v1, -0x7C88($gp)
    ctx->pc = 0x48106cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935416)));
    // 0x481070: 0x24040024  addiu       $a0, $zero, 0x24
    ctx->pc = 0x481070u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x481074: 0x3c0143b4  lui         $at, 0x43B4
    ctx->pc = 0x481074u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17332 << 16));
    // 0x481078: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x481078u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x48107c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x48107cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x481080: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x481080u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x481084: 0x24050f8c  addiu       $a1, $zero, 0xF8C
    ctx->pc = 0x481084u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3980));
    // 0x481088: 0xa0607d81  sb          $zero, 0x7D81($v1)
    ctx->pc = 0x481088u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 32129), (uint8_t)GPR_U32(ctx, 0));
    // 0x48108c: 0xe4607d5c  swc1        $f0, 0x7D5C($v1)
    ctx->pc = 0x48108cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 32092), bits); }
    // 0x481090: 0x8f828378  lw          $v0, -0x7C88($gp)
    ctx->pc = 0x481090u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935416)));
    // 0x481094: 0xac647d60  sw          $a0, 0x7D60($v1)
    ctx->pc = 0x481094u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 32096), GPR_U32(ctx, 4));
    // 0x481098: 0xac607d64  sw          $zero, 0x7D64($v1)
    ctx->pc = 0x481098u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 32100), GPR_U32(ctx, 0));
    // 0x48109c: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x48109cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x4810a0: 0xa0407d85  sb          $zero, 0x7D85($v0)
    ctx->pc = 0x4810a0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 32133), (uint8_t)GPR_U32(ctx, 0));
    // 0x4810a4: 0x3c013f99  lui         $at, 0x3F99
    ctx->pc = 0x4810a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16281 << 16));
    // 0x4810a8: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x4810a8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x4810ac: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4810acu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4810b0: 0x8f838378  lw          $v1, -0x7C88($gp)
    ctx->pc = 0x4810b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935416)));
    // 0x4810b4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4810b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4810b8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4810b8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4810bc: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x4810bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x4810c0: 0xa0607d7c  sb          $zero, 0x7D7C($v1)
    ctx->pc = 0x4810c0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 32124), (uint8_t)GPR_U32(ctx, 0));
    // 0x4810c4: 0xa4607d76  sh          $zero, 0x7D76($v1)
    ctx->pc = 0x4810c4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 32118), (uint16_t)GPR_U32(ctx, 0));
    // 0x4810c8: 0x8f828378  lw          $v0, -0x7C88($gp)
    ctx->pc = 0x4810c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935416)));
    // 0x4810cc: 0xa4667d74  sh          $a2, 0x7D74($v1)
    ctx->pc = 0x4810ccu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 32116), (uint16_t)GPR_U32(ctx, 6));
    // 0x4810d0: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x4810d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x4810d4: 0xa0407d7d  sb          $zero, 0x7D7D($v0)
    ctx->pc = 0x4810d4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 32125), (uint8_t)GPR_U32(ctx, 0));
    // 0x4810d8: 0x8f878378  lw          $a3, -0x7C88($gp)
    ctx->pc = 0x4810d8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935416)));
    // 0x4810dc: 0xf02021  addu        $a0, $a3, $s0
    ctx->pc = 0x4810dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 16)));
    // 0x4810e0: 0x84837d76  lh          $v1, 0x7D76($a0)
    ctx->pc = 0x4810e0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 32118)));
    // 0x4810e4: 0xe4807d40  swc1        $f0, 0x7D40($a0)
    ctx->pc = 0x4810e4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 32064), bits); }
    // 0x4810e8: 0x651018  mult        $v0, $v1, $a1
    ctx->pc = 0x4810e8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x4810ec: 0x471821  addu        $v1, $v0, $a3
    ctx->pc = 0x4810ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x4810f0: 0xac600f78  sw          $zero, 0xF78($v1)
    ctx->pc = 0x4810f0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 3960), GPR_U32(ctx, 0));
    // 0x4810f4: 0x84827d76  lh          $v0, 0x7D76($a0)
    ctx->pc = 0x4810f4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 32118)));
    // 0x4810f8: 0x451818  mult        $v1, $v0, $a1
    ctx->pc = 0x4810f8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x4810fc: 0x671021  addu        $v0, $v1, $a3
    ctx->pc = 0x4810fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x481100: 0xe4410f7c  swc1        $f1, 0xF7C($v0)
    ctx->pc = 0x481100u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 3964), bits); }
    // 0x481104: 0x84837d76  lh          $v1, 0x7D76($a0)
    ctx->pc = 0x481104u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 32118)));
    // 0x481108: 0x651018  mult        $v0, $v1, $a1
    ctx->pc = 0x481108u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x48110c: 0x471821  addu        $v1, $v0, $a3
    ctx->pc = 0x48110cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x481110: 0xa0600f87  sb          $zero, 0xF87($v1)
    ctx->pc = 0x481110u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 3975), (uint8_t)GPR_U32(ctx, 0));
    // 0x481114: 0x8f848378  lw          $a0, -0x7C88($gp)
    ctx->pc = 0x481114u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935416)));
    // 0x481118: 0x901821  addu        $v1, $a0, $s0
    ctx->pc = 0x481118u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x48111c: 0x84627d76  lh          $v0, 0x7D76($v1)
    ctx->pc = 0x48111cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32118)));
    // 0x481120: 0x451818  mult        $v1, $v0, $a1
    ctx->pc = 0x481120u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x481124: 0x641021  addu        $v0, $v1, $a0
    ctx->pc = 0x481124u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x481128: 0xa0460f88  sb          $a2, 0xF88($v0)
    ctx->pc = 0x481128u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 3976), (uint8_t)GPR_U32(ctx, 6));
    // 0x48112c: 0x8f838378  lw          $v1, -0x7C88($gp)
    ctx->pc = 0x48112cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935416)));
    // 0x481130: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x481130u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x481134: 0xc164972  jal         func_5925C8
    ctx->pc = 0x481134u;
    SET_GPR_U32(ctx, 31, 0x48113Cu);
    ctx->pc = 0x481138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x481134u;
    // 0x481138: 0xa0667d84  sb          $a2, 0x7D84($v1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 3), 32132), (uint8_t)GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5925C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5925C8u, 0x481134u, 0x48113Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48113Cu;
label_48113c:
    // 0x48113c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x48113Cu;
    {
        const bool branch_taken_0x48113c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x481140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48113Cu;
        // 0x481140: 0x8f838378  lw          $v1, -0x7C88($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935416)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48113c) {
            ctx->pc = 0x481154u;
            goto label_481154;
        }
    }
    ctx->pc = 0x481144u;
    // 0x481144: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x481144u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x481148: 0x8c627d44  lw          $v0, 0x7D44($v1)
    ctx->pc = 0x481148u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32068)));
    // 0x48114c: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x48114cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x481150: 0xac627d44  sw          $v0, 0x7D44($v1)
    ctx->pc = 0x481150u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 32068), GPR_U32(ctx, 2));
label_481154:
    // 0x481154: 0x8f828378  lw          $v0, -0x7C88($gp)
    ctx->pc = 0x481154u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935416)));
    // 0x481158: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x481158u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x48115c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x48115cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x481160: 0x3404ffff  ori         $a0, $zero, 0xFFFF
    ctx->pc = 0x481160u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x481164: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x481164u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x481168: 0xa4447d78  sh          $a0, 0x7D78($v0)
    ctx->pc = 0x481168u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 32120), (uint16_t)GPR_U32(ctx, 4));
    // 0x48116c: 0xc1d6742  jal         func_759D08
    ctx->pc = 0x48116Cu;
    SET_GPR_U32(ctx, 31, 0x481174u);
    ctx->pc = 0x481170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48116Cu;
    // 0x481170: 0xac437d48  sw          $v1, 0x7D48($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 32072), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x759D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x759D08u, 0x48116Cu, 0x481174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x481174u;
label_481174:
    // 0x481174: 0x8f838378  lw          $v1, -0x7C88($gp)
    ctx->pc = 0x481174u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935416)));
    // 0x481178: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x481178u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48117c: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x48117cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x481180: 0xc16375e  jal         func_58DD78
    ctx->pc = 0x481180u;
    SET_GPR_U32(ctx, 31, 0x481188u);
    ctx->pc = 0x481184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x481180u;
    // 0x481184: 0xa0627d82  sb          $v0, 0x7D82($v1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 3), 32130), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58DD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58DD78u, 0x481180u, 0x481188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x481188u;
label_481188:
    // 0x481188: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x481188u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x48118c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48118cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x481190: 0x3e00008  jr          $ra
    ctx->pc = 0x481190u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x481194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x481190u;
        // 0x481194: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x481190u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x481198u;
}
