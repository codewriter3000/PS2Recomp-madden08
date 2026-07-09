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

// Function: sub_005720B8
// Address: 0x5720b8 - 0x572408
void sub_005720B8_0x5720b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005720B8_0x5720b8");
#endif

    switch (ctx->pc) {
        case 0x5720d0u: goto label_5720d0;
        case 0x5720e0u: goto label_5720e0;
        case 0x572104u: goto label_572104;
        case 0x57213cu: goto label_57213c;
        case 0x572148u: goto label_572148;
        case 0x57217cu: goto label_57217c;
        case 0x57219cu: goto label_57219c;
        case 0x5721a4u: goto label_5721a4;
        case 0x5721bcu: goto label_5721bc;
        case 0x5721c4u: goto label_5721c4;
        case 0x5721f0u: goto label_5721f0;
        case 0x572214u: goto label_572214;
        case 0x572230u: goto label_572230;
        case 0x572240u: goto label_572240;
        case 0x572258u: goto label_572258;
        case 0x572260u: goto label_572260;
        case 0x572270u: goto label_572270;
        case 0x57227cu: goto label_57227c;
        case 0x572284u: goto label_572284;
        case 0x57228cu: goto label_57228c;
        case 0x5722a4u: goto label_5722a4;
        case 0x5722c0u: goto label_5722c0;
        case 0x5722c8u: goto label_5722c8;
        case 0x5722d0u: goto label_5722d0;
        case 0x5722e4u: goto label_5722e4;
        case 0x5722ecu: goto label_5722ec;
        case 0x5722f4u: goto label_5722f4;
        case 0x572304u: goto label_572304;
        case 0x572318u: goto label_572318;
        case 0x572328u: goto label_572328;
        case 0x572330u: goto label_572330;
        case 0x572340u: goto label_572340;
        case 0x572350u: goto label_572350;
        case 0x572358u: goto label_572358;
        case 0x572360u: goto label_572360;
        case 0x57237cu: goto label_57237c;
        case 0x572398u: goto label_572398;
        case 0x5723acu: goto label_5723ac;
        case 0x5723b4u: goto label_5723b4;
        case 0x5723bcu: goto label_5723bc;
        case 0x5723e8u: goto label_5723e8;
        default: break;
    }

    ctx->pc = 0x5720b8u;

    // 0x5720b8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5720b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x5720bc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5720bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x5720c0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5720c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5720c4: 0xa7a00000  sh          $zero, 0x0($sp)
    ctx->pc = 0x5720c4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x5720c8: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x5720C8u;
    SET_GPR_U32(ctx, 31, 0x5720D0u);
    ctx->pc = 0x5720CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5720C8u;
    // 0x5720cc: 0xa7a00002  sh          $zero, 0x2($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 2), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x5720C8u, 0x5720D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5720D0u;
label_5720d0:
    // 0x5720d0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5720d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5720d4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x5720d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5720d8: 0xc1f93da  jal         func_7E4F68
    ctx->pc = 0x5720D8u;
    SET_GPR_U32(ctx, 31, 0x5720E0u);
    ctx->pc = 0x5720DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5720D8u;
    // 0x5720dc: 0x37a60002  ori         $a2, $sp, 0x2 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)2);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4F68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4F68u, 0x5720D8u, 0x5720E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5720E0u;
label_5720e0:
    // 0x5720e0: 0x97a30000  lhu         $v1, 0x0($sp)
    ctx->pc = 0x5720e0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5720e4: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x5720e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x5720e8: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5720E8u;
    {
        const bool branch_taken_0x5720e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5720ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5720E8u;
        // 0x5720ec: 0x97a30002  lhu         $v1, 0x2($sp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5720e8) {
            ctx->pc = 0x5720FCu;
            goto label_5720fc;
        }
    }
    ctx->pc = 0x5720F0u;
    // 0x5720f0: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x5720f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x5720f4: 0x106200c0  beq         $v1, $v0, . + 4 + (0xC0 << 2)
    ctx->pc = 0x5720F4u;
    {
        const bool branch_taken_0x5720f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5720F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5720F4u;
        // 0x5720f8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5720f4) {
            ctx->pc = 0x5723F8u;
            goto label_5723f8;
        }
    }
    ctx->pc = 0x5720FCu;
