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

// Function: FUN_005ee400
// Address: 0x5ee400 - 0x5ee710
void FUN_005ee400_0x5ee400(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005ee400_0x5ee400");
#endif

    switch (ctx->pc) {
        case 0x5ee434u: goto label_5ee434;
        case 0x5ee43cu: goto label_5ee43c;
        case 0x5ee444u: goto label_5ee444;
        case 0x5ee460u: goto label_5ee460;
        case 0x5ee470u: goto label_5ee470;
        case 0x5ee480u: goto label_5ee480;
        case 0x5ee488u: goto label_5ee488;
        case 0x5ee49cu: goto label_5ee49c;
        case 0x5ee4a4u: goto label_5ee4a4;
        case 0x5ee4b0u: goto label_5ee4b0;
        case 0x5ee4b8u: goto label_5ee4b8;
        case 0x5ee4d8u: goto label_5ee4d8;
        case 0x5ee4f8u: goto label_5ee4f8;
        case 0x5ee500u: goto label_5ee500;
        case 0x5ee514u: goto label_5ee514;
        case 0x5ee52cu: goto label_5ee52c;
        case 0x5ee538u: goto label_5ee538;
        case 0x5ee558u: goto label_5ee558;
        case 0x5ee5c4u: goto label_5ee5c4;
        case 0x5ee5ecu: goto label_5ee5ec;
        case 0x5ee5f8u: goto label_5ee5f8;
        case 0x5ee604u: goto label_5ee604;
        case 0x5ee60cu: goto label_5ee60c;
        case 0x5ee62cu: goto label_5ee62c;
        case 0x5ee640u: goto label_5ee640;
        case 0x5ee66cu: goto label_5ee66c;
        case 0x5ee6acu: goto label_5ee6ac;
        default: break;
    }

    ctx->pc = 0x5ee400u;

    // 0x5ee400: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x5ee400u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x5ee404: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x5ee404u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x5ee408: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x5ee408u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x5ee40c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x5ee40cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ee410: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x5ee410u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x5ee414: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x5ee414u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x5ee418: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x5ee418u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x5ee41c: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x5ee41cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x5ee420: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x5ee420u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x5ee424: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x5ee424u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
    // 0x5ee428: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x5ee428u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x5ee42c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5EE42Cu;
    SET_GPR_U32(ctx, 31, 0x5EE434u);
    ctx->pc = 0x5EE430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EE42Cu;
    // 0x5ee430: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5EE42Cu, 0x5EE434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EE434u;
label_5ee434:
    // 0x5ee434: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x5EE434u;
    SET_GPR_U32(ctx, 31, 0x5EE43Cu);
    ctx->pc = 0x5EE438u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EE434u;
    // 0x5ee438: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x5EE434u, 0x5EE43Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EE43Cu;
label_5ee43c:
    // 0x5ee43c: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x5EE43Cu;
    SET_GPR_U32(ctx, 31, 0x5EE444u);
    ctx->pc = 0x5EE440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EE43Cu;
    // 0x5ee440: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x5EE43Cu, 0x5EE444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EE444u;
label_5ee444:
    // 0x5ee444: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x5ee444u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x5ee448: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x5ee448u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x5ee44c: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x5ee44cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x5ee450: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x5ee450u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x5ee454: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x5ee454u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x5ee458: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5EE458u;
    SET_GPR_U32(ctx, 31, 0x5EE460u);
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5EE458u, 0x5EE460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EE460u;
label_5ee460:
    // 0x5ee460: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x5EE460u;
    {
        const bool branch_taken_0x5ee460 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5ee460) {
            ctx->pc = 0x5EE464u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5EE460u;
            // 0x5ee464: 0x8e620034  lw          $v0, 0x34($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 52)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5EE478u;
            goto label_5ee478;
        }
    }
    ctx->pc = 0x5EE468u;
    // 0x5ee468: 0xc179cb8  jal         func_5E72E0
    ctx->pc = 0x5EE468u;
    SET_GPR_U32(ctx, 31, 0x5EE470u);
    ctx->pc = 0x5E72E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E72E0u, 0x5EE468u, 0x5EE470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EE470u;
label_5ee470:
    // 0x5ee470: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x5EE470u;
    {
        const bool branch_taken_0x5ee470 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5EE474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EE470u;
        // 0x5ee474: 0x8e620034  lw          $v0, 0x34($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ee470) {
            ctx->pc = 0x5EE4ECu;
            goto label_5ee4ec;
        }
    }
    ctx->pc = 0x5EE478u;
