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

// Function: sub_0072EF90
// Address: 0x72ef90 - 0x72f640
void sub_0072EF90_0x72ef90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0072EF90_0x72ef90");
#endif

    switch (ctx->pc) {
        case 0x72efb4u: goto label_72efb4;
        case 0x72efbcu: goto label_72efbc;
        case 0x72efe8u: goto label_72efe8;
        case 0x72f024u: goto label_72f024;
        case 0x72f03cu: goto label_72f03c;
        case 0x72f04cu: goto label_72f04c;
        case 0x72f05cu: goto label_72f05c;
        case 0x72f06cu: goto label_72f06c;
        case 0x72f084u: goto label_72f084;
        case 0x72f094u: goto label_72f094;
        case 0x72f09cu: goto label_72f09c;
        case 0x72f0acu: goto label_72f0ac;
        case 0x72f0b4u: goto label_72f0b4;
        case 0x72f108u: goto label_72f108;
        case 0x72f118u: goto label_72f118;
        case 0x72f12cu: goto label_72f12c;
        case 0x72f13cu: goto label_72f13c;
        case 0x72f14cu: goto label_72f14c;
        case 0x72f15cu: goto label_72f15c;
        case 0x72f174u: goto label_72f174;
        case 0x72f184u: goto label_72f184;
        case 0x72f194u: goto label_72f194;
        case 0x72f1a4u: goto label_72f1a4;
        case 0x72f1b4u: goto label_72f1b4;
        case 0x72f1ccu: goto label_72f1cc;
        case 0x72f1dcu: goto label_72f1dc;
        case 0x72f1ecu: goto label_72f1ec;
        case 0x72f1fcu: goto label_72f1fc;
        case 0x72f20cu: goto label_72f20c;
        case 0x72f214u: goto label_72f214;
        case 0x72f234u: goto label_72f234;
        case 0x72f24cu: goto label_72f24c;
        case 0x72f254u: goto label_72f254;
        case 0x72f270u: goto label_72f270;
        case 0x72f288u: goto label_72f288;
        case 0x72f298u: goto label_72f298;
        case 0x72f2a8u: goto label_72f2a8;
        case 0x72f2b8u: goto label_72f2b8;
        case 0x72f2c8u: goto label_72f2c8;
        case 0x72f2d8u: goto label_72f2d8;
        case 0x72f2e8u: goto label_72f2e8;
        case 0x72f2f8u: goto label_72f2f8;
        case 0x72f308u: goto label_72f308;
        case 0x72f318u: goto label_72f318;
        case 0x72f328u: goto label_72f328;
        case 0x72f344u: goto label_72f344;
        case 0x72f354u: goto label_72f354;
        case 0x72f36cu: goto label_72f36c;
        case 0x72f37cu: goto label_72f37c;
        case 0x72f398u: goto label_72f398;
        case 0x72f3a8u: goto label_72f3a8;
        case 0x72f3c0u: goto label_72f3c0;
        case 0x72f3d8u: goto label_72f3d8;
        case 0x72f3f4u: goto label_72f3f4;
        case 0x72f410u: goto label_72f410;
        case 0x72f42cu: goto label_72f42c;
        case 0x72f448u: goto label_72f448;
        case 0x72f464u: goto label_72f464;
        case 0x72f480u: goto label_72f480;
        case 0x72f49cu: goto label_72f49c;
        case 0x72f4b8u: goto label_72f4b8;
        case 0x72f4d4u: goto label_72f4d4;
        case 0x72f4f0u: goto label_72f4f0;
        case 0x72f50cu: goto label_72f50c;
        case 0x72f528u: goto label_72f528;
        case 0x72f544u: goto label_72f544;
        case 0x72f560u: goto label_72f560;
        case 0x72f57cu: goto label_72f57c;
        case 0x72f594u: goto label_72f594;
        case 0x72f5acu: goto label_72f5ac;
        case 0x72f5c4u: goto label_72f5c4;
        case 0x72f5dcu: goto label_72f5dc;
        case 0x72f600u: goto label_72f600;
        case 0x72f60cu: goto label_72f60c;
        default: break;
    }

    ctx->pc = 0x72ef90u;

    // 0x72ef90: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x72ef90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x72ef94: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x72ef94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x72ef98: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x72ef98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x72ef9c: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x72ef9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x72efa0: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x72efa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x72efa4: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x72efa4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x72efa8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x72efa8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x72efac: 0xc1cf490  jal         func_73D240
    ctx->pc = 0x72EFACu;
    SET_GPR_U32(ctx, 31, 0x72EFB4u);
    ctx->pc = 0x73D240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x73D240u, 0x72EFACu, 0x72EFB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72EFB4u;
label_72efb4:
    // 0x72efb4: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x72EFB4u;
    SET_GPR_U32(ctx, 31, 0x72EFBCu);
    ctx->pc = 0x72EFB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72EFB4u;
    // 0x72efb8: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x72EFB4u, 0x72EFBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72EFBCu;
label_72efbc:
    // 0x72efbc: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x72efbcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x72efc0: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x72efc0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x72efc4: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x72efc4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x72efc8: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x72efc8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x72efcc: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x72efccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x72efd0: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x72efd0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x72efd4: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x72efd4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x72efd8: 0x44100800  mfc1        $s0, $f1
    ctx->pc = 0x72efd8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 16, bits); }
    // 0x72efdc: 0x108600  sll         $s0, $s0, 24
    ctx->pc = 0x72efdcu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 24));
    // 0x72efe0: 0xc1781b0  jal         func_5E06C0
    ctx->pc = 0x72EFE0u;
    SET_GPR_U32(ctx, 31, 0x72EFE8u);
    ctx->pc = 0x72EFE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72EFE0u;
    // 0x72efe4: 0x108603  sra         $s0, $s0, 24 (Delay Slot)
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E06C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E06C0u, 0x72EFE0u, 0x72EFE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72EFE8u;
label_72efe8:
    // 0x72efe8: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x72efe8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x72efec: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x72efecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x72eff0: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x72eff0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x72eff4: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x72eff4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x72eff8: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x72eff8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x72effc: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x72effcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x72f000: 0x8e420044  lw          $v0, 0x44($s2)
    ctx->pc = 0x72f000u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
    // 0x72f004: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x72f004u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x72f008: 0x44030800  mfc1        $v1, $f1
    ctx->pc = 0x72f008u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x72f00c: 0x21203  sra         $v0, $v0, 8
    ctx->pc = 0x72f00cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 8));
    // 0x72f010: 0x30540001  andi        $s4, $v0, 0x1
    ctx->pc = 0x72f010u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x72f014: 0x31e00  sll         $v1, $v1, 24
    ctx->pc = 0x72f014u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
    // 0x72f018: 0x31e03  sra         $v1, $v1, 24
    ctx->pc = 0x72f018u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 24));
    // 0x72f01c: 0xc16d99c  jal         func_5B6670
    ctx->pc = 0x72F01Cu;
    SET_GPR_U32(ctx, 31, 0x72F024u);
    ctx->pc = 0x72F020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72F01Cu;
    // 0x72f020: 0x2038823  subu        $s1, $s0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B6670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6670u, 0x72F01Cu, 0x72F024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72F024u;
label_72f024:
    // 0x72f024: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x72F024u;
    {
        const bool branch_taken_0x72f024 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x72F028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72F024u;
        // 0x72f028: 0x2a220014  slti        $v0, $s1, 0x14 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)20) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72f024) {
            ctx->pc = 0x72F074u;
            goto label_72f074;
        }
    }
    ctx->pc = 0x72F02Cu;
    // 0x72f02c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x72F02Cu;
    {
        const bool branch_taken_0x72f02c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x72F030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72F02Cu;
        // 0x72f030: 0x8f84982c  lw          $a0, -0x67D4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940716)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72f02c) {
            ctx->pc = 0x72F044u;
            goto label_72f044;
        }
    }
    ctx->pc = 0x72F034u;
    // 0x72f034: 0xc16c38a  jal         func_5B0E28
    ctx->pc = 0x72F034u;
    SET_GPR_U32(ctx, 31, 0x72F03Cu);
    ctx->pc = 0x72F038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72F034u;
    // 0x72f038: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B0E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B0E28u, 0x72F034u, 0x72F03Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72F03Cu;
