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

// Function: sub_0057BFD0
// Address: 0x57bfd0 - 0x57c118
void sub_0057BFD0_0x57bfd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0057BFD0_0x57bfd0");
#endif

    switch (ctx->pc) {
        case 0x57c004u: goto label_57c004;
        case 0x57c02cu: goto label_57c02c;
        case 0x57c048u: goto label_57c048;
        case 0x57c058u: goto label_57c058;
        case 0x57c074u: goto label_57c074;
        case 0x57c0a4u: goto label_57c0a4;
        case 0x57c0acu: goto label_57c0ac;
        case 0x57c0b8u: goto label_57c0b8;
        case 0x57c0dcu: goto label_57c0dc;
        case 0x57c0f4u: goto label_57c0f4;
        default: break;
    }

    ctx->pc = 0x57bfd0u;

    // 0x57bfd0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x57bfd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x57bfd4: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x57bfd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x57bfd8: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x57bfd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x57bfdc: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x57bfdcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57bfe0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x57bfe0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x57bfe4: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x57bfe4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57bfe8: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x57bfe8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x57bfec: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x57bfecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57bff0: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x57bff0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x57bff4: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x57bff4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57bff8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x57bff8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x57bffc: 0xc1d2586  jal         func_749618
    ctx->pc = 0x57BFFCu;
    SET_GPR_U32(ctx, 31, 0x57C004u);
    ctx->pc = 0x57C000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57BFFCu;
    // 0x57c000: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x749618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749618u, 0x57BFFCu, 0x57C004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57C004u;
label_57c004:
    // 0x57c004: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x57c004u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x57c008: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x57C008u;
    {
        const bool branch_taken_0x57c008 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x57C00Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57C008u;
        // 0x57c00c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57c008) {
            ctx->pc = 0x57C018u;
            goto label_57c018;
        }
    }
    ctx->pc = 0x57C010u;
    // 0x57c010: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x57C010u;
    {
        const bool branch_taken_0x57c010 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x57C014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57C010u;
        // 0x57c014: 0xae220014  sw          $v0, 0x14($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57c010) {
            ctx->pc = 0x57C01Cu;
            goto label_57c01c;
        }
    }
    ctx->pc = 0x57C018u;
label_57c018:
    // 0x57c018: 0xae200014  sw          $zero, 0x14($s1)
    ctx->pc = 0x57c018u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 0));
label_57c01c:
    // 0x57c01c: 0x10600035  beqz        $v1, . + 4 + (0x35 << 2)
    ctx->pc = 0x57C01Cu;
    {
        const bool branch_taken_0x57c01c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x57C020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57C01Cu;
        // 0x57c020: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57c01c) {
            ctx->pc = 0x57C0F4u;
            goto label_57c0f4;
        }
    }
    ctx->pc = 0x57C024u;
    // 0x57c024: 0xc1d2586  jal         func_749618
    ctx->pc = 0x57C024u;
    SET_GPR_U32(ctx, 31, 0x57C02Cu);
    ctx->pc = 0x57C028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57C024u;
    // 0x57c028: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x749618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749618u, 0x57C024u, 0x57C02Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57C02Cu;
label_57c02c:
    // 0x57c02c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x57C02Cu;
    {
        const bool branch_taken_0x57c02c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x57c02c) {
            ctx->pc = 0x57C040u;
            goto label_57c040;
        }
    }
    ctx->pc = 0x57C034u;
    // 0x57c034: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x57c034u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x57c038: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x57c038u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x57c03c: 0xae220014  sw          $v0, 0x14($s1)
    ctx->pc = 0x57c03cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 2));
label_57c040:
    // 0x57c040: 0xc11e720  jal         func_479C80
    ctx->pc = 0x57C040u;
    SET_GPR_U32(ctx, 31, 0x57C048u);
    ctx->pc = 0x57C044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57C040u;
    // 0x57c044: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x479C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x479C80u, 0x57C040u, 0x57C048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57C048u;
label_57c048:
    // 0x57c048: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x57c048u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x57c04c: 0x8c845ad0  lw          $a0, 0x5AD0($a0)
    ctx->pc = 0x57c04cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x905AD0u));
    // 0x57c050: 0xc11e722  jal         func_479C88
    ctx->pc = 0x57C050u;
    SET_GPR_U32(ctx, 31, 0x57C058u);
    ctx->pc = 0x57C054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57C050u;
    // 0x57c054: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x479C88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x479C88u, 0x57C050u, 0x57C058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57C058u;
