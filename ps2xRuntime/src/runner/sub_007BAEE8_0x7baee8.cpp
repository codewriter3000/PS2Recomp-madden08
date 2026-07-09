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

// Function: sub_007BAEE8
// Address: 0x7baee8 - 0x7bb050
void sub_007BAEE8_0x7baee8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007BAEE8_0x7baee8");
#endif

    switch (ctx->pc) {
        case 0x7baf28u: goto label_7baf28;
        case 0x7baf40u: goto label_7baf40;
        case 0x7baf4cu: goto label_7baf4c;
        case 0x7baf5cu: goto label_7baf5c;
        case 0x7baf6cu: goto label_7baf6c;
        case 0x7baf78u: goto label_7baf78;
        case 0x7baf8cu: goto label_7baf8c;
        case 0x7baf94u: goto label_7baf94;
        case 0x7bafacu: goto label_7bafac;
        case 0x7bafc4u: goto label_7bafc4;
        case 0x7baff0u: goto label_7baff0;
        case 0x7bb020u: goto label_7bb020;
        case 0x7bb02cu: goto label_7bb02c;
        default: break;
    }

    ctx->pc = 0x7baee8u;

    // 0x7baee8: 0x27bdfeb0  addiu       $sp, $sp, -0x150
    ctx->pc = 0x7baee8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966960));
    // 0x7baeec: 0x93821b80  lbu         $v0, 0x1B80($gp)
    ctx->pc = 0x7baeecu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 7040)));
    // 0x7baef0: 0x7fb10130  sq          $s1, 0x130($sp)
    ctx->pc = 0x7baef0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 17));
    // 0x7baef4: 0x7fb20120  sq          $s2, 0x120($sp)
    ctx->pc = 0x7baef4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 18));
    // 0x7baef8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7baef8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7baefc: 0x7fb00140  sq          $s0, 0x140($sp)
    ctx->pc = 0x7baefcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 16));
    // 0x7baf00: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x7baf00u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7baf04: 0x7fb30110  sq          $s3, 0x110($sp)
    ctx->pc = 0x7baf04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 19));
    // 0x7baf08: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7BAF08u;
    {
        const bool branch_taken_0x7baf08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7BAF0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BAF08u;
        // 0x7baf0c: 0xffbf0100  sd          $ra, 0x100($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7baf08) {
            ctx->pc = 0x7BAF18u;
            goto label_7baf18;
        }
    }
    ctx->pc = 0x7BAF10u;
    // 0x7baf10: 0x10000047  b           . + 4 + (0x47 << 2)
    ctx->pc = 0x7BAF10u;
    {
        const bool branch_taken_0x7baf10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BAF14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BAF10u;
        // 0x7baf14: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7baf10) {
            ctx->pc = 0x7BB030u;
            goto label_7bb030;
        }
    }
    ctx->pc = 0x7BAF18u;
label_7baf18:
    // 0x7baf18: 0x3c040095  lui         $a0, 0x95
    ctx->pc = 0x7baf18u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)149 << 16));
    // 0x7baf1c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x7baf1cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7baf20: 0xc1f824e  jal         func_7E0938
    ctx->pc = 0x7BAF20u;
    SET_GPR_U32(ctx, 31, 0x7BAF28u);
    ctx->pc = 0x7BAF24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BAF20u;
    // 0x7baf24: 0x24847990  addiu       $a0, $a0, 0x7990 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0938u, 0x7BAF20u, 0x7BAF28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BAF28u;
label_7baf28:
    // 0x7baf28: 0x3c030095  lui         $v1, 0x95
    ctx->pc = 0x7baf28u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)149 << 16));
    // 0x7baf2c: 0x90627980  lbu         $v0, 0x7980($v1)
    ctx->pc = 0x7baf2cu;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x957980u));
    // 0x7baf30: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x7BAF30u;
    {
        const bool branch_taken_0x7baf30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BAF34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BAF30u;
        // 0x7baf34: 0x24657980  addiu       $a1, $v1, 0x7980 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 31104));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7baf30) {
            ctx->pc = 0x7BAF70u;
            goto label_7baf70;
        }
    }
    ctx->pc = 0x7BAF38u;
    // 0x7baf38: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x7BAF38u;
    SET_GPR_U32(ctx, 31, 0x7BAF40u);
    ctx->pc = 0x7BAF3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BAF38u;
    // 0x7baf3c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x7BAF38u, 0x7BAF40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BAF40u;
label_7baf40:
    // 0x7baf40: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7baf40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7baf44: 0xc1eb95a  jal         func_7AE568
    ctx->pc = 0x7BAF44u;
    SET_GPR_U32(ctx, 31, 0x7BAF4Cu);
    ctx->pc = 0x7BAF48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BAF44u;
    // 0x7baf48: 0x2405003a  addiu       $a1, $zero, 0x3A (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 58));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE568u, 0x7BAF44u, 0x7BAF4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BAF4Cu;