label_72f03c:
    // 0x72f03c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x72F03Cu;
    {
        const bool branch_taken_0x72f03c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x72f03c) {
            ctx->pc = 0x72F04Cu;
            goto label_72f04c;
        }
    }
    ctx->pc = 0x72F044u;
label_72f044:
    // 0x72f044: 0xc16c392  jal         func_5B0E48
    ctx->pc = 0x72F044u;
    SET_GPR_U32(ctx, 31, 0x72F04Cu);
    ctx->pc = 0x72F048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72F044u;
    // 0x72f048: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B0E48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B0E48u, 0x72F044u, 0x72F04Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72F04Cu;
label_72f04c:
    // 0x72f04c: 0x12800005  beqz        $s4, . + 4 + (0x5 << 2)
    ctx->pc = 0x72F04Cu;
    {
        const bool branch_taken_0x72f04c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x72F050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72F04Cu;
        // 0x72f050: 0x8f84982c  lw          $a0, -0x67D4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940716)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72f04c) {
            ctx->pc = 0x72F064u;
            goto label_72f064;
        }
    }
    ctx->pc = 0x72F054u;
    // 0x72f054: 0xc16c38a  jal         func_5B0E28
    ctx->pc = 0x72F054u;
    SET_GPR_U32(ctx, 31, 0x72F05Cu);
    ctx->pc = 0x72F058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72F054u;
    // 0x72f058: 0x2405000d  addiu       $a1, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B0E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B0E28u, 0x72F054u, 0x72F05Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72F05Cu;
label_72f05c:
    // 0x72f05c: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x72F05Cu;
    {
        const bool branch_taken_0x72f05c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x72f05c) {
            ctx->pc = 0x72F094u;
            goto label_72f094;
        }
    }
    ctx->pc = 0x72F064u;
label_72f064:
    // 0x72f064: 0xc16c392  jal         func_5B0E48
    ctx->pc = 0x72F064u;
    SET_GPR_U32(ctx, 31, 0x72F06Cu);
    ctx->pc = 0x72F068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72F064u;
    // 0x72f068: 0x2405000d  addiu       $a1, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B0E48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B0E48u, 0x72F064u, 0x72F06Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72F06Cu;
label_72f06c:
    // 0x72f06c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x72F06Cu;
    {
        const bool branch_taken_0x72f06c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x72f06c) {
            ctx->pc = 0x72F094u;
            goto label_72f094;
        }
    }
    ctx->pc = 0x72F074u;
label_72f074:
    // 0x72f074: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x72f074u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x72f078: 0x8c846f9c  lw          $a0, 0x6F9C($a0)
    ctx->pc = 0x72f078u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x906F9Cu));
    // 0x72f07c: 0xc16c392  jal         func_5B0E48
    ctx->pc = 0x72F07Cu;
    SET_GPR_U32(ctx, 31, 0x72F084u);
    ctx->pc = 0x72F080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72F07Cu;
    // 0x72f080: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B0E48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B0E48u, 0x72F07Cu, 0x72F084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72F084u;
label_72f084:
    // 0x72f084: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x72f084u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x72f088: 0x8c846f9c  lw          $a0, 0x6F9C($a0)
    ctx->pc = 0x72f088u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x906F9Cu));
    // 0x72f08c: 0xc16c392  jal         func_5B0E48
    ctx->pc = 0x72F08Cu;
    SET_GPR_U32(ctx, 31, 0x72F094u);
    ctx->pc = 0x72F090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72F08Cu;
    // 0x72f090: 0x2405000d  addiu       $a1, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B0E48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B0E48u, 0x72F08Cu, 0x72F094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72F094u;
label_72f094:
    // 0x72f094: 0xc16d9a6  jal         func_5B6698
    ctx->pc = 0x72F094u;
    SET_GPR_U32(ctx, 31, 0x72F09Cu);
    ctx->pc = 0x5B6698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6698u, 0x72F094u, 0x72F09Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72F09Cu;
label_72f09c:
    // 0x72f09c: 0x1040007c  beqz        $v0, . + 4 + (0x7C << 2)
    ctx->pc = 0x72F09Cu;
    {
        const bool branch_taken_0x72f09c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x72F0A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72F09Cu;
        // 0x72f0a0: 0x8f84982c  lw          $a0, -0x67D4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940716)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72f09c) {
            ctx->pc = 0x72F290u;
            goto label_72f290;
        }
    }
    ctx->pc = 0x72F0A4u;
    // 0x72f0a4: 0xc1c597c  jal         func_7165F0
    ctx->pc = 0x72F0A4u;
    SET_GPR_U32(ctx, 31, 0x72F0ACu);
    ctx->pc = 0x72F0A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72F0A4u;
    // 0x72f0a8: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7165F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7165F0u, 0x72F0A4u, 0x72F0ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72F0ACu;
label_72f0ac:
    // 0x72f0ac: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x72F0ACu;
    SET_GPR_U32(ctx, 31, 0x72F0B4u);
    ctx->pc = 0x72F0B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72F0ACu;
    // 0x72f0b0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x72F0ACu, 0x72F0B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72F0B4u;
label_72f0b4:
    // 0x72f0b4: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x72f0b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x72f0b8: 0x3c01420c  lui         $at, 0x420C
    ctx->pc = 0x72f0b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16908 << 16));
    // 0x72f0bc: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x72f0bcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x72f0c0: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x72f0c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x72f0c4: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x72f0c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x72f0c8: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x72f0c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x72f0cc: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x72f0ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x72f0d0: 0xc6020088  lwc1        $f2, 0x88($s0)
    ctx->pc = 0x72f0d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x72f0d4: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x72f0d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x72f0d8: 0xc6410010  lwc1        $f1, 0x10($s2)
    ctx->pc = 0x72f0d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x72f0dc: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x72f0dcu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x72f0e0: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x72f0e0u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x72f0e4: 0x46011836  c.le.s      $f3, $f1
    ctx->pc = 0x72f0e4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[3], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x72f0e8: 0x0  nop
    ctx->pc = 0x72f0e8u;
    // NOP
    // 0x72f0ec: 0x45020001  bc1fl       . + 4 + (0x1 << 2)
    ctx->pc = 0x72F0ECu;
    {
        const bool branch_taken_0x72f0ec = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x72f0ec) {
            ctx->pc = 0x72F0F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x72F0ECu;
            // 0x72f0f0: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x72F0F4u;
            goto label_72f0f4;
        }
    }
    ctx->pc = 0x72F0F4u;
label_72f0f4:
    // 0x72f0f4: 0x2a220014  slti        $v0, $s1, 0x14
    ctx->pc = 0x72f0f4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x72f0f8: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x72F0F8u;
    {
        const bool branch_taken_0x72f0f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x72F0FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72F0F8u;
        // 0x72f0fc: 0x8f84982c  lw          $a0, -0x67D4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940716)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72f0f8) {
            ctx->pc = 0x72F110u;
            goto label_72f110;
        }
    }
    ctx->pc = 0x72F100u;
    // 0x72f100: 0xc16c38a  jal         func_5B0E28
    ctx->pc = 0x72F100u;
    SET_GPR_U32(ctx, 31, 0x72F108u);
    ctx->pc = 0x72F104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72F100u;
    // 0x72f104: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B0E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B0E28u, 0x72F100u, 0x72F108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72F108u;
label_72f108:
    // 0x72f108: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x72F108u;
    {
        const bool branch_taken_0x72f108 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72F10Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72F108u;
        // 0x72f10c: 0x2a22001e  slti        $v0, $s1, 0x1E (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)30) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72f108) {
            ctx->pc = 0x72F11Cu;
            goto label_72f11c;
        }
    }
    ctx->pc = 0x72F110u;
label_72f110:
    // 0x72f110: 0xc16c392  jal         func_5B0E48
    ctx->pc = 0x72F110u;
    SET_GPR_U32(ctx, 31, 0x72F118u);
    ctx->pc = 0x72F114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72F110u;
    // 0x72f114: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B0E48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B0E48u, 0x72F110u, 0x72F118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72F118u;