label_5720fc:
    // 0x5720fc: 0xc19f6c4  jal         func_67DB10
    ctx->pc = 0x5720FCu;
    SET_GPR_U32(ctx, 31, 0x572104u);
    ctx->pc = 0x572100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5720FCu;
    // 0x572100: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DB10u, 0x5720FCu, 0x572104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x572104u;
label_572104:
    // 0x572104: 0x8f859238  lw          $a1, -0x6DC8($gp)
    ctx->pc = 0x572104u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939192)));
    // 0x572108: 0x8ca20104  lw          $v0, 0x104($a1)
    ctx->pc = 0x572108u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 260)));
    // 0x57210c: 0x2444ffff  addiu       $a0, $v0, -0x1
    ctx->pc = 0x57210cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x572110: 0x2c830005  sltiu       $v1, $a0, 0x5
    ctx->pc = 0x572110u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x572114: 0x10600012  beqz        $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x572114u;
    {
        const bool branch_taken_0x572114 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x572118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x572114u;
        // 0x572118: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x572114) {
            ctx->pc = 0x572160u;
            goto label_572160;
        }
    }
    ctx->pc = 0x57211Cu;
    // 0x57211c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x57211cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x572120: 0x24426f00  addiu       $v0, $v0, 0x6F00
    ctx->pc = 0x572120u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 28416));
    // 0x572124: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x572124u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x572128: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x572128u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x57212c: 0x800008  jr          $a0
    ctx->pc = 0x57212Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x572134u: goto label_572134;
            case 0x572150u: goto label_572150;
            case 0x572164u: goto label_572164;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57212Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x572134u;
label_572134:
    // 0x572134: 0xc17840e  jal         func_5E1038
    ctx->pc = 0x572134u;
    SET_GPR_U32(ctx, 31, 0x57213Cu);
    ctx->pc = 0x572138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x572134u;
    // 0x572138: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1038u, 0x572134u, 0x57213Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57213Cu;
label_57213c:
    // 0x57213c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x57213cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x572140: 0xc17840e  jal         func_5E1038
    ctx->pc = 0x572140u;
    SET_GPR_U32(ctx, 31, 0x572148u);
    ctx->pc = 0x572144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x572140u;
    // 0x572144: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1038u, 0x572140u, 0x572148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x572148u;
label_572148:
    // 0x572148: 0x12020008  beq         $s0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x572148u;
    {
        const bool branch_taken_0x572148 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x57214Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x572148u;
        // 0x57214c: 0x8f820918  lw          $v0, 0x918($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2328)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x572148) {
            ctx->pc = 0x57216Cu;
            goto label_57216c;
        }
    }
    ctx->pc = 0x572150u;
label_572150:
    // 0x572150: 0x8f839238  lw          $v1, -0x6DC8($gp)
    ctx->pc = 0x572150u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939192)));
    // 0x572154: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x572154u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x572158: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x572158u;
    {
        const bool branch_taken_0x572158 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x57215Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x572158u;
        // 0x57215c: 0xa062010f  sb          $v0, 0x10F($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 271), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x572158) {
            ctx->pc = 0x572164u;
            goto label_572164;
        }
    }
    ctx->pc = 0x572160u;
label_572160:
    // 0x572160: 0xa0a0010f  sb          $zero, 0x10F($a1)
    ctx->pc = 0x572160u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 271), (uint8_t)GPR_U32(ctx, 0));
label_572164:
    // 0x572164: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x572164u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x572168: 0x8c42e088  lw          $v0, -0x1F78($v0)
    ctx->pc = 0x572168u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E088u));
label_57216c:
    // 0x57216c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x57216Cu;
    {
        const bool branch_taken_0x57216c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x572170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57216Cu;
        // 0x572170: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57216c) {
            ctx->pc = 0x572184u;
            goto label_572184;
        }
    }
    ctx->pc = 0x572174u;
    // 0x572174: 0xc1040b4  jal         func_4102D0
    ctx->pc = 0x572174u;
    SET_GPR_U32(ctx, 31, 0x57217Cu);
    ctx->pc = 0x4102D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4102D0u, 0x572174u, 0x57217Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57217Cu;
label_57217c:
    // 0x57217c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x57217Cu;
    {
        const bool branch_taken_0x57217c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x572180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57217Cu;
        // 0x572180: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x57217c) {
            ctx->pc = 0x572188u;
            goto label_572188;
        }
    }
    ctx->pc = 0x572184u;