label_7baf4c:
    // 0x7baf4c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7BAF4Cu;
    {
        const bool branch_taken_0x7baf4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BAF50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BAF4Cu;
        // 0x7baf50: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7baf4c) {
            ctx->pc = 0x7BAF60u;
            goto label_7baf60;
        }
    }
    ctx->pc = 0x7BAF54u;
    // 0x7baf54: 0xc1eb95a  jal         func_7AE568
    ctx->pc = 0x7BAF54u;
    SET_GPR_U32(ctx, 31, 0x7BAF5Cu);
    ctx->pc = 0x7BAF58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BAF54u;
    // 0x7baf58: 0x2405003a  addiu       $a1, $zero, 0x3A (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 58));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE568u, 0x7BAF54u, 0x7BAF5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BAF5Cu;
label_7baf5c:
    // 0x7baf5c: 0x24440001  addiu       $a0, $v0, 0x1
    ctx->pc = 0x7baf5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_7baf60:
    // 0x7baf60: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x7baf60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7baf64: 0xc1eb8f2  jal         func_7AE3C8
    ctx->pc = 0x7BAF64u;
    SET_GPR_U32(ctx, 31, 0x7BAF6Cu);
    ctx->pc = 0x7BAF68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BAF64u;
    // 0x7baf68: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE3C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE3C8u, 0x7BAF64u, 0x7BAF6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BAF6Cu;
label_7baf6c:
    // 0x7baf6c: 0x3a0882d  daddu       $s1, $sp, $zero
    ctx->pc = 0x7baf6cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_7baf70:
    // 0x7baf70: 0xc1ece52  jal         func_7B3948
    ctx->pc = 0x7BAF70u;
    SET_GPR_U32(ctx, 31, 0x7BAF78u);
    ctx->pc = 0x7BAF74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BAF70u;
    // 0x7baf74: 0x8f845924  lw          $a0, 0x5924($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22820)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3948u, 0x7BAF70u, 0x7BAF78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BAF78u;
label_7baf78:
    // 0x7baf78: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7baf78u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7baf7c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x7baf7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7baf80: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7baf80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7baf84: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x7BAF84u;
    SET_GPR_U32(ctx, 31, 0x7BAF8Cu);
    ctx->pc = 0x7BAF88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BAF84u;
    // 0x7baf88: 0x24060064  addiu       $a2, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x7BAF84u, 0x7BAF8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BAF8Cu;
label_7baf8c:
    // 0x7baf8c: 0xc1f8016  jal         func_7E0058
    ctx->pc = 0x7BAF8Cu;
    SET_GPR_U32(ctx, 31, 0x7BAF94u);
    ctx->pc = 0x7BAF90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BAF8Cu;
    // 0x7baf90: 0xae000068  sw          $zero, 0x68($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 104), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0058u, 0x7BAF8Cu, 0x7BAF94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BAF94u;
label_7baf94:
    // 0x7baf94: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x7baf94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7baf98: 0xae120078  sw          $s2, 0x78($s0)
    ctx->pc = 0x7baf98u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 120), GPR_U32(ctx, 18));
    // 0x7baf9c: 0xae020070  sw          $v0, 0x70($s0)
    ctx->pc = 0x7baf9cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 112), GPR_U32(ctx, 2));
    // 0x7bafa0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7bafa0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bafa4: 0xc1eeb52  jal         func_7BAD48
    ctx->pc = 0x7BAFA4u;
    SET_GPR_U32(ctx, 31, 0x7BAFACu);
    ctx->pc = 0x7BAFA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BAFA4u;
    // 0x7bafa8: 0xae030074  sw          $v1, 0x74($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 116), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BAD48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BAD48u, 0x7BAFA4u, 0x7BAFACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BAFACu;
label_7bafac:
    // 0x7bafac: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7bafacu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bafb0: 0x6200019  bltz        $s1, . + 4 + (0x19 << 2)
    ctx->pc = 0x7BAFB0u;
    {
        const bool branch_taken_0x7bafb0 = (GPR_S32(ctx, 17) < 0);
        ctx->pc = 0x7BAFB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BAFB0u;
        // 0x7bafb4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bafb0) {
            ctx->pc = 0x7BB018u;
            goto label_7bb018;
        }
    }
    ctx->pc = 0x7BAFB8u;
    // 0x7bafb8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7bafb8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bafbc: 0xc208cd4  jal         func_823350
    ctx->pc = 0x7BAFBCu;
    SET_GPR_U32(ctx, 31, 0x7BAFC4u);
    ctx->pc = 0x7BAFC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BAFBCu;
    // 0x7bafc0: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x823350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x823350u, 0x7BAFBCu, 0x7BAFC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BAFC4u;
