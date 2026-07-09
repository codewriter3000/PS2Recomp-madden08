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

// Function: FUN_00767650
// Address: 0x767650 - 0x767758
void FUN_00767650_0x767650(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00767650_0x767650");
#endif

    switch (ctx->pc) {
        case 0x767664u: goto label_767664;
        case 0x767688u: goto label_767688;
        case 0x7676a8u: goto label_7676a8;
        case 0x7676c8u: goto label_7676c8;
        case 0x7676e8u: goto label_7676e8;
        case 0x767708u: goto label_767708;
        case 0x767728u: goto label_767728;
        case 0x767748u: goto label_767748;
        default: break;
    }

    ctx->pc = 0x767650u;

    // 0x767650: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x767650u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x767654: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x767654u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x767658: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x767658u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x76765c: 0xc1fb04a  jal         func_7EC128
    ctx->pc = 0x76765Cu;
    SET_GPR_U32(ctx, 31, 0x767664u);
    ctx->pc = 0x767660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76765Cu;
    // 0x767660: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EC128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EC128u, 0x76765Cu, 0x767664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x767664u;
label_767664:
    // 0x767664: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x767664u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x767668: 0x3c060085  lui         $a2, 0x85
    ctx->pc = 0x767668u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)133 << 16));
    // 0x76766c: 0x24c62210  addiu       $a2, $a2, 0x2210
    ctx->pc = 0x76766cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8720));
    // 0x767670: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x767670u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x767674: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x767674u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x767678: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x767678u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x76767c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x76767cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x767680: 0xc1fad38  jal         func_7EB4E0
    ctx->pc = 0x767680u;
    SET_GPR_U32(ctx, 31, 0x767688u);
    ctx->pc = 0x767684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x767680u;
    // 0x767684: 0x24090044  addiu       $t1, $zero, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EB4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EB4E0u, 0x767680u, 0x767688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x767688u;
label_767688:
    // 0x767688: 0x3c060085  lui         $a2, 0x85
    ctx->pc = 0x767688u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)133 << 16));
    // 0x76768c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x76768cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x767690: 0x24c62240  addiu       $a2, $a2, 0x2240
    ctx->pc = 0x767690u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8768));
    // 0x767694: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x767694u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x767698: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x767698u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x76769c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x76769cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7676a0: 0xc1fad38  jal         func_7EB4E0
    ctx->pc = 0x7676A0u;
    SET_GPR_U32(ctx, 31, 0x7676A8u);
    ctx->pc = 0x7676A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7676A0u;
    // 0x7676a4: 0x24090004  addiu       $t1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EB4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EB4E0u, 0x7676A0u, 0x7676A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7676A8u;
label_7676a8:
    // 0x7676a8: 0x3c060085  lui         $a2, 0x85
    ctx->pc = 0x7676a8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)133 << 16));
    // 0x7676ac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7676acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7676b0: 0x24c62200  addiu       $a2, $a2, 0x2200
    ctx->pc = 0x7676b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8704));
    // 0x7676b4: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x7676b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x7676b8: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x7676b8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7676bc: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x7676bcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7676c0: 0xc1fad38  jal         func_7EB4E0
    ctx->pc = 0x7676C0u;
    SET_GPR_U32(ctx, 31, 0x7676C8u);
    ctx->pc = 0x7676C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7676C0u;
    // 0x7676c4: 0x24090004  addiu       $t1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EB4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EB4E0u, 0x7676C0u, 0x7676C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7676C8u;
label_7676c8:
    // 0x7676c8: 0x3c060085  lui         $a2, 0x85
    ctx->pc = 0x7676c8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)133 << 16));
    // 0x7676cc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7676ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7676d0: 0x24c622c0  addiu       $a2, $a2, 0x22C0
    ctx->pc = 0x7676d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8896));
    // 0x7676d4: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x7676d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x7676d8: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x7676d8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7676dc: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x7676dcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7676e0: 0xc1fad38  jal         func_7EB4E0
    ctx->pc = 0x7676E0u;
    SET_GPR_U32(ctx, 31, 0x7676E8u);
    ctx->pc = 0x7676E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7676E0u;
    // 0x7676e4: 0x24090004  addiu       $t1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EB4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EB4E0u, 0x7676E0u, 0x7676E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7676E8u;
label_7676e8:
    // 0x7676e8: 0x3c060085  lui         $a2, 0x85
    ctx->pc = 0x7676e8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)133 << 16));
    // 0x7676ec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7676ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7676f0: 0x24c622f0  addiu       $a2, $a2, 0x22F0
    ctx->pc = 0x7676f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8944));
    // 0x7676f4: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x7676f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x7676f8: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x7676f8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7676fc: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x7676fcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x767700: 0xc1fad38  jal         func_7EB4E0
    ctx->pc = 0x767700u;
    SET_GPR_U32(ctx, 31, 0x767708u);
    ctx->pc = 0x767704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x767700u;
    // 0x767704: 0x24090014  addiu       $t1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EB4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EB4E0u, 0x767700u, 0x767708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x767708u;
label_767708:
    // 0x767708: 0x3c060085  lui         $a2, 0x85
    ctx->pc = 0x767708u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)133 << 16));
    // 0x76770c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x76770cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x767710: 0x24c623e8  addiu       $a2, $a2, 0x23E8
    ctx->pc = 0x767710u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9192));
    // 0x767714: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x767714u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x767718: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x767718u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x76771c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x76771cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x767720: 0xc1fad38  jal         func_7EB4E0
    ctx->pc = 0x767720u;
    SET_GPR_U32(ctx, 31, 0x767728u);
    ctx->pc = 0x767724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x767720u;
    // 0x767724: 0x24090014  addiu       $t1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EB4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EB4E0u, 0x767720u, 0x767728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x767728u;
label_767728:
    // 0x767728: 0x3c060085  lui         $a2, 0x85
    ctx->pc = 0x767728u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)133 << 16));
    // 0x76772c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x76772cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x767730: 0x24c623b8  addiu       $a2, $a2, 0x23B8
    ctx->pc = 0x767730u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9144));
    // 0x767734: 0x2405001e  addiu       $a1, $zero, 0x1E
    ctx->pc = 0x767734u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x767738: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x767738u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x76773c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x76773cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x767740: 0xc1fad38  jal         func_7EB4E0
    ctx->pc = 0x767740u;
    SET_GPR_U32(ctx, 31, 0x767748u);
    ctx->pc = 0x767744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x767740u;
    // 0x767744: 0x24090014  addiu       $t1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EB4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EB4E0u, 0x767740u, 0x767748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x767748u;
label_767748:
    // 0x767748: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x767748u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x76774c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x76774cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x767750: 0x3e00008  jr          $ra
    ctx->pc = 0x767750u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x767754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x767750u;
        // 0x767754: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x767750u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x767758u;
}