label_572184:
    // 0x572184: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x572184u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_572188:
    // 0x572188: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x572188u;
    {
        const bool branch_taken_0x572188 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x57218Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x572188u;
        // 0x57218c: 0x8f829238  lw          $v0, -0x6DC8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x572188) {
            ctx->pc = 0x572194u;
            goto label_572194;
        }
    }
    ctx->pc = 0x572190u;
    // 0x572190: 0xa040010f  sb          $zero, 0x10F($v0)
    ctx->pc = 0x572190u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 271), (uint8_t)GPR_U32(ctx, 0));
label_572194:
    // 0x572194: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x572194u;
    SET_GPR_U32(ctx, 31, 0x57219Cu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x572194u, 0x57219Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57219Cu;
label_57219c:
    // 0x57219c: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x57219Cu;
    SET_GPR_U32(ctx, 31, 0x5721A4u);
    ctx->pc = 0x5721A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57219Cu;
    // 0x5721a0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x57219Cu, 0x5721A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5721A4u;
label_5721a4:
    // 0x5721a4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5721a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5721a8: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x5721a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x5721ac: 0x1602000a  bne         $s0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x5721ACu;
    {
        const bool branch_taken_0x5721ac = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x5721B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5721ACu;
        // 0x5721b0: 0x8f839238  lw          $v1, -0x6DC8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5721ac) {
            ctx->pc = 0x5721D8u;
            goto label_5721d8;
        }
    }
    ctx->pc = 0x5721B4u;
    // 0x5721b4: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5721B4u;
    SET_GPR_U32(ctx, 31, 0x5721BCu);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5721B4u, 0x5721BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5721BCu;
label_5721bc:
    // 0x5721bc: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x5721BCu;
    SET_GPR_U32(ctx, 31, 0x5721C4u);
    ctx->pc = 0x5721C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5721BCu;
    // 0x5721c0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x5721BCu, 0x5721C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5721C4u;
label_5721c4:
    // 0x5721c4: 0x14500004  bne         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5721C4u;
    {
        const bool branch_taken_0x5721c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x5721C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5721C4u;
        // 0x5721c8: 0x8f839238  lw          $v1, -0x6DC8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5721c4) {
            ctx->pc = 0x5721D8u;
            goto label_5721d8;
        }
    }
    ctx->pc = 0x5721CCu;
    // 0x5721cc: 0x8f829238  lw          $v0, -0x6DC8($gp)
    ctx->pc = 0x5721ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939192)));
    // 0x5721d0: 0xa040010f  sb          $zero, 0x10F($v0)
    ctx->pc = 0x5721d0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 271), (uint8_t)GPR_U32(ctx, 0));
    // 0x5721d4: 0x8f839238  lw          $v1, -0x6DC8($gp)
    ctx->pc = 0x5721d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939192)));
label_5721d8:
    // 0x5721d8: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x5721d8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5721dc: 0x9062010f  lbu         $v0, 0x10F($v1)
    ctx->pc = 0x5721dcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 271)));
    // 0x5721e0: 0x14500004  bne         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5721E0u;
    {
        const bool branch_taken_0x5721e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x5721E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5721E0u;
        // 0x5721e4: 0x8f839238  lw          $v1, -0x6DC8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5721e0) {
            ctx->pc = 0x5721F4u;
            goto label_5721f4;
        }
    }
    ctx->pc = 0x5721E8u;
    // 0x5721e8: 0xc1badfa  jal         func_6EB7E8
    ctx->pc = 0x5721E8u;
    SET_GPR_U32(ctx, 31, 0x5721F0u);
    ctx->pc = 0x6EB7E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EB7E8u, 0x5721E8u, 0x5721F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5721F0u;
label_5721f0:
    // 0x5721f0: 0x8f839238  lw          $v1, -0x6DC8($gp)
    ctx->pc = 0x5721f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939192)));
