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

// Function: sub_00454FD0
// Address: 0x454fd0 - 0x455100
void sub_00454FD0_0x454fd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00454FD0_0x454fd0");
#endif

    switch (ctx->pc) {
        case 0x454fecu: goto label_454fec;
        case 0x455004u: goto label_455004;
        case 0x45500cu: goto label_45500c;
        case 0x455024u: goto label_455024;
        case 0x45502cu: goto label_45502c;
        case 0x455044u: goto label_455044;
        case 0x45504cu: goto label_45504c;
        case 0x455064u: goto label_455064;
        case 0x45506cu: goto label_45506c;
        case 0x455084u: goto label_455084;
        case 0x45508cu: goto label_45508c;
        case 0x455094u: goto label_455094;
        case 0x45509cu: goto label_45509c;
        case 0x4550a4u: goto label_4550a4;
        case 0x4550acu: goto label_4550ac;
        case 0x4550b4u: goto label_4550b4;
        case 0x4550bcu: goto label_4550bc;
        case 0x4550c4u: goto label_4550c4;
        case 0x4550ccu: goto label_4550cc;
        case 0x4550d4u: goto label_4550d4;
        case 0x4550dcu: goto label_4550dc;
        case 0x4550e4u: goto label_4550e4;
        case 0x4550ecu: goto label_4550ec;
        default: break;
    }

    ctx->pc = 0x454fd0u;

    // 0x454fd0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x454fd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x454fd4: 0x24040014  addiu       $a0, $zero, 0x14
    ctx->pc = 0x454fd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x454fd8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x454fd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x454fdc: 0x24050800  addiu       $a1, $zero, 0x800
    ctx->pc = 0x454fdcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x454fe0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x454fe0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x454fe4: 0xc1f2022  jal         func_7C8088
    ctx->pc = 0x454FE4u;
    SET_GPR_U32(ctx, 31, 0x454FECu);
    ctx->pc = 0x454FE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x454FE4u;
    // 0x454fe8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8088u, 0x454FE4u, 0x454FECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x454FECu;
label_454fec:
    // 0x454fec: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x454fecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x454ff0: 0x24050800  addiu       $a1, $zero, 0x800
    ctx->pc = 0x454ff0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x454ff4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x454ff4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x454ff8: 0x24040014  addiu       $a0, $zero, 0x14
    ctx->pc = 0x454ff8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x454ffc: 0xc1f2022  jal         func_7C8088
    ctx->pc = 0x454FFCu;
    SET_GPR_U32(ctx, 31, 0x455004u);
    ctx->pc = 0x455000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x454FFCu;
    // 0x455000: 0xaf9019e0  sw          $s0, 0x19E0($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 6624), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8088u, 0x454FFCu, 0x455004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x455004u;
label_455004:
    // 0x455004: 0xc1127b4  jal         func_449ED0
    ctx->pc = 0x455004u;
    SET_GPR_U32(ctx, 31, 0x45500Cu);
    ctx->pc = 0x455008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x455004u;
    // 0x455008: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x449ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x449ED0u, 0x455004u, 0x45500Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45500Cu;
label_45500c:
    // 0x45500c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x45500cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x455010: 0x24050800  addiu       $a1, $zero, 0x800
    ctx->pc = 0x455010u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x455014: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x455014u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x455018: 0x8f9019e0  lw          $s0, 0x19E0($gp)
    ctx->pc = 0x455018u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6624)));
    // 0x45501c: 0xc1f2022  jal         func_7C8088
    ctx->pc = 0x45501Cu;
    SET_GPR_U32(ctx, 31, 0x455024u);
    ctx->pc = 0x455020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45501Cu;
    // 0x455020: 0x240404b8  addiu       $a0, $zero, 0x4B8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8088u, 0x45501Cu, 0x455024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x455024u;
label_455024:
    // 0x455024: 0xc112f9e  jal         func_44BE78
    ctx->pc = 0x455024u;
    SET_GPR_U32(ctx, 31, 0x45502Cu);
    ctx->pc = 0x455028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x455024u;
    // 0x455028: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x44BE78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x44BE78u, 0x455024u, 0x45502Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45502Cu;
label_45502c:
    // 0x45502c: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x45502cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x455030: 0x24050800  addiu       $a1, $zero, 0x800
    ctx->pc = 0x455030u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x455034: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x455034u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x455038: 0x8f9019e0  lw          $s0, 0x19E0($gp)
    ctx->pc = 0x455038u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6624)));
    // 0x45503c: 0xc1f2022  jal         func_7C8088
    ctx->pc = 0x45503Cu;
    SET_GPR_U32(ctx, 31, 0x455044u);
    ctx->pc = 0x455040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45503Cu;
    // 0x455040: 0x24040030  addiu       $a0, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8088u, 0x45503Cu, 0x455044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x455044u;
label_455044:
    // 0x455044: 0xc113142  jal         func_44C508
    ctx->pc = 0x455044u;
    SET_GPR_U32(ctx, 31, 0x45504Cu);
    ctx->pc = 0x455048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x455044u;
    // 0x455048: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x44C508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x44C508u, 0x455044u, 0x45504Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45504Cu;
label_45504c:
    // 0x45504c: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x45504cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x455050: 0x24050800  addiu       $a1, $zero, 0x800
    ctx->pc = 0x455050u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x455054: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x455054u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x455058: 0x8f9019e0  lw          $s0, 0x19E0($gp)
    ctx->pc = 0x455058u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6624)));
    // 0x45505c: 0xc1f2022  jal         func_7C8088
    ctx->pc = 0x45505Cu;
    SET_GPR_U32(ctx, 31, 0x455064u);
    ctx->pc = 0x455060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45505Cu;
    // 0x455060: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8088u, 0x45505Cu, 0x455064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x455064u;
