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

// Function: FUN_00440600
// Address: 0x440600 - 0x440758
void FUN_00440600_0x440600(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00440600_0x440600");
#endif

    switch (ctx->pc) {
        case 0x440618u: goto label_440618;
        case 0x440620u: goto label_440620;
        case 0x440628u: goto label_440628;
        case 0x440630u: goto label_440630;
        case 0x440640u: goto label_440640;
        case 0x440650u: goto label_440650;
        case 0x440658u: goto label_440658;
        case 0x440678u: goto label_440678;
        case 0x440680u: goto label_440680;
        case 0x440694u: goto label_440694;
        case 0x44069cu: goto label_44069c;
        case 0x4406dcu: goto label_4406dc;
        case 0x4406f8u: goto label_4406f8;
        case 0x440704u: goto label_440704;
        case 0x44070cu: goto label_44070c;
        case 0x440714u: goto label_440714;
        case 0x44071cu: goto label_44071c;
        case 0x440728u: goto label_440728;
        case 0x440730u: goto label_440730;
        case 0x440738u: goto label_440738;
        case 0x440740u: goto label_440740;
        case 0x440748u: goto label_440748;
        default: break;
    }

    ctx->pc = 0x440600u;

    // 0x440600: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x440600u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x440604: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x440604u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x440608: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x440608u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x44060c: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x44060cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x440610: 0xc1780d8  jal         func_5E0360
    ctx->pc = 0x440610u;
    SET_GPR_U32(ctx, 31, 0x440618u);
    ctx->pc = 0x440614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x440610u;
    // 0x440614: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0360u, 0x440610u, 0x440618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x440618u;
label_440618:
    // 0x440618: 0xc1780d4  jal         func_5E0350
    ctx->pc = 0x440618u;
    SET_GPR_U32(ctx, 31, 0x440620u);
    ctx->pc = 0x44061Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x440618u;
    // 0x44061c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0350u, 0x440618u, 0x440620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x440620u;
label_440620:
    // 0x440620: 0xc1037ba  jal         func_40DEE8
    ctx->pc = 0x440620u;
    SET_GPR_U32(ctx, 31, 0x440628u);
    ctx->pc = 0x40DEE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DEE8u, 0x440620u, 0x440628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x440628u;
label_440628:
    // 0x440628: 0xc147480  jal         func_51D200
    ctx->pc = 0x440628u;
    SET_GPR_U32(ctx, 31, 0x440630u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x440628u, 0x440630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x440630u;
label_440630:
    // 0x440630: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x440630u;
    {
        const bool branch_taken_0x440630 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x440630) {
            ctx->pc = 0x440650u;
            goto label_440650;
        }
    }
    ctx->pc = 0x440638u;
    // 0x440638: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x440638u;
    SET_GPR_U32(ctx, 31, 0x440640u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x440638u, 0x440640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x440640u;
label_440640:
    // 0x440640: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x440640u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x440644: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x440644u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x440648: 0xc147406  jal         func_51D018
    ctx->pc = 0x440648u;
    SET_GPR_U32(ctx, 31, 0x440650u);
    ctx->pc = 0x44064Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x440648u;
    // 0x44064c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D018u, 0x440648u, 0x440650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x440650u;
label_440650:
    // 0x440650: 0xc10380e  jal         func_40E038
    ctx->pc = 0x440650u;
    SET_GPR_U32(ctx, 31, 0x440658u);
    ctx->pc = 0x40E038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40E038u, 0x440650u, 0x440658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x440658u;
label_440658:
    // 0x440658: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x440658u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x44065c: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x44065cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x440660: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x440660u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x440664: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x440664u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x440668: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x440668u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x44066c: 0xdfa40000  ld          $a0, 0x0($sp)
    ctx->pc = 0x44066cu;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x440670: 0xc1781ec  jal         func_5E07B0
    ctx->pc = 0x440670u;
    SET_GPR_U32(ctx, 31, 0x440678u);
    ctx->pc = 0x5E07B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E07B0u, 0x440670u, 0x440678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x440678u;
label_440678:
    // 0x440678: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x440678u;
    SET_GPR_U32(ctx, 31, 0x440680u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x440678u, 0x440680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x440680u;
label_440680:
    // 0x440680: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x440680u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x440684: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x440684u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x440688: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x440688u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x44068c: 0xc147406  jal         func_51D018
    ctx->pc = 0x44068Cu;
    SET_GPR_U32(ctx, 31, 0x440694u);
    ctx->pc = 0x440690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44068Cu;
    // 0x440690: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D018u, 0x44068Cu, 0x440694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x440694u;
label_440694:
    // 0x440694: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x440694u;
    SET_GPR_U32(ctx, 31, 0x44069Cu);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x440694u, 0x44069Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44069Cu;
label_44069c:
    // 0x44069c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x44069cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4406a0: 0x3c013e99  lui         $at, 0x3E99
    ctx->pc = 0x4406a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16025 << 16));
    // 0x4406a4: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x4406a4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x4406a8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4406a8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4406ac: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4406acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4406b0: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4406b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4406b4: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x4406b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x4406b8: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x4406b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x4406bc: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x4406bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x4406c0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4406c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4406c4: 0xe7a10018  swc1        $f1, 0x18($sp)
    ctx->pc = 0x4406c4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x4406c8: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x4406c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4406cc: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x4406ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4406d0: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x4406d0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x4406d4: 0xc147514  jal         func_51D450
    ctx->pc = 0x4406D4u;
    SET_GPR_U32(ctx, 31, 0x4406DCu);
    ctx->pc = 0x4406D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4406D4u;
    // 0x4406d8: 0xe7a10014  swc1        $f1, 0x14($sp) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D450u, 0x4406D4u, 0x4406DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4406DCu;
label_4406dc:
    // 0x4406dc: 0x3c02ffc0  lui         $v0, 0xFFC0
    ctx->pc = 0x4406dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65472 << 16));
    // 0x4406e0: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x4406e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x4406e4: 0xafa20028  sw          $v0, 0x28($sp)
    ctx->pc = 0x4406e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
    // 0x4406e8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4406e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4406ec: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x4406ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x4406f0: 0xc148036  jal         func_5200D8
    ctx->pc = 0x4406F0u;
    SET_GPR_U32(ctx, 31, 0x4406F8u);
    ctx->pc = 0x4406F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4406F0u;
    // 0x4406f4: 0xafa20024  sw          $v0, 0x24($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5200D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5200D8u, 0x4406F0u, 0x4406F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4406F8u;