label_5721f4:
    // 0x5721f4: 0xa070010e  sb          $s0, 0x10E($v1)
    ctx->pc = 0x5721f4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 270), (uint8_t)GPR_U32(ctx, 16));
    // 0x5721f8: 0xa460010c  sh          $zero, 0x10C($v1)
    ctx->pc = 0x5721f8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 268), (uint16_t)GPR_U32(ctx, 0));
    // 0x5721fc: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x5721fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x572200: 0x8c42e088  lw          $v0, -0x1F78($v0)
    ctx->pc = 0x572200u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E088u));
    // 0x572204: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x572204u;
    {
        const bool branch_taken_0x572204 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x572208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x572204u;
        // 0x572208: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x572204) {
            ctx->pc = 0x57221Cu;
            goto label_57221c;
        }
    }
    ctx->pc = 0x57220Cu;
    // 0x57220c: 0xc1040b4  jal         func_4102D0
    ctx->pc = 0x57220Cu;
    SET_GPR_U32(ctx, 31, 0x572214u);
    ctx->pc = 0x4102D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4102D0u, 0x57220Cu, 0x572214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x572214u;
label_572214:
    // 0x572214: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x572214u;
    {
        const bool branch_taken_0x572214 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x572218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x572214u;
        // 0x572218: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x572214) {
            ctx->pc = 0x572220u;
            goto label_572220;
        }
    }
    ctx->pc = 0x57221Cu;
label_57221c:
    // 0x57221c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x57221cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_572220:
    // 0x572220: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x572220u;
    {
        const bool branch_taken_0x572220 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x572224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x572220u;
        // 0x572224: 0x3c040057  lui         $a0, 0x57 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x572220) {
            ctx->pc = 0x572274u;
            goto label_572274;
        }
    }
    ctx->pc = 0x572228u;
    // 0x572228: 0xc1040e2  jal         func_410388
    ctx->pc = 0x572228u;
    SET_GPR_U32(ctx, 31, 0x572230u);
    ctx->pc = 0x410388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x410388u, 0x572228u, 0x572230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x572230u;
label_572230:
    // 0x572230: 0x50400010  beql        $v0, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x572230u;
    {
        const bool branch_taken_0x572230 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x572230) {
            ctx->pc = 0x572234u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x572230u;
            // 0x572234: 0x3c040057  lui         $a0, 0x57 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x572274u;
            goto label_572274;
        }
    }
    ctx->pc = 0x572238u;
    // 0x572238: 0xc1ba5f8  jal         func_6E97E0
    ctx->pc = 0x572238u;
    SET_GPR_U32(ctx, 31, 0x572240u);
    ctx->pc = 0x6E97E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97E0u, 0x572238u, 0x572240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x572240u;
label_572240:
    // 0x572240: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x572240u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x572244: 0x24050015  addiu       $a1, $zero, 0x15
    ctx->pc = 0x572244u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x572248: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x572248u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x57224c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x57224cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x572250: 0xc1f9206  jal         func_7E4818
    ctx->pc = 0x572250u;
    SET_GPR_U32(ctx, 31, 0x572258u);
    ctx->pc = 0x572254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x572250u;
    // 0x572254: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4818u, 0x572250u, 0x572258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x572258u;
label_572258:
    // 0x572258: 0xc1ba5f8  jal         func_6E97E0
    ctx->pc = 0x572258u;
    SET_GPR_U32(ctx, 31, 0x572260u);
    ctx->pc = 0x6E97E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97E0u, 0x572258u, 0x572260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x572260u;
label_572260:
    // 0x572260: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x572260u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x572264: 0x24050015  addiu       $a1, $zero, 0x15
    ctx->pc = 0x572264u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x572268: 0xc1f93bc  jal         func_7E4EF0
    ctx->pc = 0x572268u;
    SET_GPR_U32(ctx, 31, 0x572270u);
    ctx->pc = 0x57226Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x572268u;
    // 0x57226c: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4EF0u, 0x572268u, 0x572270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x572270u;
label_572270:
    // 0x572270: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x572270u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
label_572274:
    // 0x572274: 0xc1547f8  jal         func_551FE0
    ctx->pc = 0x572274u;
    SET_GPR_U32(ctx, 31, 0x57227Cu);
    ctx->pc = 0x572278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x572274u;
    // 0x572278: 0x24841ec8  addiu       $a0, $a0, 0x1EC8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7880));
    ctx->in_delay_slot = false;
    ctx->pc = 0x551FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x551FE0u, 0x572274u, 0x57227Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57227Cu;
label_57227c:
    // 0x57227c: 0xc123472  jal         func_48D1C8
    ctx->pc = 0x57227Cu;
    SET_GPR_U32(ctx, 31, 0x572284u);
    ctx->pc = 0x48D1C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48D1C8u, 0x57227Cu, 0x572284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x572284u;