label_455064:
    // 0x455064: 0xc112d88  jal         func_44B620
    ctx->pc = 0x455064u;
    SET_GPR_U32(ctx, 31, 0x45506Cu);
    ctx->pc = 0x455068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x455064u;
    // 0x455068: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x44B620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x44B620u, 0x455064u, 0x45506Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45506Cu;
label_45506c:
    // 0x45506c: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x45506cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x455070: 0x24050800  addiu       $a1, $zero, 0x800
    ctx->pc = 0x455070u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x455074: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x455074u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x455078: 0x8f9019e0  lw          $s0, 0x19E0($gp)
    ctx->pc = 0x455078u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6624)));
    // 0x45507c: 0xc1f2022  jal         func_7C8088
    ctx->pc = 0x45507Cu;
    SET_GPR_U32(ctx, 31, 0x455084u);
    ctx->pc = 0x455080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45507Cu;
    // 0x455080: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8088u, 0x45507Cu, 0x455084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x455084u;
label_455084:
    // 0x455084: 0xc113202  jal         func_44C808
    ctx->pc = 0x455084u;
    SET_GPR_U32(ctx, 31, 0x45508Cu);
    ctx->pc = 0x455088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x455084u;
    // 0x455088: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x44C808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x44C808u, 0x455084u, 0x45508Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45508Cu;
label_45508c:
    // 0x45508c: 0xc0eba52  jal         func_3AE948
    ctx->pc = 0x45508Cu;
    SET_GPR_U32(ctx, 31, 0x455094u);
    ctx->pc = 0x455090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45508Cu;
    // 0x455090: 0xae020010  sw          $v0, 0x10($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3AE948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3AE948u, 0x45508Cu, 0x455094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x455094u;
label_455094:
    // 0x455094: 0xc0ec36c  jal         func_3B0DB0
    ctx->pc = 0x455094u;
    SET_GPR_U32(ctx, 31, 0x45509Cu);
    ctx->pc = 0x3B0DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B0DB0u, 0x455094u, 0x45509Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45509Cu;
label_45509c:
    // 0x45509c: 0xc0ece2a  jal         func_3B38A8
    ctx->pc = 0x45509Cu;
    SET_GPR_U32(ctx, 31, 0x4550A4u);
    ctx->pc = 0x3B38A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B38A8u, 0x45509Cu, 0x4550A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4550A4u;
label_4550a4:
    // 0x4550a4: 0xc0edf88  jal         func_3B7E20
    ctx->pc = 0x4550A4u;
    SET_GPR_U32(ctx, 31, 0x4550ACu);
    ctx->pc = 0x3B7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B7E20u, 0x4550A4u, 0x4550ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4550ACu;
label_4550ac:
    // 0x4550ac: 0xc0f0ac4  jal         func_3C2B10
    ctx->pc = 0x4550ACu;
    SET_GPR_U32(ctx, 31, 0x4550B4u);
    ctx->pc = 0x3C2B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C2B10u, 0x4550ACu, 0x4550B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4550B4u;
label_4550b4:
    // 0x4550b4: 0xc0ef84e  jal         func_3BE138
    ctx->pc = 0x4550B4u;
    SET_GPR_U32(ctx, 31, 0x4550BCu);
    ctx->pc = 0x3BE138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BE138u, 0x4550B4u, 0x4550BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4550BCu;
label_4550bc:
    // 0x4550bc: 0xc0efaca  jal         func_3BEB28
    ctx->pc = 0x4550BCu;
    SET_GPR_U32(ctx, 31, 0x4550C4u);
    ctx->pc = 0x3BEB28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BEB28u, 0x4550BCu, 0x4550C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4550C4u;
label_4550c4:
    // 0x4550c4: 0xc0eb590  jal         func_3AD640
    ctx->pc = 0x4550C4u;
    SET_GPR_U32(ctx, 31, 0x4550CCu);
    ctx->pc = 0x3AD640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3AD640u, 0x4550C4u, 0x4550CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4550CCu;
label_4550cc:
    // 0x4550cc: 0xc0eb3da  jal         func_3ACF68
    ctx->pc = 0x4550CCu;
    SET_GPR_U32(ctx, 31, 0x4550D4u);
    ctx->pc = 0x3ACF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ACF68u, 0x4550CCu, 0x4550D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4550D4u;
label_4550d4:
    // 0x4550d4: 0xc0eb1d4  jal         func_3AC750
    ctx->pc = 0x4550D4u;
    SET_GPR_U32(ctx, 31, 0x4550DCu);
    ctx->pc = 0x3AC750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3AC750u, 0x4550D4u, 0x4550DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4550DCu;
label_4550dc:
    // 0x4550dc: 0xc0f1720  jal         func_3C5C80
    ctx->pc = 0x4550DCu;
    SET_GPR_U32(ctx, 31, 0x4550E4u);
    ctx->pc = 0x3C5C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C5C80u, 0x4550DCu, 0x4550E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4550E4u;
label_4550e4:
    // 0x4550e4: 0xc0f181e  jal         func_3C6078
    ctx->pc = 0x4550E4u;
    SET_GPR_U32(ctx, 31, 0x4550ECu);
    ctx->pc = 0x3C6078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C6078u, 0x4550E4u, 0x4550ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4550ECu;
label_4550ec:
    // 0x4550ec: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4550ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4550f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4550f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4550f4: 0x3e00008  jr          $ra
    ctx->pc = 0x4550F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4550F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4550F4u;
        // 0x4550f8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4550F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4550FCu;
    // 0x4550fc: 0x0  nop
    ctx->pc = 0x4550fcu;
    // NOP
}