label_72f118:
    // 0x72f118: 0x2a22001e  slti        $v0, $s1, 0x1E
    ctx->pc = 0x72f118u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)30) ? 1 : 0);
label_72f11c:
    // 0x72f11c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x72F11Cu;
    {
        const bool branch_taken_0x72f11c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x72F120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72F11Cu;
        // 0x72f120: 0x8f84982c  lw          $a0, -0x67D4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940716)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72f11c) {
            ctx->pc = 0x72F134u;
            goto label_72f134;
        }
    }
    ctx->pc = 0x72F124u;
    // 0x72f124: 0xc16c38a  jal         func_5B0E28
    ctx->pc = 0x72F124u;
    SET_GPR_U32(ctx, 31, 0x72F12Cu);
    ctx->pc = 0x72F128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72F124u;
    // 0x72f128: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B0E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B0E28u, 0x72F124u, 0x72F12Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72F12Cu;
label_72f12c:
    // 0x72f12c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x72F12Cu;
    {
        const bool branch_taken_0x72f12c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x72f12c) {
            ctx->pc = 0x72F13Cu;
            goto label_72f13c;
        }
    }
    ctx->pc = 0x72F134u;
label_72f134:
    // 0x72f134: 0xc16c392  jal         func_5B0E48
    ctx->pc = 0x72F134u;
    SET_GPR_U32(ctx, 31, 0x72F13Cu);
    ctx->pc = 0x72F138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72F134u;
    // 0x72f138: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B0E48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B0E48u, 0x72F134u, 0x72F13Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72F13Cu;
label_72f13c:
    // 0x72f13c: 0x12800005  beqz        $s4, . + 4 + (0x5 << 2)
    ctx->pc = 0x72F13Cu;
    {
        const bool branch_taken_0x72f13c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x72F140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72F13Cu;
        // 0x72f140: 0x8f84982c  lw          $a0, -0x67D4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940716)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72f13c) {
            ctx->pc = 0x72F154u;
            goto label_72f154;
        }
    }
    ctx->pc = 0x72F144u;
    // 0x72f144: 0xc16c38a  jal         func_5B0E28
    ctx->pc = 0x72F144u;
    SET_GPR_U32(ctx, 31, 0x72F14Cu);
    ctx->pc = 0x72F148u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72F144u;
    // 0x72f148: 0x2405000b  addiu       $a1, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B0E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B0E28u, 0x72F144u, 0x72F14Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72F14Cu;
label_72f14c:
    // 0x72f14c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x72F14Cu;
    {
        const bool branch_taken_0x72f14c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72F150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72F14Cu;
        // 0x72f150: 0x8e420044  lw          $v0, 0x44($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72f14c) {
            ctx->pc = 0x72F160u;
            goto label_72f160;
        }
    }
    ctx->pc = 0x72F154u;
label_72f154:
    // 0x72f154: 0xc16c392  jal         func_5B0E48
    ctx->pc = 0x72F154u;
    SET_GPR_U32(ctx, 31, 0x72F15Cu);
    ctx->pc = 0x72F158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72F154u;
    // 0x72f158: 0x2405000b  addiu       $a1, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B0E48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B0E48u, 0x72F154u, 0x72F15Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72F15Cu;
label_72f15c:
    // 0x72f15c: 0x8e420044  lw          $v0, 0x44($s2)
    ctx->pc = 0x72f15cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
label_72f160:
    // 0x72f160: 0x30420040  andi        $v0, $v0, 0x40
    ctx->pc = 0x72f160u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)64);
    // 0x72f164: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x72F164u;
    {
        const bool branch_taken_0x72f164 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x72F168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72F164u;
        // 0x72f168: 0x8f84982c  lw          $a0, -0x67D4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940716)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72f164) {
            ctx->pc = 0x72F19Cu;
            goto label_72f19c;
        }
    }
    ctx->pc = 0x72F16Cu;
    // 0x72f16c: 0xc16c38a  jal         func_5B0E28
    ctx->pc = 0x72F16Cu;
    SET_GPR_U32(ctx, 31, 0x72F174u);
    ctx->pc = 0x72F170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72F16Cu;
    // 0x72f170: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B0E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B0E28u, 0x72F16Cu, 0x72F174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72F174u;
label_72f174:
    // 0x72f174: 0x12600005  beqz        $s3, . + 4 + (0x5 << 2)
    ctx->pc = 0x72F174u;
    {
        const bool branch_taken_0x72f174 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x72F178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72F174u;
        // 0x72f178: 0x8f84982c  lw          $a0, -0x67D4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940716)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72f174) {
            ctx->pc = 0x72F18Cu;
            goto label_72f18c;
        }
    }
    ctx->pc = 0x72F17Cu;
    // 0x72f17c: 0xc16c38a  jal         func_5B0E28
    ctx->pc = 0x72F17Cu;
    SET_GPR_U32(ctx, 31, 0x72F184u);
    ctx->pc = 0x72F180u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72F17Cu;
    // 0x72f180: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B0E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B0E28u, 0x72F17Cu, 0x72F184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72F184u;
label_72f184:
    // 0x72f184: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x72F184u;
    {
        const bool branch_taken_0x72f184 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72F188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72F184u;
        // 0x72f188: 0x8e420044  lw          $v0, 0x44($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72f184) {
            ctx->pc = 0x72F1B8u;
            goto label_72f1b8;
        }
    }
    ctx->pc = 0x72F18Cu;
label_72f18c:
    // 0x72f18c: 0xc16c392  jal         func_5B0E48
    ctx->pc = 0x72F18Cu;
    SET_GPR_U32(ctx, 31, 0x72F194u);
    ctx->pc = 0x72F190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72F18Cu;
    // 0x72f190: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B0E48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B0E48u, 0x72F18Cu, 0x72F194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72F194u;
label_72f194:
    // 0x72f194: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x72F194u;
    {
        const bool branch_taken_0x72f194 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72F198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72F194u;
        // 0x72f198: 0x8e420044  lw          $v0, 0x44($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72f194) {
            ctx->pc = 0x72F1B8u;
            goto label_72f1b8;
        }
    }
    ctx->pc = 0x72F19Cu;
label_72f19c:
    // 0x72f19c: 0xc16c392  jal         func_5B0E48
    ctx->pc = 0x72F19Cu;
    SET_GPR_U32(ctx, 31, 0x72F1A4u);
    ctx->pc = 0x72F1A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72F19Cu;
    // 0x72f1a0: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B0E48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B0E48u, 0x72F19Cu, 0x72F1A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72F1A4u;
label_72f1a4:
    // 0x72f1a4: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x72f1a4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x72f1a8: 0x8c846f9c  lw          $a0, 0x6F9C($a0)
    ctx->pc = 0x72f1a8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x906F9Cu));
    // 0x72f1ac: 0xc16c392  jal         func_5B0E48
    ctx->pc = 0x72F1ACu;
    SET_GPR_U32(ctx, 31, 0x72F1B4u);
    ctx->pc = 0x72F1B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72F1ACu;
    // 0x72f1b0: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B0E48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B0E48u, 0x72F1ACu, 0x72F1B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72F1B4u;
label_72f1b4:
    // 0x72f1b4: 0x8e420044  lw          $v0, 0x44($s2)
    ctx->pc = 0x72f1b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
label_72f1b8:
    // 0x72f1b8: 0x30420020  andi        $v0, $v0, 0x20
    ctx->pc = 0x72f1b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
    // 0x72f1bc: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x72F1BCu;
    {
        const bool branch_taken_0x72f1bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x72F1C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72F1BCu;
        // 0x72f1c0: 0x8f84982c  lw          $a0, -0x67D4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940716)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72f1bc) {
            ctx->pc = 0x72F1F4u;
            goto label_72f1f4;
        }
    }
    ctx->pc = 0x72F1C4u;
    // 0x72f1c4: 0xc16c38a  jal         func_5B0E28
    ctx->pc = 0x72F1C4u;
    SET_GPR_U32(ctx, 31, 0x72F1CCu);
    ctx->pc = 0x72F1C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72F1C4u;
    // 0x72f1c8: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B0E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B0E28u, 0x72F1C4u, 0x72F1CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72F1CCu;