label_5ee478:
    // 0x5ee478: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x5EE478u;
    {
        const bool branch_taken_0x5ee478 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5ee478) {
            ctx->pc = 0x5EE4D0u;
            goto label_5ee4d0;
        }
    }
    ctx->pc = 0x5EE480u;
label_5ee480:
    // 0x5ee480: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5EE480u;
    SET_GPR_U32(ctx, 31, 0x5EE488u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5EE480u, 0x5EE488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EE488u;
label_5ee488:
    // 0x5ee488: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x5ee488u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ee48c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5ee48cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ee490: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x5ee490u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ee494: 0xc16afce  jal         func_5ABF38
    ctx->pc = 0x5EE494u;
    SET_GPR_U32(ctx, 31, 0x5EE49Cu);
    ctx->pc = 0x5EE498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EE494u;
    // 0x5ee498: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ABF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ABF38u, 0x5EE494u, 0x5EE49Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EE49Cu;
label_5ee49c:
    // 0x5ee49c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5EE49Cu;
    SET_GPR_U32(ctx, 31, 0x5EE4A4u);
    ctx->pc = 0x5EE4A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EE49Cu;
    // 0x5ee4a0: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5EE49Cu, 0x5EE4A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EE4A4u;
label_5ee4a4:
    // 0x5ee4a4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5ee4a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ee4a8: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5EE4A8u;
    SET_GPR_U32(ctx, 31, 0x5EE4B0u);
    ctx->pc = 0x5EE4ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EE4A8u;
    // 0x5ee4ac: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5EE4A8u, 0x5EE4B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EE4B0u;
label_5ee4b0:
    // 0x5ee4b0: 0xc105aec  jal         func_416BB0
    ctx->pc = 0x5EE4B0u;
    SET_GPR_U32(ctx, 31, 0x5EE4B8u);
    ctx->pc = 0x5EE4B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EE4B0u;
    // 0x5ee4b4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416BB0u, 0x5EE4B0u, 0x5EE4B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EE4B8u;
label_5ee4b8:
    // 0x5ee4b8: 0x26a30001  addiu       $v1, $s5, 0x1
    ctx->pc = 0x5ee4b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x5ee4bc: 0x8e620034  lw          $v0, 0x34($s3)
    ctx->pc = 0x5ee4bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 52)));
    // 0x5ee4c0: 0x307500ff  andi        $s5, $v1, 0xFF
    ctx->pc = 0x5ee4c0u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x5ee4c4: 0x2a2102b  sltu        $v0, $s5, $v0
    ctx->pc = 0x5ee4c4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x5ee4c8: 0x1440ffed  bnez        $v0, . + 4 + (-0x13 << 2)
    ctx->pc = 0x5EE4C8u;
    {
        const bool branch_taken_0x5ee4c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5ee4c8) {
            ctx->pc = 0x5EE480u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5ee480;
        }
    }
    ctx->pc = 0x5EE4D0u;
label_5ee4d0:
    // 0x5ee4d0: 0xc17ba8a  jal         func_5EEA28
    ctx->pc = 0x5EE4D0u;
    SET_GPR_U32(ctx, 31, 0x5EE4D8u);
    ctx->pc = 0x5EE4D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EE4D0u;
    // 0x5ee4d4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5EEA28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5EEA28u, 0x5EE4D0u, 0x5EE4D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EE4D8u;
label_5ee4d8:
    // 0x5ee4d8: 0x3c0142b4  lui         $at, 0x42B4
    ctx->pc = 0x5ee4d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17076 << 16));
    // 0x5ee4dc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5ee4dcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5ee4e0: 0xae60003c  sw          $zero, 0x3C($s3)
    ctx->pc = 0x5ee4e0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 60), GPR_U32(ctx, 0));
    // 0x5ee4e4: 0x1000007f  b           . + 4 + (0x7F << 2)
    ctx->pc = 0x5EE4E4u;
    {
        const bool branch_taken_0x5ee4e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5EE4E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EE4E4u;
        // 0x5ee4e8: 0xe6600054  swc1        $f0, 0x54($s3) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 84), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ee4e4) {
            ctx->pc = 0x5EE6E4u;
            goto label_5ee6e4;
        }
    }
    ctx->pc = 0x5EE4ECu;
