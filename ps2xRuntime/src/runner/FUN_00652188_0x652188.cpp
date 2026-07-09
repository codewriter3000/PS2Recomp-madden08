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

// Function: FUN_00652188
// Address: 0x652188 - 0x6522f0
void FUN_00652188_0x652188(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00652188_0x652188");
#endif

    switch (ctx->pc) {
        case 0x6521b0u: goto label_6521b0;
        case 0x6521d4u: goto label_6521d4;
        case 0x6521ecu: goto label_6521ec;
        case 0x65221cu: goto label_65221c;
        case 0x65224cu: goto label_65224c;
        case 0x652264u: goto label_652264;
        case 0x652280u: goto label_652280;
        case 0x6522a4u: goto label_6522a4;
        case 0x6522c8u: goto label_6522c8;
        case 0x6522e4u: goto label_6522e4;
        default: break;
    }

    ctx->pc = 0x652188u;

    // 0x652188: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x652188u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x65218c: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x65218cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x652190: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x652190u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x652194: 0x3c044948  lui         $a0, 0x4948
    ctx->pc = 0x652194u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18760 << 16));
    // 0x652198: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x652198u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x65219c: 0x24a50638  addiu       $a1, $a1, 0x638
    ctx->pc = 0x65219cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1592));
    // 0x6521a0: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x6521a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x6521a4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6521a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6521a8: 0xc194772  jal         func_651DC8
    ctx->pc = 0x6521A8u;
    SET_GPR_U32(ctx, 31, 0x6521B0u);
    ctx->pc = 0x6521ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6521A8u;
    // 0x6521ac: 0x34845845  ori         $a0, $a0, 0x5845 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)22597);
    ctx->in_delay_slot = false;
    ctx->pc = 0x651DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651DC8u, 0x6521A8u, 0x6521B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6521B0u;
label_6521b0:
    // 0x6521b0: 0x1440004d  bnez        $v0, . + 4 + (0x4D << 2)
    ctx->pc = 0x6521B0u;
    {
        const bool branch_taken_0x6521b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6521B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6521B0u;
        // 0x6521b4: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6521b0) {
            ctx->pc = 0x6522E8u;
            goto label_6522e8;
        }
    }
    ctx->pc = 0x6521B8u;
    // 0x6521b8: 0x3c06008d  lui         $a2, 0x8D
    ctx->pc = 0x6521b8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)141 << 16));
    // 0x6521bc: 0x3c044757  lui         $a0, 0x4757
    ctx->pc = 0x6521bcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18263 << 16));
    // 0x6521c0: 0x3c054948  lui         $a1, 0x4948
    ctx->pc = 0x6521c0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18760 << 16));
    // 0x6521c4: 0x24c60668  addiu       $a2, $a2, 0x668
    ctx->pc = 0x6521c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1640));
    // 0x6521c8: 0x34a55845  ori         $a1, $a1, 0x5845
    ctx->pc = 0x6521c8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22597);
    // 0x6521cc: 0xc194794  jal         func_651E50
    ctx->pc = 0x6521CCu;
    SET_GPR_U32(ctx, 31, 0x6521D4u);
    ctx->pc = 0x6521D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6521CCu;
    // 0x6521d0: 0x34845053  ori         $a0, $a0, 0x5053 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20563);
    ctx->in_delay_slot = false;
    ctx->pc = 0x651E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651E50u, 0x6521CCu, 0x6521D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6521D4u;
label_6521d4:
    // 0x6521d4: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x6521d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x6521d8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6521d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6521dc: 0x24a58a30  addiu       $a1, $a1, -0x75D0
    ctx->pc = 0x6521dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937136));
    // 0x6521e0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6521e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6521e4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6521E4u;
    SET_GPR_U32(ctx, 31, 0x6521ECu);
    ctx->pc = 0x6521E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6521E4u;
    // 0x6521e8: 0x37a70004  ori         $a3, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6521E4u, 0x6521ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6521ECu;