label_72f1cc:
    // 0x72f1cc: 0x12600005  beqz        $s3, . + 4 + (0x5 << 2)
    ctx->pc = 0x72F1CCu;
    {
        const bool branch_taken_0x72f1cc = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x72F1D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72F1CCu;
        // 0x72f1d0: 0x8f84982c  lw          $a0, -0x67D4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940716)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72f1cc) {
            ctx->pc = 0x72F1E4u;
            goto label_72f1e4;
        }
    }
    ctx->pc = 0x72F1D4u;
    // 0x72f1d4: 0xc16c38a  jal         func_5B0E28
    ctx->pc = 0x72F1D4u;
    SET_GPR_U32(ctx, 31, 0x72F1DCu);
    ctx->pc = 0x72F1D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72F1D4u;
    // 0x72f1d8: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B0E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B0E28u, 0x72F1D4u, 0x72F1DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72F1DCu;
label_72f1dc:
    // 0x72f1dc: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x72F1DCu;
    {
        const bool branch_taken_0x72f1dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x72f1dc) {
            ctx->pc = 0x72F20Cu;
            goto label_72f20c;
        }
    }
    ctx->pc = 0x72F1E4u;
label_72f1e4:
    // 0x72f1e4: 0xc16c392  jal         func_5B0E48
    ctx->pc = 0x72F1E4u;
    SET_GPR_U32(ctx, 31, 0x72F1ECu);
    ctx->pc = 0x72F1E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72F1E4u;
    // 0x72f1e8: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B0E48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B0E48u, 0x72F1E4u, 0x72F1ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72F1ECu;
label_72f1ec:
    // 0x72f1ec: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x72F1ECu;
    {
        const bool branch_taken_0x72f1ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x72f1ec) {
            ctx->pc = 0x72F20Cu;
            goto label_72f20c;
        }
    }
    ctx->pc = 0x72F1F4u;
label_72f1f4:
    // 0x72f1f4: 0xc16c392  jal         func_5B0E48
    ctx->pc = 0x72F1F4u;
    SET_GPR_U32(ctx, 31, 0x72F1FCu);
    ctx->pc = 0x72F1F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72F1F4u;
    // 0x72f1f8: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B0E48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B0E48u, 0x72F1F4u, 0x72F1FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72F1FCu;
label_72f1fc:
    // 0x72f1fc: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x72f1fcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x72f200: 0x8c846f9c  lw          $a0, 0x6F9C($a0)
    ctx->pc = 0x72f200u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x906F9Cu));
    // 0x72f204: 0xc16c392  jal         func_5B0E48
    ctx->pc = 0x72F204u;
    SET_GPR_U32(ctx, 31, 0x72F20Cu);
    ctx->pc = 0x72F208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72F204u;
    // 0x72f208: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B0E48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B0E48u, 0x72F204u, 0x72F20Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72F20Cu;
label_72f20c:
    // 0x72f20c: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x72F20Cu;
    SET_GPR_U32(ctx, 31, 0x72F214u);
    ctx->pc = 0x72F210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72F20Cu;
    // 0x72f210: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x72F20Cu, 0x72F214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72F214u;
label_72f214:
    // 0x72f214: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x72F214u;
    {
        const bool branch_taken_0x72f214 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x72F218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72F214u;
        // 0x72f218: 0x3c032000  lui         $v1, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)8192 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72f214) {
            ctx->pc = 0x72F23Cu;
            goto label_72f23c;
        }
    }
    ctx->pc = 0x72F21Cu;
    // 0x72f21c: 0x8e420044  lw          $v0, 0x44($s2)
    ctx->pc = 0x72f21cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
    // 0x72f220: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x72f220u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x72f224: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x72F224u;
    {
        const bool branch_taken_0x72f224 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x72F228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72F224u;
        // 0x72f228: 0x8f84982c  lw          $a0, -0x67D4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940716)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72f224) {
            ctx->pc = 0x72F244u;
            goto label_72f244;
        }
    }
    ctx->pc = 0x72F22Cu;
    // 0x72f22c: 0xc16c38a  jal         func_5B0E28
    ctx->pc = 0x72F22Cu;
    SET_GPR_U32(ctx, 31, 0x72F234u);
    ctx->pc = 0x72F230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72F22Cu;
    // 0x72f230: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B0E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B0E28u, 0x72F22Cu, 0x72F234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72F234u;
label_72f234:
    // 0x72f234: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x72F234u;
    {
        const bool branch_taken_0x72f234 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x72f234) {
            ctx->pc = 0x72F24Cu;
            goto label_72f24c;
        }
    }
    ctx->pc = 0x72F23Cu;
label_72f23c:
    // 0x72f23c: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x72f23cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x72f240: 0x8c846f9c  lw          $a0, 0x6F9C($a0)
    ctx->pc = 0x72f240u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x906F9Cu));
label_72f244:
    // 0x72f244: 0xc16c392  jal         func_5B0E48
    ctx->pc = 0x72F244u;
    SET_GPR_U32(ctx, 31, 0x72F24Cu);
    ctx->pc = 0x72F248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72F244u;
    // 0x72f248: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B0E48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B0E48u, 0x72F244u, 0x72F24Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72F24Cu;
label_72f24c:
    // 0x72f24c: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x72F24Cu;
    SET_GPR_U32(ctx, 31, 0x72F254u);
    ctx->pc = 0x72F250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72F24Cu;
    // 0x72f250: 0x2404000d  addiu       $a0, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x72F24Cu, 0x72F254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72F254u;
label_72f254:
    // 0x72f254: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x72F254u;
    {
        const bool branch_taken_0x72f254 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x72F258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72F254u;
        // 0x72f258: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72f254) {
            ctx->pc = 0x72F278u;
            goto label_72f278;
        }
    }
    ctx->pc = 0x72F25Cu;
    // 0x72f25c: 0x8e430074  lw          $v1, 0x74($s2)
    ctx->pc = 0x72f25cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 116)));
    // 0x72f260: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x72F260u;
    {
        const bool branch_taken_0x72f260 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x72F264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72F260u;
        // 0x72f264: 0x8f84982c  lw          $a0, -0x67D4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940716)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72f260) {
            ctx->pc = 0x72F280u;
            goto label_72f280;
        }
    }
    ctx->pc = 0x72F268u;
    // 0x72f268: 0xc16c38a  jal         func_5B0E28
    ctx->pc = 0x72F268u;
    SET_GPR_U32(ctx, 31, 0x72F270u);
    ctx->pc = 0x72F26Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72F268u;
    // 0x72f26c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B0E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B0E28u, 0x72F268u, 0x72F270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72F270u;
label_72f270:
    // 0x72f270: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x72F270u;
    {
        const bool branch_taken_0x72f270 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72F274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72F270u;
        // 0x72f274: 0x8e420044  lw          $v0, 0x44($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72f270) {
            ctx->pc = 0x72F32Cu;
            goto label_72f32c;
        }
    }
    ctx->pc = 0x72F278u;
label_72f278:
    // 0x72f278: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x72f278u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x72f27c: 0x8c846f9c  lw          $a0, 0x6F9C($a0)
    ctx->pc = 0x72f27cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x906F9Cu));
label_72f280:
    // 0x72f280: 0xc16c392  jal         func_5B0E48
    ctx->pc = 0x72F280u;
    SET_GPR_U32(ctx, 31, 0x72F288u);
    ctx->pc = 0x72F284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72F280u;
    // 0x72f284: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B0E48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B0E48u, 0x72F280u, 0x72F288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72F288u;
label_72f288:
    // 0x72f288: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x72F288u;
    {
        const bool branch_taken_0x72f288 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72F28Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72F288u;
        // 0x72f28c: 0x8e420044  lw          $v0, 0x44($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72f288) {
            ctx->pc = 0x72F32Cu;
            goto label_72f32c;
        }
    }
    ctx->pc = 0x72F290u;
