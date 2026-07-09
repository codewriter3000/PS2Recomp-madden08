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

// Function: FUN_00700898
// Address: 0x700898 - 0x700a38
void FUN_00700898_0x700898(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00700898_0x700898");
#endif

    switch (ctx->pc) {
        case 0x7008b0u: goto label_7008b0;
        case 0x7008bcu: goto label_7008bc;
        case 0x7008ccu: goto label_7008cc;
        case 0x7008d4u: goto label_7008d4;
        case 0x7008dcu: goto label_7008dc;
        case 0x7008ecu: goto label_7008ec;
        case 0x700904u: goto label_700904;
        case 0x70091cu: goto label_70091c;
        case 0x700940u: goto label_700940;
        case 0x700958u: goto label_700958;
        case 0x700964u: goto label_700964;
        case 0x70097cu: goto label_70097c;
        case 0x700994u: goto label_700994;
        case 0x7009a0u: goto label_7009a0;
        case 0x7009b0u: goto label_7009b0;
        case 0x7009c8u: goto label_7009c8;
        case 0x7009e0u: goto label_7009e0;
        case 0x7009f4u: goto label_7009f4;
        case 0x700a00u: goto label_700a00;
        case 0x700a18u: goto label_700a18;
        case 0x700a24u: goto label_700a24;
        default: break;
    }

    ctx->pc = 0x700898u;

    // 0x700898: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x700898u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x70089c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x70089cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x7008a0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7008a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x7008a4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7008a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x7008a8: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x7008A8u;
    SET_GPR_U32(ctx, 31, 0x7008B0u);
    ctx->pc = 0x7008ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7008A8u;
    // 0x7008ac: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x7008A8u, 0x7008B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7008B0u;
label_7008b0:
    // 0x7008b0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7008b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7008b4: 0xc154aca  jal         func_552B28
    ctx->pc = 0x7008B4u;
    SET_GPR_U32(ctx, 31, 0x7008BCu);
    ctx->pc = 0x7008B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7008B4u;
    // 0x7008b8: 0xafb10000  sw          $s1, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x552B28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552B28u, 0x7008B4u, 0x7008BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7008BCu;
label_7008bc:
    // 0x7008bc: 0x14510003  bne         $v0, $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x7008BCu;
    {
        const bool branch_taken_0x7008bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        if (branch_taken_0x7008bc) {
            ctx->pc = 0x7008CCu;
            goto label_7008cc;
        }
    }
    ctx->pc = 0x7008C4u;
    // 0x7008c4: 0xc154bc4  jal         func_552F10
    ctx->pc = 0x7008C4u;
    SET_GPR_U32(ctx, 31, 0x7008CCu);
    ctx->pc = 0x552F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552F10u, 0x7008C4u, 0x7008CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7008CCu;
label_7008cc:
    // 0x7008cc: 0xc1c018c  jal         func_700630
    ctx->pc = 0x7008CCu;
    SET_GPR_U32(ctx, 31, 0x7008D4u);
    ctx->pc = 0x700630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x700630u, 0x7008CCu, 0x7008D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7008D4u;
label_7008d4:
    // 0x7008d4: 0xc18d578  jal         func_6355E0
    ctx->pc = 0x7008D4u;
    SET_GPR_U32(ctx, 31, 0x7008DCu);
    ctx->pc = 0x6355E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6355E0u, 0x7008D4u, 0x7008DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7008DCu;
label_7008dc:
    // 0x7008dc: 0x14510013  bne         $v0, $s1, . + 4 + (0x13 << 2)
    ctx->pc = 0x7008DCu;
    {
        const bool branch_taken_0x7008dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x7008E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7008DCu;
        // 0x7008e0: 0x3a0402d  daddu       $t0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7008dc) {
            ctx->pc = 0x70092Cu;
            goto label_70092c;
        }
    }
    ctx->pc = 0x7008E4u;
    // 0x7008e4: 0xc18d48c  jal         func_635230
    ctx->pc = 0x7008E4u;
    SET_GPR_U32(ctx, 31, 0x7008ECu);
    ctx->pc = 0x635230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x635230u, 0x7008E4u, 0x7008ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7008ECu;
