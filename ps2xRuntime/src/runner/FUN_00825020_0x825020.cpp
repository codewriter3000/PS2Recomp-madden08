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

// Function: FUN_00825020
// Address: 0x825020 - 0x825138
void FUN_00825020_0x825020(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00825020_0x825020");
#endif

    switch (ctx->pc) {
        case 0x825074u: goto label_825074;
        case 0x825090u: goto label_825090;
        case 0x82509cu: goto label_82509c;
        case 0x8250b0u: goto label_8250b0;
        case 0x8250c8u: goto label_8250c8;
        case 0x8250dcu: goto label_8250dc;
        case 0x8250e8u: goto label_8250e8;
        case 0x825100u: goto label_825100;
        default: break;
    }

    ctx->pc = 0x825020u;

    // 0x825020: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x825020u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x825024: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x825024u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x825028: 0xffb30040  sd          $s3, 0x40($sp)
    ctx->pc = 0x825028u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 19));
    // 0x82502c: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x82502cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x825030: 0x8c531050  lw          $s3, 0x1050($v0)
    ctx->pc = 0x825030u;
    SET_GPR_S32(ctx, 19, (int32_t)FAST_READ32(0x891050u));
    // 0x825034: 0x24670500  addiu       $a3, $v1, 0x500
    ctx->pc = 0x825034u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 1280));
    // 0x825038: 0xffb50060  sd          $s5, 0x60($sp)
    ctx->pc = 0x825038u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 21));
    // 0x82503c: 0xffb40050  sd          $s4, 0x50($sp)
    ctx->pc = 0x82503cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 20));
    // 0x825040: 0x26620040  addiu       $v0, $s3, 0x40
    ctx->pc = 0x825040u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 64));
    // 0x825044: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x825044u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
    // 0x825048: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x825048u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82504c: 0xffb10020  sd          $s1, 0x20($sp)
    ctx->pc = 0x82504cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 17));
    // 0x825050: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x825050u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x825054: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x825054u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x825058: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x825058u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82505c: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x82505cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x825060: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x825060u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x825064: 0x8c640500  lw          $a0, 0x500($v1)
    ctx->pc = 0x825064u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x890500u));
    // 0x825068: 0x8ce50004  lw          $a1, 0x4($a3)
    ctx->pc = 0x825068u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x890504u));
    // 0x82506c: 0xc209404  jal         func_825010
    ctx->pc = 0x82506Cu;
    SET_GPR_U32(ctx, 31, 0x825074u);
    ctx->pc = 0x825070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82506Cu;
    // 0x825070: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x825010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x825010u, 0x82506Cu, 0x825074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x825074u;
label_825074:
    // 0x825074: 0x2a430010  slti        $v1, $s2, 0x10
    ctx->pc = 0x825074u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x825078: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x825078u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x82507c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x82507cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x825080: 0x43900a  movz        $s2, $v0, $v1
    ctx->pc = 0x825080u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 2));
    // 0x825084: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x825084u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x825088: 0xc2093f4  jal         func_824FD0
    ctx->pc = 0x825088u;
    SET_GPR_U32(ctx, 31, 0x825090u);
    ctx->pc = 0x82508Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x825088u;
    // 0x82508c: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x824FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x824FD0u, 0x825088u, 0x825090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x825090u;
label_825090:
    // 0x825090: 0x26730004  addiu       $s3, $s3, 0x4
    ctx->pc = 0x825090u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    // 0x825094: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x825094u;
    SET_GPR_U32(ctx, 31, 0x82509Cu);
    ctx->pc = 0x825098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x825094u;
    // 0x825098: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x825094u, 0x82509Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82509Cu;
label_82509c:
    // 0x82509c: 0x24510001  addiu       $s1, $v0, 0x1
    ctx->pc = 0x82509cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x8250a0: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x8250a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x8250a4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x8250a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8250a8: 0xc2093f4  jal         func_824FD0
    ctx->pc = 0x8250A8u;
    SET_GPR_U32(ctx, 31, 0x8250B0u);
    ctx->pc = 0x8250ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8250A8u;
    // 0x8250ac: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x824FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x824FD0u, 0x8250A8u, 0x8250B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8250B0u;
label_8250b0:
    // 0x8250b0: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x8250b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x8250b4: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x8250b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x8250b8: 0x1a400015  blez        $s2, . + 4 + (0x15 << 2)
    ctx->pc = 0x8250B8u;
    {
        const bool branch_taken_0x8250b8 = (GPR_S32(ctx, 18) <= 0);
        ctx->pc = 0x8250BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8250B8u;
        // 0x8250bc: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8250b8) {
            ctx->pc = 0x825110u;
            goto label_825110;
        }
    }
    ctx->pc = 0x8250C0u;
    // 0x8250c0: 0x280802d  daddu       $s0, $s4, $zero
    ctx->pc = 0x8250c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8250c4: 0x0  nop
    ctx->pc = 0x8250c4u;
    // NOP
label_8250c8:
    // 0x8250c8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x8250c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8250cc: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x8250ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8250d0: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x8250d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x8250d4: 0xc2093f4  jal         func_824FD0
    ctx->pc = 0x8250D4u;
    SET_GPR_U32(ctx, 31, 0x8250DCu);
    ctx->pc = 0x8250D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8250D4u;
    // 0x8250d8: 0x26730004  addiu       $s3, $s3, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x824FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x824FD0u, 0x8250D4u, 0x8250DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8250DCu;
label_8250dc:
    // 0x8250dc: 0x2652ffff  addiu       $s2, $s2, -0x1
    ctx->pc = 0x8250dcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    // 0x8250e0: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x8250E0u;
    SET_GPR_U32(ctx, 31, 0x8250E8u);
    ctx->pc = 0x8250E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8250E0u;
    // 0x8250e4: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x8250E0u, 0x8250E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8250E8u;
label_8250e8:
    // 0x8250e8: 0x24510001  addiu       $s1, $v0, 0x1
    ctx->pc = 0x8250e8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x8250ec: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x8250ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x8250f0: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x8250f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x8250f4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x8250f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8250f8: 0xc2093f4  jal         func_824FD0
    ctx->pc = 0x8250F8u;
    SET_GPR_U32(ctx, 31, 0x825100u);
    ctx->pc = 0x8250FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8250F8u;
    // 0x8250fc: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x824FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x824FD0u, 0x8250F8u, 0x825100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x825100u;
label_825100:
    // 0x825100: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x825100u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x825104: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x825104u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x825108: 0x1640ffef  bnez        $s2, . + 4 + (-0x11 << 2)
    ctx->pc = 0x825108u;
    {
        const bool branch_taken_0x825108 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x82510Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x825108u;
        // 0x82510c: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x825108) {
            ctx->pc = 0x8250C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_8250c8;
        }
    }
    ctx->pc = 0x825110u;
label_825110:
    // 0x825110: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x825110u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x825114: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x825114u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x825118: 0xdfb50060  ld          $s5, 0x60($sp)
    ctx->pc = 0x825118u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x82511c: 0xdfb40050  ld          $s4, 0x50($sp)
    ctx->pc = 0x82511cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x825120: 0xdfb30040  ld          $s3, 0x40($sp)
    ctx->pc = 0x825120u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x825124: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x825124u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x825128: 0xdfb10020  ld          $s1, 0x20($sp)
    ctx->pc = 0x825128u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x82512c: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x82512cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x825130: 0x3e00008  jr          $ra
    ctx->pc = 0x825130u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x825134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x825130u;
        // 0x825134: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x825130u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x825138u;
}