label_72f290:
    // 0x72f290: 0xc16c392  jal         func_5B0E48
    ctx->pc = 0x72F290u;
    SET_GPR_U32(ctx, 31, 0x72F298u);
    ctx->pc = 0x72F294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72F290u;
    // 0x72f294: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B0E48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B0E48u, 0x72F290u, 0x72F298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72F298u;
label_72f298:
    // 0x72f298: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x72f298u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x72f29c: 0x8c846f9c  lw          $a0, 0x6F9C($a0)
    ctx->pc = 0x72f29cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x906F9Cu));
    // 0x72f2a0: 0xc16c392  jal         func_5B0E48
    ctx->pc = 0x72F2A0u;
    SET_GPR_U32(ctx, 31, 0x72F2A8u);
    ctx->pc = 0x72F2A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72F2A0u;
    // 0x72f2a4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B0E48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B0E48u, 0x72F2A0u, 0x72F2A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72F2A8u;
label_72f2a8:
    // 0x72f2a8: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x72f2a8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x72f2ac: 0x8c846f9c  lw          $a0, 0x6F9C($a0)
    ctx->pc = 0x72f2acu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x906F9Cu));
    // 0x72f2b0: 0xc16c392  jal         func_5B0E48
    ctx->pc = 0x72F2B0u;
    SET_GPR_U32(ctx, 31, 0x72F2B8u);
    ctx->pc = 0x72F2B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72F2B0u;
    // 0x72f2b4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B0E48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B0E48u, 0x72F2B0u, 0x72F2B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72F2B8u;
label_72f2b8:
    // 0x72f2b8: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x72f2b8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x72f2bc: 0x8c846f9c  lw          $a0, 0x6F9C($a0)
    ctx->pc = 0x72f2bcu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x906F9Cu));
    // 0x72f2c0: 0xc16c392  jal         func_5B0E48
    ctx->pc = 0x72F2C0u;
    SET_GPR_U32(ctx, 31, 0x72F2C8u);
    ctx->pc = 0x72F2C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72F2C0u;
    // 0x72f2c4: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B0E48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B0E48u, 0x72F2C0u, 0x72F2C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72F2C8u;
label_72f2c8:
    // 0x72f2c8: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x72f2c8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x72f2cc: 0x8c846f9c  lw          $a0, 0x6F9C($a0)
    ctx->pc = 0x72f2ccu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x906F9Cu));
    // 0x72f2d0: 0xc16c392  jal         func_5B0E48
    ctx->pc = 0x72F2D0u;
    SET_GPR_U32(ctx, 31, 0x72F2D8u);
    ctx->pc = 0x72F2D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72F2D0u;
    // 0x72f2d4: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B0E48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B0E48u, 0x72F2D0u, 0x72F2D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72F2D8u;
label_72f2d8:
    // 0x72f2d8: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x72f2d8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x72f2dc: 0x8c846f9c  lw          $a0, 0x6F9C($a0)
    ctx->pc = 0x72f2dcu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x906F9Cu));
    // 0x72f2e0: 0xc16c392  jal         func_5B0E48
    ctx->pc = 0x72F2E0u;
    SET_GPR_U32(ctx, 31, 0x72F2E8u);
    ctx->pc = 0x72F2E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72F2E0u;
    // 0x72f2e4: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B0E48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B0E48u, 0x72F2E0u, 0x72F2E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72F2E8u;
label_72f2e8:
    // 0x72f2e8: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x72f2e8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x72f2ec: 0x8c846f9c  lw          $a0, 0x6F9C($a0)
    ctx->pc = 0x72f2ecu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x906F9Cu));
    // 0x72f2f0: 0xc16c392  jal         func_5B0E48
    ctx->pc = 0x72F2F0u;
    SET_GPR_U32(ctx, 31, 0x72F2F8u);
    ctx->pc = 0x72F2F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72F2F0u;
    // 0x72f2f4: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B0E48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B0E48u, 0x72F2F0u, 0x72F2F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72F2F8u;
label_72f2f8:
    // 0x72f2f8: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x72f2f8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x72f2fc: 0x8c846f9c  lw          $a0, 0x6F9C($a0)
    ctx->pc = 0x72f2fcu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x906F9Cu));
    // 0x72f300: 0xc16c392  jal         func_5B0E48
    ctx->pc = 0x72F300u;
    SET_GPR_U32(ctx, 31, 0x72F308u);
    ctx->pc = 0x72F304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72F300u;
    // 0x72f304: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B0E48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B0E48u, 0x72F300u, 0x72F308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72F308u;
label_72f308:
    // 0x72f308: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x72f308u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x72f30c: 0x8c846f9c  lw          $a0, 0x6F9C($a0)
    ctx->pc = 0x72f30cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x906F9Cu));
    // 0x72f310: 0xc16c392  jal         func_5B0E48
    ctx->pc = 0x72F310u;
    SET_GPR_U32(ctx, 31, 0x72F318u);
    ctx->pc = 0x72F314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72F310u;
    // 0x72f314: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B0E48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B0E48u, 0x72F310u, 0x72F318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72F318u;
label_72f318:
    // 0x72f318: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x72f318u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x72f31c: 0x8c846f9c  lw          $a0, 0x6F9C($a0)
    ctx->pc = 0x72f31cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x906F9Cu));
    // 0x72f320: 0xc16c392  jal         func_5B0E48
    ctx->pc = 0x72F320u;
    SET_GPR_U32(ctx, 31, 0x72F328u);
    ctx->pc = 0x72F324u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72F320u;
    // 0x72f324: 0x2405000b  addiu       $a1, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B0E48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B0E48u, 0x72F320u, 0x72F328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72F328u;
label_72f328:
    // 0x72f328: 0x8e420044  lw          $v0, 0x44($s2)
    ctx->pc = 0x72f328u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
label_72f32c:
    // 0x72f32c: 0x3c030100  lui         $v1, 0x100
    ctx->pc = 0x72f32cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)256 << 16));
    // 0x72f330: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x72f330u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x72f334: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x72F334u;
    {
        const bool branch_taken_0x72f334 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x72F338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72F334u;
        // 0x72f338: 0x8f84982c  lw          $a0, -0x67D4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940716)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72f334) {
            ctx->pc = 0x72F34Cu;
            goto label_72f34c;
        }
    }
    ctx->pc = 0x72F33Cu;
    // 0x72f33c: 0xc16c38a  jal         func_5B0E28
    ctx->pc = 0x72F33Cu;
    SET_GPR_U32(ctx, 31, 0x72F344u);
    ctx->pc = 0x72F340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72F33Cu;
    // 0x72f340: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B0E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B0E28u, 0x72F33Cu, 0x72F344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72F344u;
label_72f344:
    // 0x72f344: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x72F344u;
    {
        const bool branch_taken_0x72f344 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72F348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72F344u;
        // 0x72f348: 0x8e420044  lw          $v0, 0x44($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72f344) {
            ctx->pc = 0x72F358u;
            goto label_72f358;
        }
    }
    ctx->pc = 0x72F34Cu;
label_72f34c:
    // 0x72f34c: 0xc16c392  jal         func_5B0E48
    ctx->pc = 0x72F34Cu;
    SET_GPR_U32(ctx, 31, 0x72F354u);
    ctx->pc = 0x72F350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72F34Cu;
    // 0x72f350: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B0E48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B0E48u, 0x72F34Cu, 0x72F354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72F354u;
label_72f354:
    // 0x72f354: 0x8e420044  lw          $v0, 0x44($s2)
    ctx->pc = 0x72f354u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
label_72f358:
    // 0x72f358: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x72f358u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x72f35c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x72F35Cu;
    {
        const bool branch_taken_0x72f35c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x72F360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72F35Cu;
        // 0x72f360: 0x8f84982c  lw          $a0, -0x67D4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940716)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72f35c) {
            ctx->pc = 0x72F374u;
            goto label_72f374;
        }
    }
    ctx->pc = 0x72F364u;
    // 0x72f364: 0xc16c38a  jal         func_5B0E28
    ctx->pc = 0x72F364u;
    SET_GPR_U32(ctx, 31, 0x72F36Cu);
    ctx->pc = 0x72F368u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72F364u;
    // 0x72f368: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B0E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B0E28u, 0x72F364u, 0x72F36Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72F36Cu;