label_572284:
    // 0x572284: 0xc12339a  jal         func_48CE68
    ctx->pc = 0x572284u;
    SET_GPR_U32(ctx, 31, 0x57228Cu);
    ctx->pc = 0x48CE68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48CE68u, 0x572284u, 0x57228Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57228Cu;
label_57228c:
    // 0x57228c: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x57228Cu;
    {
        const bool branch_taken_0x57228c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x572290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57228Cu;
        // 0x572290: 0x8f820918  lw          $v0, 0x918($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2328)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57228c) {
            ctx->pc = 0x5722C0u;
            goto label_5722c0;
        }
    }
    ctx->pc = 0x572294u;
    // 0x572294: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x572294u;
    {
        const bool branch_taken_0x572294 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x572298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x572294u;
        // 0x572298: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x572294) {
            ctx->pc = 0x5722ACu;
            goto label_5722ac;
        }
    }
    ctx->pc = 0x57229Cu;
    // 0x57229c: 0xc1040b4  jal         func_4102D0
    ctx->pc = 0x57229Cu;
    SET_GPR_U32(ctx, 31, 0x5722A4u);
    ctx->pc = 0x4102D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4102D0u, 0x57229Cu, 0x5722A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5722A4u;
label_5722a4:
    // 0x5722a4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5722A4u;
    {
        const bool branch_taken_0x5722a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5722A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5722A4u;
        // 0x5722a8: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5722a4) {
            ctx->pc = 0x5722B0u;
            goto label_5722b0;
        }
    }
    ctx->pc = 0x5722ACu;
label_5722ac:
    // 0x5722ac: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x5722acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_5722b0:
    // 0x5722b0: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5722B0u;
    {
        const bool branch_taken_0x5722b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5722b0) {
            ctx->pc = 0x5722C0u;
            goto label_5722c0;
        }
    }
    ctx->pc = 0x5722B8u;
    // 0x5722b8: 0xc1670ee  jal         func_59C3B8
    ctx->pc = 0x5722B8u;
    SET_GPR_U32(ctx, 31, 0x5722C0u);
    ctx->pc = 0x59C3B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59C3B8u, 0x5722B8u, 0x5722C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5722C0u;
label_5722c0:
    // 0x5722c0: 0xc14d26e  jal         func_5349B8
    ctx->pc = 0x5722C0u;
    SET_GPR_U32(ctx, 31, 0x5722C8u);
    ctx->pc = 0x5349B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5349B8u, 0x5722C0u, 0x5722C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5722C8u;
label_5722c8:
    // 0x5722c8: 0xc175730  jal         func_5D5CC0
    ctx->pc = 0x5722C8u;
    SET_GPR_U32(ctx, 31, 0x5722D0u);
    ctx->pc = 0x5D5CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CC0u, 0x5722C8u, 0x5722D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5722D0u;
label_5722d0:
    // 0x5722d0: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x5722d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x5722d4: 0x14430009  bne         $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x5722D4u;
    {
        const bool branch_taken_0x5722d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x5722d4) {
            ctx->pc = 0x5722FCu;
            goto label_5722fc;
        }
    }
    ctx->pc = 0x5722DCu;
    // 0x5722dc: 0xc16ad3a  jal         func_5AB4E8
    ctx->pc = 0x5722DCu;
    SET_GPR_U32(ctx, 31, 0x5722E4u);
    ctx->pc = 0x5AB4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AB4E8u, 0x5722DCu, 0x5722E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5722E4u;
label_5722e4:
    // 0x5722e4: 0xc170e3a  jal         func_5C38E8
    ctx->pc = 0x5722E4u;
    SET_GPR_U32(ctx, 31, 0x5722ECu);
    ctx->pc = 0x5722E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5722E4u;
    // 0x5722e8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C38E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C38E8u, 0x5722E4u, 0x5722ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5722ECu;
label_5722ec:
    // 0x5722ec: 0xc156dbc  jal         func_55B6F0
    ctx->pc = 0x5722ECu;
    SET_GPR_U32(ctx, 31, 0x5722F4u);
    ctx->pc = 0x55B6F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55B6F0u, 0x5722ECu, 0x5722F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5722F4u;
label_5722f4:
    // 0x5722f4: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x5722F4u;
    {
        const bool branch_taken_0x5722f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5722f4) {
            ctx->pc = 0x572358u;
            goto label_572358;
        }
    }
    ctx->pc = 0x5722FCu;
