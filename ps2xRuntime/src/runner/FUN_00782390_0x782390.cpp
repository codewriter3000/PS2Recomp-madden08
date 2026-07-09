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

// Function: FUN_00782390
// Address: 0x782390 - 0x782428
void FUN_00782390_0x782390(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00782390_0x782390");
#endif

    switch (ctx->pc) {
        case 0x7823b8u: goto label_7823b8;
        case 0x7823c4u: goto label_7823c4;
        case 0x7823d0u: goto label_7823d0;
        case 0x7823f0u: goto label_7823f0;
        case 0x782408u: goto label_782408;
        case 0x782414u: goto label_782414;
        default: break;
    }

    ctx->pc = 0x782390u;

    // 0x782390: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x782390u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x782394: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x782394u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x782398: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x782398u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78239c: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x78239cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x7823a0: 0x341181e0  ori         $s1, $zero, 0x81E0
    ctx->pc = 0x7823a0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)33248);
    // 0x7823a4: 0x118bfc  dsll32      $s1, $s1, 15
    ctx->pc = 0x7823a4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) << (32 + 15));
    // 0x7823a8: 0x10203f  dsra32      $a0, $s0, 0
    ctx->pc = 0x7823a8u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 16) >> (32 + 0));
    // 0x7823ac: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x7823acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x7823b0: 0xc1e0e7a  jal         func_7839E8
    ctx->pc = 0x7823B0u;
    SET_GPR_U32(ctx, 31, 0x7823B8u);
    ctx->pc = 0x7839E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7839E8u, 0x7823B0u, 0x7823B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7823B8u;
label_7823b8:
    // 0x7823b8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x7823b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7823bc: 0xc1e0d1c  jal         func_783470
    ctx->pc = 0x7823BCu;
    SET_GPR_U32(ctx, 31, 0x7823C4u);
    ctx->pc = 0x7823C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7823BCu;
    // 0x7823c0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783470u, 0x7823BCu, 0x7823C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7823C4u;
label_7823c4:
    // 0x7823c4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x7823c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7823c8: 0xc1e0d1c  jal         func_783470
    ctx->pc = 0x7823C8u;
    SET_GPR_U32(ctx, 31, 0x7823D0u);
    ctx->pc = 0x7823CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7823C8u;
    // 0x7823cc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783470u, 0x7823C8u, 0x7823D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7823D0u;
label_7823d0:
    // 0x7823d0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7823d0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7823d4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x7823d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x7823d8: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x7823d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x7823dc: 0x2028024  and         $s0, $s0, $v0
    ctx->pc = 0x7823dcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    // 0x7823e0: 0x10803c  dsll32      $s0, $s0, 0
    ctx->pc = 0x7823e0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) << (32 + 0));
    // 0x7823e4: 0x10803f  dsra32      $s0, $s0, 0
    ctx->pc = 0x7823e4u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 0));
    // 0x7823e8: 0xc1e0e7a  jal         func_7839E8
    ctx->pc = 0x7823E8u;
    SET_GPR_U32(ctx, 31, 0x7823F0u);
    ctx->pc = 0x7823ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7823E8u;
    // 0x7823ec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7839E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7839E8u, 0x7823E8u, 0x7823F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7823F0u;
label_7823f0:
    // 0x7823f0: 0x6010006  bgez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7823F0u;
    {
        const bool branch_taken_0x7823f0 = (GPR_S32(ctx, 16) >= 0);
        ctx->pc = 0x7823F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7823F0u;
        // 0x7823f4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7823f0) {
            ctx->pc = 0x78240Cu;
            goto label_78240c;
        }
    }
    ctx->pc = 0x7823F8u;
    // 0x7823f8: 0x340583e0  ori         $a1, $zero, 0x83E0
    ctx->pc = 0x7823f8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)33760);
    // 0x7823fc: 0x52bfc  dsll32      $a1, $a1, 15
    ctx->pc = 0x7823fcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 15));
    // 0x782400: 0xc1e0cec  jal         func_7833B0
    ctx->pc = 0x782400u;
    SET_GPR_U32(ctx, 31, 0x782408u);
    ctx->pc = 0x782404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x782400u;
    // 0x782404: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7833B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7833B0u, 0x782400u, 0x782408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x782408u;
label_782408:
    // 0x782408: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x782408u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_78240c:
    // 0x78240c: 0xc1e0cec  jal         func_7833B0
    ctx->pc = 0x78240Cu;
    SET_GPR_U32(ctx, 31, 0x782414u);
    ctx->pc = 0x782410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78240Cu;
    // 0x782410: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7833B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7833B0u, 0x78240Cu, 0x782414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x782414u;
label_782414:
    // 0x782414: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x782414u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x782418: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x782418u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x78241c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x78241cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x782420: 0x3e00008  jr          $ra
    ctx->pc = 0x782420u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x782424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x782420u;
        // 0x782424: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x782420u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x782428u;
}