label_6521ec:
    // 0x6521ec: 0x1440003e  bnez        $v0, . + 4 + (0x3E << 2)
    ctx->pc = 0x6521ECu;
    {
        const bool branch_taken_0x6521ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6521F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6521ECu;
        // 0x6521f0: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6521ec) {
            ctx->pc = 0x6522E8u;
            goto label_6522e8;
        }
    }
    ctx->pc = 0x6521F4u;
    // 0x6521f4: 0x3c054757  lui         $a1, 0x4757
    ctx->pc = 0x6521f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18263 << 16));
    // 0x6521f8: 0x3c074948  lui         $a3, 0x4948
    ctx->pc = 0x6521f8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)18760 << 16));
    // 0x6521fc: 0x3c0807f8  lui         $t0, 0x7F8
    ctx->pc = 0x6521fcu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)2040 << 16));
    // 0x652200: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x652200u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x652204: 0x34a55053  ori         $a1, $a1, 0x5053
    ctx->pc = 0x652204u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20563);
    // 0x652208: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x652208u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x65220c: 0x34e75845  ori         $a3, $a3, 0x5845
    ctx->pc = 0x65220cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)22597);
    // 0x652210: 0x35080078  ori         $t0, $t0, 0x78
    ctx->pc = 0x652210u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)120);
    // 0x652214: 0xc18dbfa  jal         func_636FE8
    ctx->pc = 0x652214u;
    SET_GPR_U32(ctx, 31, 0x65221Cu);
    ctx->pc = 0x652218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x652214u;
    // 0x652218: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x636FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x636FE8u, 0x652214u, 0x65221Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65221Cu;
label_65221c:
    // 0x65221c: 0x14400032  bnez        $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x65221Cu;
    {
        const bool branch_taken_0x65221c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x652220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65221Cu;
        // 0x652220: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65221c) {
            ctx->pc = 0x6522E8u;
            goto label_6522e8;
        }
    }
    ctx->pc = 0x652224u;
    // 0x652224: 0x3c054757  lui         $a1, 0x4757
    ctx->pc = 0x652224u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18263 << 16));
    // 0x652228: 0x3c074948  lui         $a3, 0x4948
    ctx->pc = 0x652228u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)18760 << 16));
    // 0x65222c: 0x3c0807f8  lui         $t0, 0x7F8
    ctx->pc = 0x65222cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)2040 << 16));
    // 0x652230: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x652230u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x652234: 0x34a55053  ori         $a1, $a1, 0x5053
    ctx->pc = 0x652234u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20563);
    // 0x652238: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x652238u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x65223c: 0x34e75845  ori         $a3, $a3, 0x5845
    ctx->pc = 0x65223cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)22597);
    // 0x652240: 0x35080078  ori         $t0, $t0, 0x78
    ctx->pc = 0x652240u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)120);
    // 0x652244: 0xc18dbfa  jal         func_636FE8
    ctx->pc = 0x652244u;
    SET_GPR_U32(ctx, 31, 0x65224Cu);
    ctx->pc = 0x652248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x652244u;
    // 0x652248: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x636FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x636FE8u, 0x652244u, 0x65224Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65224Cu;
label_65224c:
    // 0x65224c: 0x14400026  bnez        $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x65224Cu;
    {
        const bool branch_taken_0x65224c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x652250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65224Cu;
        // 0x652250: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65224c) {
            ctx->pc = 0x6522E8u;
            goto label_6522e8;
        }
    }
    ctx->pc = 0x652254u;
    // 0x652254: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x652254u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x652258: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x652258u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65225c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x65225Cu;
    SET_GPR_U32(ctx, 31, 0x652264u);
    ctx->pc = 0x652260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65225Cu;
    // 0x652260: 0x24a58a70  addiu       $a1, $a1, -0x7590 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937200));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65225Cu, 0x652264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x652264u;
label_652264:
    // 0x652264: 0x14400020  bnez        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x652264u;
    {
        const bool branch_taken_0x652264 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x652268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x652264u;
        // 0x652268: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x652264) {
            ctx->pc = 0x6522E8u;
            goto label_6522e8;
        }
    }
    ctx->pc = 0x65226Cu;
    // 0x65226c: 0x3c044948  lui         $a0, 0x4948
    ctx->pc = 0x65226cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18760 << 16));
    // 0x652270: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x652270u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x652274: 0x24a57a20  addiu       $a1, $a1, 0x7A20
    ctx->pc = 0x652274u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31264));
    // 0x652278: 0xc194772  jal         func_651DC8
    ctx->pc = 0x652278u;
    SET_GPR_U32(ctx, 31, 0x652280u);
    ctx->pc = 0x65227Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x652278u;
    // 0x65227c: 0x34845845  ori         $a0, $a0, 0x5845 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)22597);
    ctx->in_delay_slot = false;
    ctx->pc = 0x651DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651DC8u, 0x652278u, 0x652280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x652280u;