label_72f36c:
    // 0x72f36c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x72F36Cu;
    {
        const bool branch_taken_0x72f36c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72F370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72F36Cu;
        // 0x72f370: 0x8e420044  lw          $v0, 0x44($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72f36c) {
            ctx->pc = 0x72F380u;
            goto label_72f380;
        }
    }
    ctx->pc = 0x72F374u;
label_72f374:
    // 0x72f374: 0xc16c392  jal         func_5B0E48
    ctx->pc = 0x72F374u;
    SET_GPR_U32(ctx, 31, 0x72F37Cu);
    ctx->pc = 0x72F378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72F374u;
    // 0x72f378: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B0E48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B0E48u, 0x72F374u, 0x72F37Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72F37Cu;
label_72f37c:
    // 0x72f37c: 0x8e420044  lw          $v0, 0x44($s2)
    ctx->pc = 0x72f37cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
label_72f380:
    // 0x72f380: 0x3c030040  lui         $v1, 0x40
    ctx->pc = 0x72f380u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)64 << 16));
    // 0x72f384: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x72f384u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x72f388: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x72F388u;
    {
        const bool branch_taken_0x72f388 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x72F38Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72F388u;
        // 0x72f38c: 0x8f84982c  lw          $a0, -0x67D4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940716)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72f388) {
            ctx->pc = 0x72F3A0u;
            goto label_72f3a0;
        }
    }
    ctx->pc = 0x72F390u;
    // 0x72f390: 0xc16c38a  jal         func_5B0E28
    ctx->pc = 0x72F390u;
    SET_GPR_U32(ctx, 31, 0x72F398u);
    ctx->pc = 0x72F394u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72F390u;
    // 0x72f394: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B0E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B0E28u, 0x72F390u, 0x72F398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72F398u;
label_72f398:
    // 0x72f398: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x72F398u;
    {
        const bool branch_taken_0x72f398 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72F39Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72F398u;
        // 0x72f39c: 0x8f84982c  lw          $a0, -0x67D4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940716)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72f398) {
            ctx->pc = 0x72F3B0u;
            goto label_72f3b0;
        }
    }
    ctx->pc = 0x72F3A0u;
label_72f3a0:
    // 0x72f3a0: 0xc16c392  jal         func_5B0E48
    ctx->pc = 0x72F3A0u;
    SET_GPR_U32(ctx, 31, 0x72F3A8u);
    ctx->pc = 0x72F3A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72F3A0u;
    // 0x72f3a4: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B0E48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B0E48u, 0x72F3A0u, 0x72F3A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72F3A8u;
label_72f3a8:
    // 0x72f3a8: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x72f3a8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x72f3ac: 0x8c846f9c  lw          $a0, 0x6F9C($a0)
    ctx->pc = 0x72f3acu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x906F9Cu));
label_72f3b0:
    // 0x72f3b0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x72f3b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72f3b4: 0x24110002  addiu       $s1, $zero, 0x2
    ctx->pc = 0x72f3b4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x72f3b8: 0xc16c396  jal         func_5B0E58
    ctx->pc = 0x72F3B8u;
    SET_GPR_U32(ctx, 31, 0x72F3C0u);
    ctx->pc = 0x72F3BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72F3B8u;
    // 0x72f3bc: 0x24120003  addiu       $s2, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B0E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B0E58u, 0x72F3B8u, 0x72F3C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72F3C0u;
label_72f3c0:
    // 0x72f3c0: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x72f3c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x72f3c4: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x72f3c4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x72f3c8: 0x8c846f9c  lw          $a0, 0x6F9C($a0)
    ctx->pc = 0x72f3c8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x906F9Cu));
    // 0x72f3cc: 0x2c500001  sltiu       $s0, $v0, 0x1
    ctx->pc = 0x72f3ccu;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x72f3d0: 0xc16c396  jal         func_5B0E58
    ctx->pc = 0x72F3D0u;
    SET_GPR_U32(ctx, 31, 0x72F3D8u);
    ctx->pc = 0x72F3D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72F3D0u;
    // 0x72f3d4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B0E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B0E58u, 0x72F3D0u, 0x72F3D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72F3D8u;
label_72f3d8:
    // 0x72f3d8: 0x36030002  ori         $v1, $s0, 0x2
    ctx->pc = 0x72f3d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)2);
    // 0x72f3dc: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x72f3dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
    // 0x72f3e0: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x72f3e0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x72f3e4: 0x8c846f9c  lw          $a0, 0x6F9C($a0)
    ctx->pc = 0x72f3e4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x906F9Cu));
    // 0x72f3e8: 0x62800a  movz        $s0, $v1, $v0
    ctx->pc = 0x72f3e8u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
    // 0x72f3ec: 0xc16c396  jal         func_5B0E58
    ctx->pc = 0x72F3ECu;
    SET_GPR_U32(ctx, 31, 0x72F3F4u);
    ctx->pc = 0x72F3F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72F3ECu;
    // 0x72f3f0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B0E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B0E58u, 0x72F3ECu, 0x72F3F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72F3F4u;
label_72f3f4:
    // 0x72f3f4: 0x36030004  ori         $v1, $s0, 0x4
    ctx->pc = 0x72f3f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)4);
    // 0x72f3f8: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x72f3f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x72f3fc: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x72f3fcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x72f400: 0x8c846f9c  lw          $a0, 0x6F9C($a0)
    ctx->pc = 0x72f400u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x906F9Cu));
    // 0x72f404: 0x62800a  movz        $s0, $v1, $v0
    ctx->pc = 0x72f404u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
    // 0x72f408: 0xc16c396  jal         func_5B0E58
    ctx->pc = 0x72F408u;
    SET_GPR_U32(ctx, 31, 0x72F410u);
    ctx->pc = 0x72F40Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72F408u;
    // 0x72f40c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B0E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B0E58u, 0x72F408u, 0x72F410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72F410u;
label_72f410:
    // 0x72f410: 0x36030008  ori         $v1, $s0, 0x8
    ctx->pc = 0x72f410u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)8);
    // 0x72f414: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x72f414u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
    // 0x72f418: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x72f418u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x72f41c: 0x8c846f9c  lw          $a0, 0x6F9C($a0)
    ctx->pc = 0x72f41cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x906F9Cu));
    // 0x72f420: 0x62800a  movz        $s0, $v1, $v0
    ctx->pc = 0x72f420u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
    // 0x72f424: 0xc16c396  jal         func_5B0E58
    ctx->pc = 0x72F424u;
    SET_GPR_U32(ctx, 31, 0x72F42Cu);
    ctx->pc = 0x72F428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72F424u;
    // 0x72f428: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B0E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B0E58u, 0x72F424u, 0x72F42Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72F42Cu;
label_72f42c:
    // 0x72f42c: 0x36030010  ori         $v1, $s0, 0x10
    ctx->pc = 0x72f42cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)16);
    // 0x72f430: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x72f430u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x72f434: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x72f434u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x72f438: 0x8c846f9c  lw          $a0, 0x6F9C($a0)
    ctx->pc = 0x72f438u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x906F9Cu));
    // 0x72f43c: 0x62800a  movz        $s0, $v1, $v0
    ctx->pc = 0x72f43cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
    // 0x72f440: 0xc16c396  jal         func_5B0E58
    ctx->pc = 0x72F440u;
    SET_GPR_U32(ctx, 31, 0x72F448u);
    ctx->pc = 0x72F444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72F440u;
    // 0x72f444: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B0E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B0E58u, 0x72F440u, 0x72F448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72F448u;