label_7bafc4:
    // 0x7bafc4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x7bafc4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bafc8: 0x8e020078  lw          $v0, 0x78($s0)
    ctx->pc = 0x7bafc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 120)));
    // 0x7bafcc: 0x30420100  andi        $v0, $v0, 0x100
    ctx->pc = 0x7bafccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)256);
    // 0x7bafd0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7BAFD0u;
    {
        const bool branch_taken_0x7bafd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BAFD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BAFD0u;
        // 0x7bafd4: 0xae03006c  sw          $v1, 0x6C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 108), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bafd0) {
            ctx->pc = 0x7BAFE0u;
            goto label_7bafe0;
        }
    }
    ctx->pc = 0x7BAFD8u;
    // 0x7bafd8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x7BAFD8u;
    {
        const bool branch_taken_0x7bafd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BAFDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BAFD8u;
        // 0x7bafdc: 0xae030068  sw          $v1, 0x68($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 104), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bafd8) {
            ctx->pc = 0x7BAFF0u;
            goto label_7baff0;
        }
    }
    ctx->pc = 0x7BAFE0u;
label_7bafe0:
    // 0x7bafe0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7bafe0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bafe4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7bafe4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bafe8: 0xc208cd4  jal         func_823350
    ctx->pc = 0x7BAFE8u;
    SET_GPR_U32(ctx, 31, 0x7BAFF0u);
    ctx->pc = 0x7BAFECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BAFE8u;
    // 0x7bafec: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x823350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x823350u, 0x7BAFE8u, 0x7BAFF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BAFF0u;
label_7baff0:
    // 0x7baff0: 0x8e030078  lw          $v1, 0x78($s0)
    ctx->pc = 0x7baff0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 120)));
    // 0x7baff4: 0x30620700  andi        $v0, $v1, 0x700
    ctx->pc = 0x7baff4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1792);
    // 0x7baff8: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x7BAFF8u;
    {
        const bool branch_taken_0x7baff8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7baff8) {
            ctx->pc = 0x7BB024u;
            goto label_7bb024;
        }
    }
    ctx->pc = 0x7BB000u;
    // 0x7bb000: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x7bb000u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x7bb004: 0x3442f8ff  ori         $v0, $v0, 0xF8FF
    ctx->pc = 0x7bb004u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)63743);
    // 0x7bb008: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x7bb008u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x7bb00c: 0x34420100  ori         $v0, $v0, 0x100
    ctx->pc = 0x7bb00cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)256);
    // 0x7bb010: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x7BB010u;
    {
        const bool branch_taken_0x7bb010 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BB014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BB010u;
        // 0x7bb014: 0xae020078  sw          $v0, 0x78($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 120), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bb010) {
            ctx->pc = 0x7BB024u;
            goto label_7bb024;
        }
    }
    ctx->pc = 0x7BB018u;
label_7bb018:
    // 0x7bb018: 0xc1eec14  jal         func_7BB050
    ctx->pc = 0x7BB018u;
    SET_GPR_U32(ctx, 31, 0x7BB020u);
    ctx->pc = 0x7BB01Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BB018u;
    // 0x7bb01c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BB050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BB050u, 0x7BB018u, 0x7BB020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BB020u;
label_7bb020:
    // 0x7bb020: 0x220802d  daddu       $s0, $s1, $zero
    ctx->pc = 0x7bb020u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7bb024:
    // 0x7bb024: 0xc1f8272  jal         func_7E09C8
    ctx->pc = 0x7BB024u;
    SET_GPR_U32(ctx, 31, 0x7BB02Cu);
    ctx->pc = 0x7BB028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BB024u;
    // 0x7bb028: 0x26647990  addiu       $a0, $s3, 0x7990 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 31120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E09C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E09C8u, 0x7BB024u, 0x7BB02Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BB02Cu;
label_7bb02c:
    // 0x7bb02c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x7bb02cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7bb030:
    // 0x7bb030: 0x7bb00140  lq          $s0, 0x140($sp)
    ctx->pc = 0x7bb030u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x7bb034: 0x7bb10130  lq          $s1, 0x130($sp)
    ctx->pc = 0x7bb034u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x7bb038: 0x7bb20120  lq          $s2, 0x120($sp)
    ctx->pc = 0x7bb038u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x7bb03c: 0x7bb30110  lq          $s3, 0x110($sp)
    ctx->pc = 0x7bb03cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x7bb040: 0xdfbf0100  ld          $ra, 0x100($sp)
    ctx->pc = 0x7bb040u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x7bb044: 0x3e00008  jr          $ra
    ctx->pc = 0x7BB044u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7BB048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BB044u;
        // 0x7bb048: 0x27bd0150  addiu       $sp, $sp, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BB044u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7BB04Cu;
    // 0x7bb04c: 0x0  nop
    ctx->pc = 0x7bb04cu;
    // NOP
}