label_652280:
    // 0x652280: 0x14400019  bnez        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x652280u;
    {
        const bool branch_taken_0x652280 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x652284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x652280u;
        // 0x652284: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x652280) {
            ctx->pc = 0x6522E8u;
            goto label_6522e8;
        }
    }
    ctx->pc = 0x652288u;
    // 0x652288: 0x3c044757  lui         $a0, 0x4757
    ctx->pc = 0x652288u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18263 << 16));
    // 0x65228c: 0x3c054948  lui         $a1, 0x4948
    ctx->pc = 0x65228cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18760 << 16));
    // 0x652290: 0x34845053  ori         $a0, $a0, 0x5053
    ctx->pc = 0x652290u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20563);
    // 0x652294: 0x3c060090  lui         $a2, 0x90
    ctx->pc = 0x652294u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)144 << 16));
    // 0x652298: 0x24c67a20  addiu       $a2, $a2, 0x7A20
    ctx->pc = 0x652298u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 31264));
    // 0x65229c: 0xc194794  jal         func_651E50
    ctx->pc = 0x65229Cu;
    SET_GPR_U32(ctx, 31, 0x6522A4u);
    ctx->pc = 0x6522A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65229Cu;
    // 0x6522a0: 0x34a55845  ori         $a1, $a1, 0x5845 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22597);
    ctx->in_delay_slot = false;
    ctx->pc = 0x651E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651E50u, 0x65229Cu, 0x6522A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6522A4u;
label_6522a4:
    // 0x6522a4: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x6522A4u;
    {
        const bool branch_taken_0x6522a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6522A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6522A4u;
        // 0x6522a8: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6522a4) {
            ctx->pc = 0x6522E8u;
            goto label_6522e8;
        }
    }
    ctx->pc = 0x6522ACu;
    // 0x6522ac: 0x3c050087  lui         $a1, 0x87
    ctx->pc = 0x6522acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)135 << 16));
    // 0x6522b0: 0x3c060087  lui         $a2, 0x87
    ctx->pc = 0x6522b0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)135 << 16));
    // 0x6522b4: 0x3c044948  lui         $a0, 0x4948
    ctx->pc = 0x6522b4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18760 << 16));
    // 0x6522b8: 0x24a5a038  addiu       $a1, $a1, -0x5FC8
    ctx->pc = 0x6522b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942776));
    // 0x6522bc: 0x24c6a028  addiu       $a2, $a2, -0x5FD8
    ctx->pc = 0x6522bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294942760));
    // 0x6522c0: 0xc1fe4ac  jal         func_7F92B0
    ctx->pc = 0x6522C0u;
    SET_GPR_U32(ctx, 31, 0x6522C8u);
    ctx->pc = 0x6522C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6522C0u;
    // 0x6522c4: 0x34845845  ori         $a0, $a0, 0x5845 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)22597);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F92B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F92B0u, 0x6522C0u, 0x6522C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6522C8u;
label_6522c8:
    // 0x6522c8: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6522C8u;
    {
        const bool branch_taken_0x6522c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6522CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6522C8u;
        // 0x6522cc: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6522c8) {
            ctx->pc = 0x6522E8u;
            goto label_6522e8;
        }
    }
    ctx->pc = 0x6522D0u;
    // 0x6522d0: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x6522d0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x6522d4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6522d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6522d8: 0x24a58aa8  addiu       $a1, $a1, -0x7558
    ctx->pc = 0x6522d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937256));
    // 0x6522dc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6522DCu;
    SET_GPR_U32(ctx, 31, 0x6522E4u);
    ctx->pc = 0x6522E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6522DCu;
    // 0x6522e0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6522DCu, 0x6522E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6522E4u;
label_6522e4:
    // 0x6522e4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6522e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_6522e8:
    // 0x6522e8: 0x3e00008  jr          $ra
    ctx->pc = 0x6522E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6522ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6522E8u;
        // 0x6522ec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6522E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6522F0u;
}