label_7008ec:
    // 0x7008ec: 0x3a0402d  daddu       $t0, $sp, $zero
    ctx->pc = 0x7008ecu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7008f0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7008f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7008f4: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x7008f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x7008f8: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x7008f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x7008fc: 0xc1f9206  jal         func_7E4818
    ctx->pc = 0x7008FCu;
    SET_GPR_U32(ctx, 31, 0x700904u);
    ctx->pc = 0x700900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7008FCu;
    // 0x700900: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4818u, 0x7008FCu, 0x700904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x700904u;
label_700904:
    // 0x700904: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x700904u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x700908: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x700908u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x70090c: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x70090cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x700910: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x700910u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x700914: 0xc1f8cd4  jal         func_7E3350
    ctx->pc = 0x700914u;
    SET_GPR_U32(ctx, 31, 0x70091Cu);
    ctx->pc = 0x700918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x700914u;
    // 0x700918: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E3350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E3350u, 0x700914u, 0x70091Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70091Cu;
label_70091c:
    // 0x70091c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x70091cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x700920: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x700920u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x700924: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x700924u;
    {
        const bool branch_taken_0x700924 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x700928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x700924u;
        // 0x700928: 0x24060005  addiu       $a2, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x700924) {
            ctx->pc = 0x7009ECu;
            goto label_7009ec;
        }
    }
    ctx->pc = 0x70092Cu;
label_70092c:
    // 0x70092c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x70092cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x700930: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x700930u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x700934: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x700934u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x700938: 0xc1f9206  jal         func_7E4818
    ctx->pc = 0x700938u;
    SET_GPR_U32(ctx, 31, 0x700940u);
    ctx->pc = 0x70093Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x700938u;
    // 0x70093c: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4818u, 0x700938u, 0x700940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x700940u;
label_700940:
    // 0x700940: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x700940u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x700944: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x700944u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x700948: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x700948u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70094c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x70094cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x700950: 0xc1f8cd4  jal         func_7E3350
    ctx->pc = 0x700950u;
    SET_GPR_U32(ctx, 31, 0x700958u);
    ctx->pc = 0x700954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x700950u;
    // 0x700954: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E3350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E3350u, 0x700950u, 0x700958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x700958u;
label_700958:
    // 0x700958: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x700958u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70095c: 0xc1f9506  jal         func_7E5418
    ctx->pc = 0x70095Cu;
    SET_GPR_U32(ctx, 31, 0x700964u);
    ctx->pc = 0x700960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70095Cu;
    // 0x700960: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E5418u, 0x70095Cu, 0x700964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x700964u;
label_700964:
    // 0x700964: 0x3a0402d  daddu       $t0, $sp, $zero
    ctx->pc = 0x700964u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x700968: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x700968u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70096c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x70096cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x700970: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x700970u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x700974: 0xc1f9206  jal         func_7E4818
    ctx->pc = 0x700974u;
    SET_GPR_U32(ctx, 31, 0x70097Cu);
    ctx->pc = 0x700978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x700974u;
    // 0x700978: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4818u, 0x700974u, 0x70097Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70097Cu;
label_70097c:
    // 0x70097c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x70097cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x700980: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x700980u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x700984: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x700984u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x700988: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x700988u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x70098c: 0xc1f8cd4  jal         func_7E3350
    ctx->pc = 0x70098Cu;
    SET_GPR_U32(ctx, 31, 0x700994u);
    ctx->pc = 0x700990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70098Cu;
    // 0x700990: 0x24080004  addiu       $t0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E3350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E3350u, 0x70098Cu, 0x700994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x700994u;
label_700994:
    // 0x700994: 0x37a40004  ori         $a0, $sp, 0x4
    ctx->pc = 0x700994u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x700998: 0xc1c2e28  jal         func_70B8A0
    ctx->pc = 0x700998u;
    SET_GPR_U32(ctx, 31, 0x7009A0u);
    ctx->pc = 0x70099Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x700998u;
    // 0x70099c: 0x37a50008  ori         $a1, $sp, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x70B8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70B8A0u, 0x700998u, 0x7009A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7009A0u;