label_72f448:
    // 0x72f448: 0x36030020  ori         $v1, $s0, 0x20
    ctx->pc = 0x72f448u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)32);
    // 0x72f44c: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x72f44cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x72f450: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x72f450u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x72f454: 0x8c846f9c  lw          $a0, 0x6F9C($a0)
    ctx->pc = 0x72f454u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x906F9Cu));
    // 0x72f458: 0x62800a  movz        $s0, $v1, $v0
    ctx->pc = 0x72f458u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
    // 0x72f45c: 0xc16c396  jal         func_5B0E58
    ctx->pc = 0x72F45Cu;
    SET_GPR_U32(ctx, 31, 0x72F464u);
    ctx->pc = 0x72F460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72F45Cu;
    // 0x72f460: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B0E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B0E58u, 0x72F45Cu, 0x72F464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72F464u;
label_72f464:
    // 0x72f464: 0x36030040  ori         $v1, $s0, 0x40
    ctx->pc = 0x72f464u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)64);
    // 0x72f468: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x72f468u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x72f46c: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x72f46cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x72f470: 0x8c846f9c  lw          $a0, 0x6F9C($a0)
    ctx->pc = 0x72f470u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x906F9Cu));
    // 0x72f474: 0x62800a  movz        $s0, $v1, $v0
    ctx->pc = 0x72f474u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
    // 0x72f478: 0xc16c396  jal         func_5B0E58
    ctx->pc = 0x72F478u;
    SET_GPR_U32(ctx, 31, 0x72F480u);
    ctx->pc = 0x72F47Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72F478u;
    // 0x72f47c: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B0E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B0E58u, 0x72F478u, 0x72F480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72F480u;
label_72f480:
    // 0x72f480: 0x36030080  ori         $v1, $s0, 0x80
    ctx->pc = 0x72f480u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)128);
    // 0x72f484: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x72f484u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x72f488: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x72f488u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x72f48c: 0x8c846f9c  lw          $a0, 0x6F9C($a0)
    ctx->pc = 0x72f48cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x906F9Cu));
    // 0x72f490: 0x62800a  movz        $s0, $v1, $v0
    ctx->pc = 0x72f490u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
    // 0x72f494: 0xc16c396  jal         func_5B0E58
    ctx->pc = 0x72F494u;
    SET_GPR_U32(ctx, 31, 0x72F49Cu);
    ctx->pc = 0x72F498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72F494u;
    // 0x72f498: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B0E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B0E58u, 0x72F494u, 0x72F49Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72F49Cu;
label_72f49c:
    // 0x72f49c: 0x36030100  ori         $v1, $s0, 0x100
    ctx->pc = 0x72f49cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)256);
    // 0x72f4a0: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x72f4a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x72f4a4: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x72f4a4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x72f4a8: 0x8c846f9c  lw          $a0, 0x6F9C($a0)
    ctx->pc = 0x72f4a8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x906F9Cu));
    // 0x72f4ac: 0x62800a  movz        $s0, $v1, $v0
    ctx->pc = 0x72f4acu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
    // 0x72f4b0: 0xc16c396  jal         func_5B0E58
    ctx->pc = 0x72F4B0u;
    SET_GPR_U32(ctx, 31, 0x72F4B8u);
    ctx->pc = 0x72F4B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72F4B0u;
    // 0x72f4b4: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B0E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B0E58u, 0x72F4B0u, 0x72F4B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72F4B8u;
label_72f4b8:
    // 0x72f4b8: 0x36030200  ori         $v1, $s0, 0x200
    ctx->pc = 0x72f4b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)512);
    // 0x72f4bc: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x72f4bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x72f4c0: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x72f4c0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x72f4c4: 0x8c846f9c  lw          $a0, 0x6F9C($a0)
    ctx->pc = 0x72f4c4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x906F9Cu));
    // 0x72f4c8: 0x62800a  movz        $s0, $v1, $v0
    ctx->pc = 0x72f4c8u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
    // 0x72f4cc: 0xc16c396  jal         func_5B0E58
    ctx->pc = 0x72F4CCu;
    SET_GPR_U32(ctx, 31, 0x72F4D4u);
    ctx->pc = 0x72F4D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72F4CCu;
    // 0x72f4d0: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B0E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B0E58u, 0x72F4CCu, 0x72F4D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72F4D4u;
label_72f4d4:
    // 0x72f4d4: 0x36030400  ori         $v1, $s0, 0x400
    ctx->pc = 0x72f4d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)1024);
    // 0x72f4d8: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x72f4d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x72f4dc: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x72f4dcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x72f4e0: 0x8c846f9c  lw          $a0, 0x6F9C($a0)
    ctx->pc = 0x72f4e0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x906F9Cu));
    // 0x72f4e4: 0x62800a  movz        $s0, $v1, $v0
    ctx->pc = 0x72f4e4u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
    // 0x72f4e8: 0xc16c396  jal         func_5B0E58
    ctx->pc = 0x72F4E8u;
    SET_GPR_U32(ctx, 31, 0x72F4F0u);
    ctx->pc = 0x72F4ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72F4E8u;
    // 0x72f4ec: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B0E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B0E58u, 0x72F4E8u, 0x72F4F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72F4F0u;
label_72f4f0:
    // 0x72f4f0: 0x36030800  ori         $v1, $s0, 0x800
    ctx->pc = 0x72f4f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)2048);
    // 0x72f4f4: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x72f4f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
    // 0x72f4f8: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x72f4f8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x72f4fc: 0x8c846f9c  lw          $a0, 0x6F9C($a0)
    ctx->pc = 0x72f4fcu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x906F9Cu));
    // 0x72f500: 0x62800a  movz        $s0, $v1, $v0
    ctx->pc = 0x72f500u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
    // 0x72f504: 0xc16c396  jal         func_5B0E58
    ctx->pc = 0x72F504u;
    SET_GPR_U32(ctx, 31, 0x72F50Cu);
    ctx->pc = 0x72F508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72F504u;
    // 0x72f508: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B0E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B0E58u, 0x72F504u, 0x72F50Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72F50Cu;
label_72f50c:
    // 0x72f50c: 0x36031000  ori         $v1, $s0, 0x1000
    ctx->pc = 0x72f50cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)4096);
    // 0x72f510: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x72f510u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x72f514: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x72f514u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x72f518: 0x8c846f9c  lw          $a0, 0x6F9C($a0)
    ctx->pc = 0x72f518u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x906F9Cu));
    // 0x72f51c: 0x62800a  movz        $s0, $v1, $v0
    ctx->pc = 0x72f51cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
    // 0x72f520: 0xc16c396  jal         func_5B0E58
    ctx->pc = 0x72F520u;
    SET_GPR_U32(ctx, 31, 0x72F528u);
    ctx->pc = 0x72F524u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72F520u;
    // 0x72f524: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B0E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B0E58u, 0x72F520u, 0x72F528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72F528u;
label_72f528:
    // 0x72f528: 0x36032000  ori         $v1, $s0, 0x2000
    ctx->pc = 0x72f528u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)8192);
    // 0x72f52c: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x72f52cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
    // 0x72f530: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x72f530u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x72f534: 0x8c846f9c  lw          $a0, 0x6F9C($a0)
    ctx->pc = 0x72f534u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x906F9Cu));
    // 0x72f538: 0x62800a  movz        $s0, $v1, $v0
    ctx->pc = 0x72f538u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
    // 0x72f53c: 0xc16c396  jal         func_5B0E58
    ctx->pc = 0x72F53Cu;
    SET_GPR_U32(ctx, 31, 0x72F544u);
    ctx->pc = 0x72F540u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72F53Cu;
    // 0x72f540: 0x2405000b  addiu       $a1, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B0E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B0E58u, 0x72F53Cu, 0x72F544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72F544u;
label_72f544:
    // 0x72f544: 0x36034000  ori         $v1, $s0, 0x4000
    ctx->pc = 0x72f544u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)16384);
    // 0x72f548: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x72f548u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x72f54c: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x72f54cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x72f550: 0x8c846f9c  lw          $a0, 0x6F9C($a0)
    ctx->pc = 0x72f550u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x906F9Cu));
    // 0x72f554: 0x62800a  movz        $s0, $v1, $v0
    ctx->pc = 0x72f554u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
    // 0x72f558: 0xc16c396  jal         func_5B0E58
    ctx->pc = 0x72F558u;
    SET_GPR_U32(ctx, 31, 0x72F560u);
    ctx->pc = 0x72F55Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72F558u;
    // 0x72f55c: 0x2405000b  addiu       $a1, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B0E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B0E58u, 0x72F558u, 0x72F560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72F560u;