label_5ee4ec:
    // 0x5ee4ec: 0x1040007d  beqz        $v0, . + 4 + (0x7D << 2)
    ctx->pc = 0x5EE4ECu;
    {
        const bool branch_taken_0x5ee4ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5EE4F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EE4ECu;
        // 0x5ee4f0: 0x24170001  addiu       $s7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ee4ec) {
            ctx->pc = 0x5EE6E4u;
            goto label_5ee6e4;
        }
    }
    ctx->pc = 0x5EE4F4u;
    // 0x5ee4f4: 0x24160063  addiu       $s6, $zero, 0x63
    ctx->pc = 0x5ee4f4u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
label_5ee4f8:
    // 0x5ee4f8: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5EE4F8u;
    SET_GPR_U32(ctx, 31, 0x5EE500u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5EE4F8u, 0x5EE500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EE500u;
label_5ee500:
    // 0x5ee500: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5ee500u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ee504: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x5ee504u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ee508: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5ee508u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ee50c: 0xc16afce  jal         func_5ABF38
    ctx->pc = 0x5EE50Cu;
    SET_GPR_U32(ctx, 31, 0x5EE514u);
    ctx->pc = 0x5EE510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EE50Cu;
    // 0x5ee510: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ABF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ABF38u, 0x5EE50Cu, 0x5EE514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EE514u;
label_5ee514:
    // 0x5ee514: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x5ee514u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ee518: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x5ee518u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x5ee51c: 0x1242006c  beq         $s2, $v0, . + 4 + (0x6C << 2)
    ctx->pc = 0x5EE51Cu;
    {
        const bool branch_taken_0x5ee51c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x5EE520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EE51Cu;
        // 0x5ee520: 0x26a30001  addiu       $v1, $s5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ee51c) {
            ctx->pc = 0x5EE6D0u;
            goto label_5ee6d0;
        }
    }
    ctx->pc = 0x5EE524u;
    // 0x5ee524: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5EE524u;
    SET_GPR_U32(ctx, 31, 0x5EE52Cu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5EE524u, 0x5EE52Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EE52Cu;
label_5ee52c:
    // 0x5ee52c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5ee52cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ee530: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5EE530u;
    SET_GPR_U32(ctx, 31, 0x5EE538u);
    ctx->pc = 0x5EE534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EE530u;
    // 0x5ee534: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5EE530u, 0x5EE538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EE538u;
label_5ee538:
    // 0x5ee538: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5ee538u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ee53c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x5ee53cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5ee540: 0x92020b30  lbu         $v0, 0xB30($s0)
    ctx->pc = 0x5ee540u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2864)));
    // 0x5ee544: 0x14430062  bne         $v0, $v1, . + 4 + (0x62 << 2)
    ctx->pc = 0x5EE544u;
    {
        const bool branch_taken_0x5ee544 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5EE548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EE544u;
        // 0x5ee548: 0x26a30001  addiu       $v1, $s5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ee544) {
            ctx->pc = 0x5EE6D0u;
            goto label_5ee6d0;
        }
    }
    ctx->pc = 0x5EE54Cu;
    // 0x5ee54c: 0x8e650044  lw          $a1, 0x44($s3)
    ctx->pc = 0x5ee54cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 68)));
    // 0x5ee550: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x5EE550u;
    SET_GPR_U32(ctx, 31, 0x5EE558u);
    ctx->pc = 0x5EE554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EE550u;
    // 0x5ee554: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x5EE550u, 0x5EE558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EE558u;