label_57c058:
    // 0x57c058: 0x2e030002  sltiu       $v1, $s0, 0x2
    ctx->pc = 0x57c058u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x57c05c: 0x2c46000b  sltiu       $a2, $v0, 0xB
    ctx->pc = 0x57c05cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x57c060: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x57c060u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57c064: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x57c064u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57c068: 0x203200b  movn        $a0, $s0, $v1
    ctx->pc = 0x57c068u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 16));
    // 0x57c06c: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x57C06Cu;
    SET_GPR_U32(ctx, 31, 0x57C074u);
    ctx->pc = 0x57C070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57C06Cu;
    // 0x57c070: 0x46280b  movn        $a1, $v0, $a2 (Delay Slot)
    if (GPR_U64(ctx, 6) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x57C06Cu, 0x57C074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57C074u;
label_57c074:
    // 0x57c074: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x57c074u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57c078: 0x8e230020  lw          $v1, 0x20($s1)
    ctx->pc = 0x57c078u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x57c07c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x57c07cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x57c080: 0x1462000b  bne         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x57C080u;
    {
        const bool branch_taken_0x57c080 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x57C084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57C080u;
        // 0x57c084: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57c080) {
            ctx->pc = 0x57C0B0u;
            goto label_57c0b0;
        }
    }
    ctx->pc = 0x57C088u;
    // 0x57c088: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x57c088u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x57c08c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x57c08cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x57c090: 0x90820f81  lbu         $v0, 0xF81($a0)
    ctx->pc = 0x57c090u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 3969)));
    // 0x57c094: 0x50430006  beql        $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x57C094u;
    {
        const bool branch_taken_0x57c094 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x57c094) {
            ctx->pc = 0x57C098u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x57C094u;
            // 0x57c098: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x57C0B0u;
            goto label_57c0b0;
        }
    }
    ctx->pc = 0x57C09Cu;
    // 0x57c09c: 0xc1dce4e  jal         func_773938
    ctx->pc = 0x57C09Cu;
    SET_GPR_U32(ctx, 31, 0x57C0A4u);
    ctx->pc = 0x57C0A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57C09Cu;
    // 0x57c0a0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x773938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x773938u, 0x57C09Cu, 0x57C0A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57C0A4u;
label_57c0a4:
    // 0x57c0a4: 0xc187d1e  jal         func_61F478
    ctx->pc = 0x57C0A4u;
    SET_GPR_U32(ctx, 31, 0x57C0ACu);
    ctx->pc = 0x57C0A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57C0A4u;
    // 0x57c0a8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61F478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61F478u, 0x57C0A4u, 0x57C0ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57C0ACu;
label_57c0ac:
    // 0x57c0ac: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x57c0acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_57c0b0:
    // 0x57c0b0: 0xc1d2586  jal         func_749618
    ctx->pc = 0x57C0B0u;
    SET_GPR_U32(ctx, 31, 0x57C0B8u);
    ctx->pc = 0x57C0B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57C0B0u;
    // 0x57c0b4: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x749618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749618u, 0x57C0B0u, 0x57C0B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57C0B8u;
label_57c0b8:
    // 0x57c0b8: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x57c0b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x57c0bc: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x57c0bcu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x57c0c0: 0x3c014200  lui         $at, 0x4200
    ctx->pc = 0x57c0c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16896 << 16));
    // 0x57c0c4: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x57c0c4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x57c0c8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x57c0c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57c0cc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x57c0ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57c0d0: 0x2406000d  addiu       $a2, $zero, 0xD
    ctx->pc = 0x57c0d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x57c0d4: 0xc11f1a0  jal         func_47C680
    ctx->pc = 0x57C0D4u;
    SET_GPR_U32(ctx, 31, 0x57C0DCu);
    ctx->pc = 0x57C0D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57C0D4u;
    // 0x57c0d8: 0xae220024  sw          $v0, 0x24($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x47C680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47C680u, 0x57C0D4u, 0x57C0DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57C0DCu;
label_57c0dc:
    // 0x57c0dc: 0x3c014480  lui         $at, 0x4480
    ctx->pc = 0x57c0dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17536 << 16));
    // 0x57c0e0: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x57c0e0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x57c0e4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x57c0e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57c0e8: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x57c0e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57c0ec: 0xc11f1da  jal         func_47C768
    ctx->pc = 0x57C0ECu;
    SET_GPR_U32(ctx, 31, 0x57C0F4u);
    ctx->pc = 0x57C0F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57C0ECu;
    // 0x57c0f0: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x47C768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47C768u, 0x57C0ECu, 0x57C0F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57C0F4u;
label_57c0f4:
    // 0x57c0f4: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x57c0f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x57c0f8: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x57c0f8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x57c0fc: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x57c0fcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x57c100: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x57c100u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x57c104: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x57c104u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x57c108: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x57c108u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x57c10c: 0x3e00008  jr          $ra
    ctx->pc = 0x57C10Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57C110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57C10Cu;
        // 0x57c110: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57C10Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57C114u;
    // 0x57c114: 0x0  nop
    ctx->pc = 0x57c114u;
    // NOP
}
