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

// Function: FUN_00559940
// Address: 0x559940 - 0x559a00
void FUN_00559940_0x559940(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00559940_0x559940");
#endif

    switch (ctx->pc) {
        case 0x559958u: goto label_559958;
        case 0x559970u: goto label_559970;
        case 0x559990u: goto label_559990;
        case 0x5599b0u: goto label_5599b0;
        case 0x5599c0u: goto label_5599c0;
        case 0x5599f0u: goto label_5599f0;
        default: break;
    }

    ctx->pc = 0x559940u;

    // 0x559940: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x559940u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x559944: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x559944u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x559948: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x559948u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x55994c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x55994cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x559950: 0xc1f6302  jal         func_7D8C08
    ctx->pc = 0x559950u;
    SET_GPR_U32(ctx, 31, 0x559958u);
    ctx->pc = 0x559954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x559950u;
    // 0x559954: 0x241000ff  addiu       $s0, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8C08u, 0x559950u, 0x559958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x559958u;
label_559958:
    // 0x559958: 0x8f838fd8  lw          $v1, -0x7028($gp)
    ctx->pc = 0x559958u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938584)));
    // 0x55995c: 0x9062011a  lbu         $v0, 0x11A($v1)
    ctx->pc = 0x55995cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 282)));
    // 0x559960: 0x50500007  beql        $v0, $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x559960u;
    {
        const bool branch_taken_0x559960 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        if (branch_taken_0x559960) {
            ctx->pc = 0x559964u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x559960u;
            // 0x559964: 0x90620118  lbu         $v0, 0x118($v1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 280)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x559980u;
            goto label_559980;
        }
    }
    ctx->pc = 0x559968u;
    // 0x559968: 0xc129692  jal         func_4A5A48
    ctx->pc = 0x559968u;
    SET_GPR_U32(ctx, 31, 0x559970u);
    ctx->pc = 0x55996Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x559968u;
    // 0x55996c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A5A48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A5A48u, 0x559968u, 0x559970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x559970u;
label_559970:
    // 0x559970: 0x8f828fd8  lw          $v0, -0x7028($gp)
    ctx->pc = 0x559970u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938584)));
    // 0x559974: 0xa050011a  sb          $s0, 0x11A($v0)
    ctx->pc = 0x559974u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 282), (uint8_t)GPR_U32(ctx, 16));
    // 0x559978: 0x8f838fd8  lw          $v1, -0x7028($gp)
    ctx->pc = 0x559978u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938584)));
    // 0x55997c: 0x90620118  lbu         $v0, 0x118($v1)
    ctx->pc = 0x55997cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 280)));
label_559980:
    // 0x559980: 0x10500006  beq         $v0, $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x559980u;
    {
        const bool branch_taken_0x559980 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x559984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x559980u;
        // 0x559984: 0x8f838fd8  lw          $v1, -0x7028($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938584)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x559980) {
            ctx->pc = 0x55999Cu;
            goto label_55999c;
        }
    }
    ctx->pc = 0x559988u;
    // 0x559988: 0xc129692  jal         func_4A5A48
    ctx->pc = 0x559988u;
    SET_GPR_U32(ctx, 31, 0x559990u);
    ctx->pc = 0x55998Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x559988u;
    // 0x55998c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A5A48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A5A48u, 0x559988u, 0x559990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x559990u;
label_559990:
    // 0x559990: 0x8f828fd8  lw          $v0, -0x7028($gp)
    ctx->pc = 0x559990u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938584)));
    // 0x559994: 0xa0500118  sb          $s0, 0x118($v0)
    ctx->pc = 0x559994u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 280), (uint8_t)GPR_U32(ctx, 16));
    // 0x559998: 0x8f838fd8  lw          $v1, -0x7028($gp)
    ctx->pc = 0x559998u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938584)));
label_55999c:
    // 0x55999c: 0x90620119  lbu         $v0, 0x119($v1)
    ctx->pc = 0x55999cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 281)));
    // 0x5599a0: 0x10500005  beq         $v0, $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5599A0u;
    {
        const bool branch_taken_0x5599a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        if (branch_taken_0x5599a0) {
            ctx->pc = 0x5599B8u;
            goto label_5599b8;
        }
    }
    ctx->pc = 0x5599A8u;
    // 0x5599a8: 0xc129692  jal         func_4A5A48
    ctx->pc = 0x5599A8u;
    SET_GPR_U32(ctx, 31, 0x5599B0u);
    ctx->pc = 0x5599ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5599A8u;
    // 0x5599ac: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A5A48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A5A48u, 0x5599A8u, 0x5599B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5599B0u;
label_5599b0:
    // 0x5599b0: 0x8f828fd8  lw          $v0, -0x7028($gp)
    ctx->pc = 0x5599b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938584)));
    // 0x5599b4: 0xa0500119  sb          $s0, 0x119($v0)
    ctx->pc = 0x5599b4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 281), (uint8_t)GPR_U32(ctx, 16));
label_5599b8:
    // 0x5599b8: 0xc14af3a  jal         func_52BCE8
    ctx->pc = 0x5599B8u;
    SET_GPR_U32(ctx, 31, 0x5599C0u);
    ctx->pc = 0x5599BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5599B8u;
    // 0x5599bc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BCE8u, 0x5599B8u, 0x5599C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5599C0u;
label_5599c0:
    // 0x5599c0: 0x8c440028  lw          $a0, 0x28($v0)
    ctx->pc = 0x5599c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x5599c4: 0x1080000b  beqz        $a0, . + 4 + (0xB << 2)
    ctx->pc = 0x5599C4u;
    {
        const bool branch_taken_0x5599c4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x5599C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5599C4u;
        // 0x5599c8: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5599c4) {
            ctx->pc = 0x5599F4u;
            goto label_5599f4;
        }
    }
    ctx->pc = 0x5599CCu;
    // 0x5599cc: 0x3c014234  lui         $at, 0x4234
    ctx->pc = 0x5599ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16948 << 16));
    // 0x5599d0: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5599d0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5599d4: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x5599d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x5599d8: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x5599d8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x5599dc: 0x44817000  mtc1        $at, $f14
    ctx->pc = 0x5599dcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x5599e0: 0x3c01437a  lui         $at, 0x437A
    ctx->pc = 0x5599e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17274 << 16));
    // 0x5599e4: 0x44817800  mtc1        $at, $f15
    ctx->pc = 0x5599e4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x5599e8: 0xc1fd2b4  jal         func_7F4AD0
    ctx->pc = 0x5599E8u;
    SET_GPR_U32(ctx, 31, 0x5599F0u);
    ctx->pc = 0x5599ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5599E8u;
    // 0x5599ec: 0xc48d00d4  lwc1        $f13, 0xD4($a0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 212)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F4AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4AD0u, 0x5599E8u, 0x5599F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5599F0u;
label_5599f0:
    // 0x5599f0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5599f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_5599f4:
    // 0x5599f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5599f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5599f8: 0x3e00008  jr          $ra
    ctx->pc = 0x5599F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5599FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5599F8u;
        // 0x5599fc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5599F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x559A00u;
}