label_4406f8:
    // 0x4406f8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4406f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4406fc: 0xc1481ac  jal         func_5206B0
    ctx->pc = 0x4406FCu;
    SET_GPR_U32(ctx, 31, 0x440704u);
    ctx->pc = 0x440700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4406FCu;
    // 0x440700: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5206B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5206B0u, 0x4406FCu, 0x440704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x440704u;
label_440704:
    // 0x440704: 0xc14af5a  jal         func_52BD68
    ctx->pc = 0x440704u;
    SET_GPR_U32(ctx, 31, 0x44070Cu);
    ctx->pc = 0x440708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x440704u;
    // 0x440708: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD68u, 0x440704u, 0x44070Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44070Cu;
label_44070c:
    // 0x44070c: 0xc14af18  jal         func_52BC60
    ctx->pc = 0x44070Cu;
    SET_GPR_U32(ctx, 31, 0x440714u);
    ctx->pc = 0x440710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44070Cu;
    // 0x440710: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BC60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BC60u, 0x44070Cu, 0x440714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x440714u;
label_440714:
    // 0x440714: 0xc1472e4  jal         func_51CB90
    ctx->pc = 0x440714u;
    SET_GPR_U32(ctx, 31, 0x44071Cu);
    ctx->pc = 0x51CB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB90u, 0x440714u, 0x44071Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44071Cu;
label_44071c:
    // 0x44071c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x44071cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x440720: 0xc14af4e  jal         func_52BD38
    ctx->pc = 0x440720u;
    SET_GPR_U32(ctx, 31, 0x440728u);
    ctx->pc = 0x440724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x440720u;
    // 0x440724: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD38u, 0x440720u, 0x440728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x440728u;
label_440728:
    // 0x440728: 0xc181556  jal         func_605558
    ctx->pc = 0x440728u;
    SET_GPR_U32(ctx, 31, 0x440730u);
    ctx->pc = 0x605558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605558u, 0x440728u, 0x440730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x440730u;
label_440730:
    // 0x440730: 0xc177d82  jal         func_5DF608
    ctx->pc = 0x440730u;
    SET_GPR_U32(ctx, 31, 0x440738u);
    ctx->pc = 0x5DF608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DF608u, 0x440730u, 0x440738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x440738u;
label_440738:
    // 0x440738: 0xc175f20  jal         func_5D7C80
    ctx->pc = 0x440738u;
    SET_GPR_U32(ctx, 31, 0x440740u);
    ctx->pc = 0x5D7C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D7C80u, 0x440738u, 0x440740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x440740u;
label_440740:
    // 0x440740: 0xc1906f8  jal         func_641BE0
    ctx->pc = 0x440740u;
    SET_GPR_U32(ctx, 31, 0x440748u);
    ctx->pc = 0x641BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x641BE0u, 0x440740u, 0x440748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x440748u;
label_440748:
    // 0x440748: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x440748u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x44074c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x44074cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x440750: 0x3e00008  jr          $ra
    ctx->pc = 0x440750u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x440754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x440750u;
        // 0x440754: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x440750u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x440758u;
}