label_5722fc:
    // 0x5722fc: 0xc175730  jal         func_5D5CC0
    ctx->pc = 0x5722FCu;
    SET_GPR_U32(ctx, 31, 0x572304u);
    ctx->pc = 0x5D5CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CC0u, 0x5722FCu, 0x572304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x572304u;
label_572304:
    // 0x572304: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x572304u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x572308: 0x1443000f  bne         $v0, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x572308u;
    {
        const bool branch_taken_0x572308 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x572308) {
            ctx->pc = 0x572348u;
            goto label_572348;
        }
    }
    ctx->pc = 0x572310u;
    // 0x572310: 0xc175b10  jal         func_5D6C40
    ctx->pc = 0x572310u;
    SET_GPR_U32(ctx, 31, 0x572318u);
    ctx->pc = 0x5D6C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D6C40u, 0x572310u, 0x572318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x572318u;
label_572318:
    // 0x572318: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x572318u;
    {
        const bool branch_taken_0x572318 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x572318) {
            ctx->pc = 0x572358u;
            goto label_572358;
        }
    }
    ctx->pc = 0x572320u;
    // 0x572320: 0xc16ad9a  jal         func_5AB668
    ctx->pc = 0x572320u;
    SET_GPR_U32(ctx, 31, 0x572328u);
    ctx->pc = 0x5AB668u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AB668u, 0x572320u, 0x572328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x572328u;
label_572328:
    // 0x572328: 0xc170e3a  jal         func_5C38E8
    ctx->pc = 0x572328u;
    SET_GPR_U32(ctx, 31, 0x572330u);
    ctx->pc = 0x57232Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x572328u;
    // 0x57232c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C38E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C38E8u, 0x572328u, 0x572330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x572330u;
label_572330:
    // 0x572330: 0x3c01433e  lui         $at, 0x433E
    ctx->pc = 0x572330u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17214 << 16));
    // 0x572334: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x572334u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x572338: 0xc153470  jal         func_54D1C0
    ctx->pc = 0x572338u;
    SET_GPR_U32(ctx, 31, 0x572340u);
    ctx->pc = 0x54D1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54D1C0u, 0x572338u, 0x572340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x572340u;
label_572340:
    // 0x572340: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x572340u;
    {
        const bool branch_taken_0x572340 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x572340) {
            ctx->pc = 0x572358u;
            goto label_572358;
        }
    }
    ctx->pc = 0x572348u;
label_572348:
    // 0x572348: 0xc1727e4  jal         func_5C9F90
    ctx->pc = 0x572348u;
    SET_GPR_U32(ctx, 31, 0x572350u);
    ctx->pc = 0x57234Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x572348u;
    // 0x57234c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C9F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C9F90u, 0x572348u, 0x572350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x572350u;
label_572350:
    // 0x572350: 0xc1727e4  jal         func_5C9F90
    ctx->pc = 0x572350u;
    SET_GPR_U32(ctx, 31, 0x572358u);
    ctx->pc = 0x572354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x572350u;
    // 0x572354: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C9F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C9F90u, 0x572350u, 0x572358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x572358u;
label_572358:
    // 0x572358: 0xc175730  jal         func_5D5CC0
    ctx->pc = 0x572358u;
    SET_GPR_U32(ctx, 31, 0x572360u);
    ctx->pc = 0x5D5CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CC0u, 0x572358u, 0x572360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x572360u;
label_572360:
    // 0x572360: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x572360u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x572364: 0x10430013  beq         $v0, $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x572364u;
    {
        const bool branch_taken_0x572364 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x572368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x572364u;
        // 0x572368: 0x8f820918  lw          $v0, 0x918($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2328)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x572364) {
            ctx->pc = 0x5723B4u;
            goto label_5723b4;
        }
    }
    ctx->pc = 0x57236Cu;
    // 0x57236c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x57236Cu;
    {
        const bool branch_taken_0x57236c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x572370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57236Cu;
        // 0x572370: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57236c) {
            ctx->pc = 0x572384u;
            goto label_572384;
        }
    }
    ctx->pc = 0x572374u;
    // 0x572374: 0xc1040b4  jal         func_4102D0
    ctx->pc = 0x572374u;
    SET_GPR_U32(ctx, 31, 0x57237Cu);
    ctx->pc = 0x4102D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4102D0u, 0x572374u, 0x57237Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57237Cu;