label_5ee558:
    // 0x5ee558: 0x92030002  lbu         $v1, 0x2($s0)
    ctx->pc = 0x5ee558u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x5ee55c: 0x2402002c  addiu       $v0, $zero, 0x2C
    ctx->pc = 0x5ee55cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x5ee560: 0x9284156b  lbu         $a0, 0x156B($s4)
    ctx->pc = 0x5ee560u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 5483)));
    // 0x5ee564: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x5ee564u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5ee568: 0x38840001  xori        $a0, $a0, 0x1
    ctx->pc = 0x5ee568u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)1);
    // 0x5ee56c: 0x24630084  addiu       $v1, $v1, 0x84
    ctx->pc = 0x5ee56cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 132));
    // 0x5ee570: 0x2838821  addu        $s1, $s4, $v1
    ctx->pc = 0x5ee570u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
    // 0x5ee574: 0x26220008  addiu       $v0, $s1, 0x8
    ctx->pc = 0x5ee574u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x5ee578: 0x224100b  movn        $v0, $s1, $a0
    ctx->pc = 0x5ee578u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 17));
    // 0x5ee57c: 0x68430007  ldl         $v1, 0x7($v0)
    ctx->pc = 0x5ee57cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x5ee580: 0x6c430000  ldr         $v1, 0x0($v0)
    ctx->pc = 0x5ee580u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x5ee584: 0xb3a30027  sdl         $v1, 0x27($sp)
    ctx->pc = 0x5ee584u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5ee588: 0xb7a30020  sdr         $v1, 0x20($sp)
    ctx->pc = 0x5ee588u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5ee58c: 0xc7a00020  lwc1        $f0, 0x20($sp)
    ctx->pc = 0x5ee58cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5ee590: 0xc7a10024  lwc1        $f1, 0x24($sp)
    ctx->pc = 0x5ee590u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5ee594: 0xc7a20010  lwc1        $f2, 0x10($sp)
    ctx->pc = 0x5ee594u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x5ee598: 0xc7a30014  lwc1        $f3, 0x14($sp)
    ctx->pc = 0x5ee598u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x5ee59c: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x5ee59cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x5ee5a0: 0x46030840  add.s       $f1, $f1, $f3
    ctx->pc = 0x5ee5a0u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
    // 0x5ee5a4: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x5ee5a4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x5ee5a8: 0xe7a10024  swc1        $f1, 0x24($sp)
    ctx->pc = 0x5ee5a8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x5ee5ac: 0x9282156b  lbu         $v0, 0x156B($s4)
    ctx->pc = 0x5ee5acu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 5483)));
    // 0x5ee5b0: 0x54570002  bnel        $v0, $s7, . + 4 + (0x2 << 2)
    ctx->pc = 0x5EE5B0u;
    {
        const bool branch_taken_0x5ee5b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 23));
        if (branch_taken_0x5ee5b0) {
            ctx->pc = 0x5EE5B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5EE5B0u;
            // 0x5ee5b4: 0x8e220010  lw          $v0, 0x10($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5EE5BCu;
            goto label_5ee5bc;
        }
    }
    ctx->pc = 0x5EE5B8u;
    // 0x5ee5b8: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x5ee5b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_5ee5bc:
    // 0x5ee5bc: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5EE5BCu;
    SET_GPR_U32(ctx, 31, 0x5EE5C4u);
    ctx->pc = 0x5EE5C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EE5BCu;
    // 0x5ee5c0: 0xae0201c8  sw          $v0, 0x1C8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 456), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5EE5BCu, 0x5EE5C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EE5C4u;