label_7009a0:
    // 0x7009a0: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x7009A0u;
    {
        const bool branch_taken_0x7009a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7009A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7009A0u;
        // 0x7009a4: 0x8fa40004  lw          $a0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7009a0) {
            ctx->pc = 0x700A08u;
            goto label_700a08;
        }
    }
    ctx->pc = 0x7009A8u;
    // 0x7009a8: 0xc1c2b04  jal         func_70AC10
    ctx->pc = 0x7009A8u;
    SET_GPR_U32(ctx, 31, 0x7009B0u);
    ctx->pc = 0x7009ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7009A8u;
    // 0x7009ac: 0x8fa50008  lw          $a1, 0x8($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70AC10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70AC10u, 0x7009A8u, 0x7009B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7009B0u;
label_7009b0:
    // 0x7009b0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7009b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7009b4: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x7009b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7009b8: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x7009b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x7009bc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x7009bcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7009c0: 0xc1f9206  jal         func_7E4818
    ctx->pc = 0x7009C0u;
    SET_GPR_U32(ctx, 31, 0x7009C8u);
    ctx->pc = 0x7009C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7009C0u;
    // 0x7009c4: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4818u, 0x7009C0u, 0x7009C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7009C8u;
label_7009c8:
    // 0x7009c8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7009c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7009cc: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x7009ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7009d0: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x7009d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x7009d4: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x7009d4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7009d8: 0xc1f8cd4  jal         func_7E3350
    ctx->pc = 0x7009D8u;
    SET_GPR_U32(ctx, 31, 0x7009E0u);
    ctx->pc = 0x7009DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7009D8u;
    // 0x7009dc: 0x24080005  addiu       $t0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E3350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E3350u, 0x7009D8u, 0x7009E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7009E0u;
label_7009e0:
    // 0x7009e0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7009e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7009e4: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x7009e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7009e8: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x7009e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_7009ec:
    // 0x7009ec: 0xc1f93bc  jal         func_7E4EF0
    ctx->pc = 0x7009ECu;
    SET_GPR_U32(ctx, 31, 0x7009F4u);
    ctx->pc = 0x7E4EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4EF0u, 0x7009ECu, 0x7009F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7009F4u;
label_7009f4:
    // 0x7009f4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7009f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7009f8: 0xc1f9506  jal         func_7E5418
    ctx->pc = 0x7009F8u;
    SET_GPR_U32(ctx, 31, 0x700A00u);
    ctx->pc = 0x7009FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7009F8u;
    // 0x7009fc: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E5418u, 0x7009F8u, 0x700A00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x700A00u;
label_700a00:
    // 0x700a00: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x700A00u;
    {
        const bool branch_taken_0x700a00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x700A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x700A00u;
        // 0x700a04: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x700a00) {
            ctx->pc = 0x700A28u;
            goto label_700a28;
        }
    }
    ctx->pc = 0x700A08u;
label_700a08:
    // 0x700a08: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x700a08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x700a0c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x700a0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x700a10: 0xc1f93bc  jal         func_7E4EF0
    ctx->pc = 0x700A10u;
    SET_GPR_U32(ctx, 31, 0x700A18u);
    ctx->pc = 0x700A14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x700A10u;
    // 0x700a14: 0x24060005  addiu       $a2, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4EF0u, 0x700A10u, 0x700A18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x700A18u;
label_700a18:
    // 0x700a18: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x700a18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x700a1c: 0xc1f9506  jal         func_7E5418
    ctx->pc = 0x700A1Cu;
    SET_GPR_U32(ctx, 31, 0x700A24u);
    ctx->pc = 0x700A20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x700A1Cu;
    // 0x700a20: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E5418u, 0x700A1Cu, 0x700A24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x700A24u;
label_700a24:
    // 0x700a24: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x700a24u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_700a28:
    // 0x700a28: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x700a28u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x700a2c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x700a2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x700a30: 0x3e00008  jr          $ra
    ctx->pc = 0x700A30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x700A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x700A30u;
        // 0x700a34: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x700A30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x700A38u;
}