label_57237c:
    // 0x57237c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x57237Cu;
    {
        const bool branch_taken_0x57237c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x572380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57237Cu;
        // 0x572380: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x57237c) {
            ctx->pc = 0x572388u;
            goto label_572388;
        }
    }
    ctx->pc = 0x572384u;
label_572384:
    // 0x572384: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x572384u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_572388:
    // 0x572388: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x572388u;
    {
        const bool branch_taken_0x572388 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x572388) {
            ctx->pc = 0x5723B4u;
            goto label_5723b4;
        }
    }
    ctx->pc = 0x572390u;
    // 0x572390: 0xc175730  jal         func_5D5CC0
    ctx->pc = 0x572390u;
    SET_GPR_U32(ctx, 31, 0x572398u);
    ctx->pc = 0x5D5CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CC0u, 0x572390u, 0x572398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x572398u;
label_572398:
    // 0x572398: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x572398u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x57239c: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x57239Cu;
    {
        const bool branch_taken_0x57239c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x57239c) {
            ctx->pc = 0x5723B4u;
            goto label_5723b4;
        }
    }
    ctx->pc = 0x5723A4u;
    // 0x5723a4: 0xc19fea8  jal         func_67FAA0
    ctx->pc = 0x5723A4u;
    SET_GPR_U32(ctx, 31, 0x5723ACu);
    ctx->pc = 0x67FAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67FAA0u, 0x5723A4u, 0x5723ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5723ACu;
label_5723ac:
    // 0x5723ac: 0xc187234  jal         func_61C8D0
    ctx->pc = 0x5723ACu;
    SET_GPR_U32(ctx, 31, 0x5723B4u);
    ctx->pc = 0x61C8D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61C8D0u, 0x5723ACu, 0x5723B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5723B4u;
label_5723b4:
    // 0x5723b4: 0xc17853a  jal         func_5E14E8
    ctx->pc = 0x5723B4u;
    SET_GPR_U32(ctx, 31, 0x5723BCu);
    ctx->pc = 0x5E14E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E14E8u, 0x5723B4u, 0x5723BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5723BCu;
label_5723bc:
    // 0x5723bc: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x5723bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x5723c0: 0x8c42a50c  lw          $v0, -0x5AF4($v0)
    ctx->pc = 0x5723c0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x5723c4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5723C4u;
    {
        const bool branch_taken_0x5723c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5723C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5723C4u;
        // 0x5723c8: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5723c4) {
            ctx->pc = 0x5723D8u;
            goto label_5723d8;
        }
    }
    ctx->pc = 0x5723CCu;
    // 0x5723cc: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x5723ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5723d0: 0x2442fffd  addiu       $v0, $v0, -0x3
    ctx->pc = 0x5723d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967293));
    // 0x5723d4: 0x2c430002  sltiu       $v1, $v0, 0x2
    ctx->pc = 0x5723d4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_5723d8:
    // 0x5723d8: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x5723D8u;
    {
        const bool branch_taken_0x5723d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5723DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5723D8u;
        // 0x5723dc: 0x8f839238  lw          $v1, -0x6DC8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5723d8) {
            ctx->pc = 0x5723ECu;
            goto label_5723ec;
        }
    }
    ctx->pc = 0x5723E0u;
    // 0x5723e0: 0xc113a30  jal         func_44E8C0
    ctx->pc = 0x5723E0u;
    SET_GPR_U32(ctx, 31, 0x5723E8u);
    ctx->pc = 0x5723E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5723E0u;
    // 0x5723e4: 0x8f841438  lw          $a0, 0x1438($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5176)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x44E8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x44E8C0u, 0x5723E0u, 0x5723E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5723E8u;
label_5723e8:
    // 0x5723e8: 0x8f839238  lw          $v1, -0x6DC8($gp)
    ctx->pc = 0x5723e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939192)));
label_5723ec:
    // 0x5723ec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5723ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5723f0: 0xac620108  sw          $v0, 0x108($v1)
    ctx->pc = 0x5723f0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 264), GPR_U32(ctx, 2));
    // 0x5723f4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x5723f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_5723f8:
    // 0x5723f8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5723f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5723fc: 0x3e00008  jr          $ra
    ctx->pc = 0x5723FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x572400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5723FCu;
        // 0x572400: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5723FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x572404u;
    // 0x572404: 0x0  nop
    ctx->pc = 0x572404u;
    // NOP
}