label_5ee5c4:
    // 0x5ee5c4: 0xc60001c8  lwc1        $f0, 0x1C8($s0)
    ctx->pc = 0x5ee5c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 456)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5ee5c8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x5ee5c8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x5ee5cc: 0x3c0137b4  lui         $at, 0x37B4
    ctx->pc = 0x5ee5ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14260 << 16));
    // 0x5ee5d0: 0x44817000  mtc1        $at, $f14
    ctx->pc = 0x5ee5d0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x5ee5d4: 0xc7ac0020  lwc1        $f12, 0x20($sp)
    ctx->pc = 0x5ee5d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5ee5d8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5ee5d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ee5dc: 0xc7ad0024  lwc1        $f13, 0x24($sp)
    ctx->pc = 0x5ee5dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x5ee5e0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x5ee5e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ee5e4: 0xc105b96  jal         func_416E58
    ctx->pc = 0x5EE5E4u;
    SET_GPR_U32(ctx, 31, 0x5EE5ECu);
    ctx->pc = 0x5EE5E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EE5E4u;
    // 0x5ee5e8: 0x460e0382  mul.s       $f14, $f0, $f14 (Delay Slot)
    ctx->f[14] = FPU_MUL_S(ctx->f[0], ctx->f[14]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x416E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416E58u, 0x5EE5E4u, 0x5EE5ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EE5ECu;
label_5ee5ec:
    // 0x5ee5ec: 0x8e05031c  lw          $a1, 0x31C($s0)
    ctx->pc = 0x5ee5ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x5ee5f0: 0xc12e0a6  jal         func_4B8298
    ctx->pc = 0x5EE5F0u;
    SET_GPR_U32(ctx, 31, 0x5EE5F8u);
    ctx->pc = 0x5EE5F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EE5F0u;
    // 0x5ee5f4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8298u, 0x5EE5F0u, 0x5EE5F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EE5F8u;
label_5ee5f8:
    // 0x5ee5f8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5ee5f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ee5fc: 0xc15003c  jal         func_5400F0
    ctx->pc = 0x5EE5FCu;
    SET_GPR_U32(ctx, 31, 0x5EE604u);
    ctx->pc = 0x5EE600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EE5FCu;
    // 0x5ee600: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5400F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5400F0u, 0x5EE5FCu, 0x5EE604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EE604u;
label_5ee604:
    // 0x5ee604: 0xc14df66  jal         func_537D98
    ctx->pc = 0x5EE604u;
    SET_GPR_U32(ctx, 31, 0x5EE60Cu);
    ctx->pc = 0x5EE608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EE604u;
    // 0x5ee608: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x5EE604u, 0x5EE60Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EE60Cu;
label_5ee60c:
    // 0x5ee60c: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x5ee60cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x5ee610: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x5ee610u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ee614: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x5ee614u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x5ee618: 0x2407004a  addiu       $a3, $zero, 0x4A
    ctx->pc = 0x5ee618u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 74));
    // 0x5ee61c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5ee61cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5ee620: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5ee620u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5ee624: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x5EE624u;
    SET_GPR_U32(ctx, 31, 0x5EE62Cu);
    ctx->pc = 0x5EE628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EE624u;
    // 0x5ee628: 0x8e06032c  lw          $a2, 0x32C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x5EE624u, 0x5EE62Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EE62Cu;
label_5ee62c:
    // 0x5ee62c: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x5ee62cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x5ee630: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x5ee630u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ee634: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x5ee634u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x5ee638: 0xc1ea99e  jal         func_7AA678
    ctx->pc = 0x5EE638u;
    SET_GPR_U32(ctx, 31, 0x5EE640u);
    ctx->pc = 0x5EE63Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EE638u;
    // 0x5ee63c: 0x8e06032c  lw          $a2, 0x32C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA678u, 0x5EE638u, 0x5EE640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EE640u;
label_5ee640:
    // 0x5ee640: 0x9282156b  lbu         $v0, 0x156B($s4)
    ctx->pc = 0x5ee640u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 5483)));
    // 0x5ee644: 0x54570002  bnel        $v0, $s7, . + 4 + (0x2 << 2)
    ctx->pc = 0x5EE644u;
    {
        const bool branch_taken_0x5ee644 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 23));
        if (branch_taken_0x5ee644) {
            ctx->pc = 0x5EE648u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5EE644u;
            // 0x5ee648: 0x8e230010  lw          $v1, 0x10($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5EE650u;
            goto label_5ee650;
        }
    }
    ctx->pc = 0x5EE64Cu;
    // 0x5ee64c: 0x8e230014  lw          $v1, 0x14($s1)
    ctx->pc = 0x5ee64cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_5ee650:
    // 0x5ee650: 0x8e020328  lw          $v0, 0x328($s0)
    ctx->pc = 0x5ee650u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x5ee654: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5ee654u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ee658: 0xae0301c8  sw          $v1, 0x1C8($s0)
    ctx->pc = 0x5ee658u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 456), GPR_U32(ctx, 3));
    // 0x5ee65c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5ee65cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ee660: 0xac430008  sw          $v1, 0x8($v0)
    ctx->pc = 0x5ee660u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 3));
    // 0x5ee664: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5EE664u;
    SET_GPR_U32(ctx, 31, 0x5EE66Cu);
    ctx->pc = 0x5EE668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EE664u;
    // 0x5ee668: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5EE664u, 0x5EE66Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EE66Cu;
label_5ee66c:
    // 0x5ee66c: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x5ee66cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x5ee670: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x5ee670u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x5ee674: 0x9282156b  lbu         $v0, 0x156B($s4)
    ctx->pc = 0x5ee674u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 5483)));
    // 0x5ee678: 0x54570002  bnel        $v0, $s7, . + 4 + (0x2 << 2)
    ctx->pc = 0x5EE678u;
    {
        const bool branch_taken_0x5ee678 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 23));
        if (branch_taken_0x5ee678) {
            ctx->pc = 0x5EE67Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5EE678u;
            // 0x5ee67c: 0x92240025  lbu         $a0, 0x25($s1) (Delay Slot)
            SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 37)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5EE684u;
            goto label_5ee684;
        }
    }
    ctx->pc = 0x5EE680u;
    // 0x5ee680: 0x92240026  lbu         $a0, 0x26($s1)
    ctx->pc = 0x5ee680u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 38)));
