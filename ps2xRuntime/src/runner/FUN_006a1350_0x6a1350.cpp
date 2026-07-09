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

// Function: FUN_006a1350
// Address: 0x6a1350 - 0x6a1400
void FUN_006a1350_0x6a1350(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006a1350_0x6a1350");
#endif

    switch (ctx->pc) {
        case 0x6a1398u: goto label_6a1398;
        case 0x6a13b0u: goto label_6a13b0;
        case 0x6a13bcu: goto label_6a13bc;
        case 0x6a13c4u: goto label_6a13c4;
        case 0x6a13ccu: goto label_6a13cc;
        case 0x6a13d4u: goto label_6a13d4;
        case 0x6a13e4u: goto label_6a13e4;
        default: break;
    }

    ctx->pc = 0x6a1350u;

    // 0x6a1350: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x6a1350u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x6a1354: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x6a1354u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a1358: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x6a1358u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x6a135c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6a135cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a1360: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x6a1360u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x6a1364: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x6a1364u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a1368: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x6a1368u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x6a136c: 0x138400  sll         $s0, $s3, 16
    ctx->pc = 0x6a136cu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 19), 16));
    // 0x6a1370: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x6a1370u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a1374: 0x108403  sra         $s0, $s0, 16
    ctx->pc = 0x6a1374u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 16));
    // 0x6a1378: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x6a1378u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x6a137c: 0x2409ffff  addiu       $t1, $zero, -0x1
    ctx->pc = 0x6a137cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x6a1380: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x6a1380u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x6a1384: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x6a1384u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a1388: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6a1388u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a138c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x6a138cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a1390: 0xc1f2ade  jal         func_7CAB78
    ctx->pc = 0x6A1390u;
    SET_GPR_U32(ctx, 31, 0x6A1398u);
    ctx->pc = 0x6A1394u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A1390u;
    // 0x6a1394: 0x24070015  addiu       $a3, $zero, 0x15 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CAB78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CAB78u, 0x6A1390u, 0x6A1398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A1398u;
label_6a1398:
    // 0x6a1398: 0x27b10020  addiu       $s1, $sp, 0x20
    ctx->pc = 0x6a1398u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x6a139c: 0x24070015  addiu       $a3, $zero, 0x15
    ctx->pc = 0x6a139cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x6a13a0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x6a13a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a13a4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6a13a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a13a8: 0xc1f2b28  jal         func_7CACA0
    ctx->pc = 0x6A13A8u;
    SET_GPR_U32(ctx, 31, 0x6A13B0u);
    ctx->pc = 0x6A13ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A13A8u;
    // 0x6a13ac: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CACA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CACA0u, 0x6A13A8u, 0x6A13B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A13B0u;
label_6a13b0:
    // 0x6a13b0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6a13b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a13b4: 0xc1f29ec  jal         func_7CA7B0
    ctx->pc = 0x6A13B4u;
    SET_GPR_U32(ctx, 31, 0x6A13BCu);
    ctx->pc = 0x6A13B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A13B4u;
    // 0x6a13b8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA7B0u, 0x6A13B4u, 0x6A13BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A13BCu;
label_6a13bc:
    // 0x6a13bc: 0xc1f2a02  jal         func_7CA808
    ctx->pc = 0x6A13BCu;
    SET_GPR_U32(ctx, 31, 0x6A13C4u);
    ctx->pc = 0x6A13C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A13BCu;
    // 0x6a13c0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA808u, 0x6A13BCu, 0x6A13C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A13C4u;
label_6a13c4:
    // 0x6a13c4: 0xc1f299c  jal         func_7CA670
    ctx->pc = 0x6A13C4u;
    SET_GPR_U32(ctx, 31, 0x6A13CCu);
    ctx->pc = 0x6A13C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A13C4u;
    // 0x6a13c8: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA670u, 0x6A13C4u, 0x6A13CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A13CCu;
label_6a13cc:
    // 0x6a13cc: 0xc1f29d0  jal         func_7CA740
    ctx->pc = 0x6A13CCu;
    SET_GPR_U32(ctx, 31, 0x6A13D4u);
    ctx->pc = 0x7CA740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA740u, 0x6A13CCu, 0x6A13D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A13D4u;
label_6a13d4:
    // 0x6a13d4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x6a13d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a13d8: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x6a13d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a13dc: 0xc1c2218  jal         func_708860
    ctx->pc = 0x6A13DCu;
    SET_GPR_U32(ctx, 31, 0x6A13E4u);
    ctx->pc = 0x6A13E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A13DCu;
    // 0x6a13e0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708860u, 0x6A13DCu, 0x6A13E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A13E4u;
label_6a13e4:
    // 0x6a13e4: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x6a13e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x6a13e8: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x6a13e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6a13ec: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x6a13ecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6a13f0: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x6a13f0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6a13f4: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x6a13f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6a13f8: 0x3e00008  jr          $ra
    ctx->pc = 0x6A13F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A13FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A13F8u;
        // 0x6a13fc: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A13F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A1400u;
}