label_72f560:
    // 0x72f560: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x72f560u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
    // 0x72f564: 0x36038000  ori         $v1, $s0, 0x8000
    ctx->pc = 0x72f564u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)32768);
    // 0x72f568: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x72f568u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x72f56c: 0x8c846f9c  lw          $a0, 0x6F9C($a0)
    ctx->pc = 0x72f56cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x906F9Cu));
    // 0x72f570: 0x62800a  movz        $s0, $v1, $v0
    ctx->pc = 0x72f570u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
    // 0x72f574: 0xc16c396  jal         func_5B0E58
    ctx->pc = 0x72F574u;
    SET_GPR_U32(ctx, 31, 0x72F57Cu);
    ctx->pc = 0x72F578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72F574u;
    // 0x72f578: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B0E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B0E58u, 0x72F574u, 0x72F57Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72F57Cu;
label_72f57c:
    // 0x72f57c: 0x14510003  bne         $v0, $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x72F57Cu;
    {
        const bool branch_taken_0x72f57c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x72F580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72F57Cu;
        // 0x72f580: 0x8f84982c  lw          $a0, -0x67D4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940716)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72f57c) {
            ctx->pc = 0x72F58Cu;
            goto label_72f58c;
        }
    }
    ctx->pc = 0x72F584u;
    // 0x72f584: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x72f584u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x72f588: 0x2028025  or          $s0, $s0, $v0
    ctx->pc = 0x72f588u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
label_72f58c:
    // 0x72f58c: 0xc16c396  jal         func_5B0E58
    ctx->pc = 0x72F58Cu;
    SET_GPR_U32(ctx, 31, 0x72F594u);
    ctx->pc = 0x72F590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72F58Cu;
    // 0x72f590: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B0E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B0E58u, 0x72F58Cu, 0x72F594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72F594u;
label_72f594:
    // 0x72f594: 0x14520003  bne         $v0, $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x72F594u;
    {
        const bool branch_taken_0x72f594 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        ctx->pc = 0x72F598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72F594u;
        // 0x72f598: 0x8f84982c  lw          $a0, -0x67D4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940716)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72f594) {
            ctx->pc = 0x72F5A4u;
            goto label_72f5a4;
        }
    }
    ctx->pc = 0x72F59Cu;
    // 0x72f59c: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x72f59cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
    // 0x72f5a0: 0x2028025  or          $s0, $s0, $v0
    ctx->pc = 0x72f5a0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
label_72f5a4:
    // 0x72f5a4: 0xc16c396  jal         func_5B0E58
    ctx->pc = 0x72F5A4u;
    SET_GPR_U32(ctx, 31, 0x72F5ACu);
    ctx->pc = 0x72F5A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72F5A4u;
    // 0x72f5a8: 0x2405000d  addiu       $a1, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B0E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B0E58u, 0x72F5A4u, 0x72F5ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72F5ACu;
label_72f5ac:
    // 0x72f5ac: 0x14510003  bne         $v0, $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x72F5ACu;
    {
        const bool branch_taken_0x72f5ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x72F5B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72F5ACu;
        // 0x72f5b0: 0x8f84982c  lw          $a0, -0x67D4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940716)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72f5ac) {
            ctx->pc = 0x72F5BCu;
            goto label_72f5bc;
        }
    }
    ctx->pc = 0x72F5B4u;
    // 0x72f5b4: 0x3c020004  lui         $v0, 0x4
    ctx->pc = 0x72f5b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4 << 16));
    // 0x72f5b8: 0x2028025  or          $s0, $s0, $v0
    ctx->pc = 0x72f5b8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
label_72f5bc:
    // 0x72f5bc: 0xc16c396  jal         func_5B0E58
    ctx->pc = 0x72F5BCu;
    SET_GPR_U32(ctx, 31, 0x72F5C4u);
    ctx->pc = 0x72F5C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72F5BCu;
    // 0x72f5c0: 0x2405000d  addiu       $a1, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B0E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B0E58u, 0x72F5BCu, 0x72F5C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72F5C4u;
label_72f5c4:
    // 0x72f5c4: 0x14520003  bne         $v0, $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x72F5C4u;
    {
        const bool branch_taken_0x72f5c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        ctx->pc = 0x72F5C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72F5C4u;
        // 0x72f5c8: 0x8f84982c  lw          $a0, -0x67D4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940716)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72f5c4) {
            ctx->pc = 0x72F5D4u;
            goto label_72f5d4;
        }
    }
    ctx->pc = 0x72F5CCu;
    // 0x72f5cc: 0x3c020008  lui         $v0, 0x8
    ctx->pc = 0x72f5ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8 << 16));
    // 0x72f5d0: 0x2028025  or          $s0, $s0, $v0
    ctx->pc = 0x72f5d0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
label_72f5d4:
    // 0x72f5d4: 0xc16c396  jal         func_5B0E58
    ctx->pc = 0x72F5D4u;
    SET_GPR_U32(ctx, 31, 0x72F5DCu);
    ctx->pc = 0x72F5D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72F5D4u;
    // 0x72f5d8: 0x2405000d  addiu       $a1, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B0E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B0E58u, 0x72F5D4u, 0x72F5DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72F5DCu;
label_72f5dc:
    // 0x72f5dc: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x72f5dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x72f5e0: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x72F5E0u;
    {
        const bool branch_taken_0x72f5e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x72F5E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72F5E0u;
        // 0x72f5e4: 0x8f919830  lw          $s1, -0x67D0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940720)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72f5e0) {
            ctx->pc = 0x72F5F0u;
            goto label_72f5f0;
        }
    }
    ctx->pc = 0x72F5E8u;
    // 0x72f5e8: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x72f5e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x72f5ec: 0x2028025  or          $s0, $s0, $v0
    ctx->pc = 0x72f5ecu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
label_72f5f0:
    // 0x72f5f0: 0x1220000a  beqz        $s1, . + 4 + (0xA << 2)
    ctx->pc = 0x72F5F0u;
    {
        const bool branch_taken_0x72f5f0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x72F5F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72F5F0u;
        // 0x72f5f4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72f5f0) {
            ctx->pc = 0x72F61Cu;
            goto label_72f61c;
        }
    }
    ctx->pc = 0x72F5F8u;
    // 0x72f5f8: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x72F5F8u;
    SET_GPR_U32(ctx, 31, 0x72F600u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x72F5F8u, 0x72F600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72F600u;
label_72f600:
    // 0x72f600: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x72f600u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72f604: 0xc16d49a  jal         func_5B5268
    ctx->pc = 0x72F604u;
    SET_GPR_U32(ctx, 31, 0x72F60Cu);
    ctx->pc = 0x72F608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72F604u;
    // 0x72f608: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B5268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B5268u, 0x72F604u, 0x72F60Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72F60Cu;
label_72f60c:
    // 0x72f60c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x72F60Cu;
    {
        const bool branch_taken_0x72f60c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x72F610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72F60Cu;
        // 0x72f610: 0x3c020020  lui         $v0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72f60c) {
            ctx->pc = 0x72F618u;
            goto label_72f618;
        }
    }
    ctx->pc = 0x72F614u;
    // 0x72f614: 0x2028025  or          $s0, $s0, $v0
    ctx->pc = 0x72f614u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
label_72f618:
    // 0x72f618: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x72f618u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_72f61c:
    // 0x72f61c: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x72f61cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x72f620: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x72f620u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x72f624: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x72f624u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x72f628: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x72f628u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x72f62c: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x72f62cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x72f630: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x72f630u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x72f634: 0x3e00008  jr          $ra
    ctx->pc = 0x72F634u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x72F638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72F634u;
        // 0x72f638: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x72F634u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x72F63Cu;
    // 0x72f63c: 0x0  nop
    ctx->pc = 0x72f63cu;
    // NOP
}