label_5ee684:
    // 0x5ee684: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5ee684u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5ee688: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x5ee688u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x5ee68c: 0xa3a40001  sb          $a0, 0x1($sp)
    ctx->pc = 0x5ee68cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 4));
    // 0x5ee690: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x5ee690u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ee694: 0xa3a20002  sb          $v0, 0x2($sp)
    ctx->pc = 0x5ee694u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 2));
    // 0x5ee698: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5ee698u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ee69c: 0xa3a30003  sb          $v1, 0x3($sp)
    ctx->pc = 0x5ee69cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 3), (uint8_t)GPR_U32(ctx, 3));
    // 0x5ee6a0: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x5ee6a0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ee6a4: 0xc12e198  jal         func_4B8660
    ctx->pc = 0x5EE6A4u;
    SET_GPR_U32(ctx, 31, 0x5EE6ACu);
    ctx->pc = 0x5EE6A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EE6A4u;
    // 0x5ee6a8: 0x8e05031c  lw          $a1, 0x31C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8660u, 0x5EE6A4u, 0x5EE6ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EE6ACu;
label_5ee6ac:
    // 0x5ee6ac: 0x8e630068  lw          $v1, 0x68($s3)
    ctx->pc = 0x5ee6acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 104)));
    // 0x5ee6b0: 0x52c00001  beql        $s6, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x5EE6B0u;
    {
        const bool branch_taken_0x5ee6b0 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        if (branch_taken_0x5ee6b0) {
            ctx->pc = 0x5EE6B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5EE6B0u;
            // 0x5ee6b4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x5EE6B8u;
            goto label_5ee6b8;
        }
    }
    ctx->pc = 0x5EE6B8u;
label_5ee6b8:
    // 0x5ee6b8: 0x31200  sll         $v0, $v1, 8
    ctx->pc = 0x5ee6b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x5ee6bc: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x5ee6bcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x5ee6c0: 0x56001b  divu        $zero, $v0, $s6
    ctx->pc = 0x5ee6c0u;
    { uint32_t divisor = GPR_U32(ctx, 22); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x5ee6c4: 0x1012  mflo        $v0
    ctx->pc = 0x5ee6c4u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x5ee6c8: 0xa6020ba2  sh          $v0, 0xBA2($s0)
    ctx->pc = 0x5ee6c8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2978), (uint16_t)GPR_U32(ctx, 2));
    // 0x5ee6cc: 0x26a30001  addiu       $v1, $s5, 0x1
    ctx->pc = 0x5ee6ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
label_5ee6d0:
    // 0x5ee6d0: 0x8e620034  lw          $v0, 0x34($s3)
    ctx->pc = 0x5ee6d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 52)));
    // 0x5ee6d4: 0x307500ff  andi        $s5, $v1, 0xFF
    ctx->pc = 0x5ee6d4u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x5ee6d8: 0x2a2102b  sltu        $v0, $s5, $v0
    ctx->pc = 0x5ee6d8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x5ee6dc: 0x1440ff86  bnez        $v0, . + 4 + (-0x7A << 2)
    ctx->pc = 0x5EE6DCu;
    {
        const bool branch_taken_0x5ee6dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5ee6dc) {
            ctx->pc = 0x5EE4F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5ee4f8;
        }
    }
    ctx->pc = 0x5EE6E4u;
label_5ee6e4:
    // 0x5ee6e4: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x5ee6e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x5ee6e8: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x5ee6e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x5ee6ec: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x5ee6ecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x5ee6f0: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x5ee6f0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5ee6f4: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x5ee6f4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5ee6f8: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x5ee6f8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5ee6fc: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x5ee6fcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5ee700: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x5ee700u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5ee704: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x5ee704u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5ee708: 0x3e00008  jr          $ra
    ctx->pc = 0x5EE708u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5EE70Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EE708u;
        // 0x5ee70c: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5EE708u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5EE710u;
}
