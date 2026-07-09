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

// Function: FUN_0067a078
// Address: 0x67a078 - 0x67a210
void FUN_0067a078_0x67a078(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0067a078_0x67a078");
#endif

    switch (ctx->pc) {
        case 0x67a0bcu: goto label_67a0bc;
        case 0x67a0dcu: goto label_67a0dc;
        case 0x67a100u: goto label_67a100;
        case 0x67a1a0u: goto label_67a1a0;
        case 0x67a1ccu: goto label_67a1cc;
        case 0x67a1f8u: goto label_67a1f8;
        default: break;
    }

    ctx->pc = 0x67a078u;

    // 0x67a078: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x67a078u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x67a07c: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x67a07cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x67a080: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x67a080u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x67a084: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x67a084u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x67a088: 0xafa60014  sw          $a2, 0x14($sp)
    ctx->pc = 0x67a088u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 6));
    // 0x67a08c: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x67a08cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x67a090: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x67a090u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67a094: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x67a094u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67a098: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x67a098u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67a09c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x67a09cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x67a0a0: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x67a0a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x67a0a4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x67a0a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67a0a8: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x67a0a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    // 0x67a0ac: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x67a0acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x67a0b0: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x67a0b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x67a0b4: 0xc19e74a  jal         func_679D28
    ctx->pc = 0x67A0B4u;
    SET_GPR_U32(ctx, 31, 0x67A0BCu);
    ctx->pc = 0x67A0B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67A0B4u;
    // 0x67a0b8: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x679D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x679D28u, 0x67A0B4u, 0x67A0BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67A0BCu;
label_67a0bc:
    // 0x67a0bc: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x67a0bcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x67a0c0: 0x8fa90000  lw          $t1, 0x0($sp)
    ctx->pc = 0x67a0c0u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x67a0c4: 0x24a58270  addiu       $a1, $a1, -0x7D90
    ctx->pc = 0x67a0c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935152));
    // 0x67a0c8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x67a0c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67a0cc: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x67a0ccu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x67a0d0: 0x37a70008  ori         $a3, $sp, 0x8
    ctx->pc = 0x67a0d0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x67a0d4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x67A0D4u;
    SET_GPR_U32(ctx, 31, 0x67A0DCu);
    ctx->pc = 0x67A0D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67A0D4u;
    // 0x67a0d8: 0x37a8000c  ori         $t0, $sp, 0xC (Delay Slot)
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x67A0D4u, 0x67A0DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67A0DCu;
label_67a0dc:
    // 0x67a0dc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x67a0dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67a0e0: 0x14a00009  bnez        $a1, . + 4 + (0x9 << 2)
    ctx->pc = 0x67A0E0u;
    {
        const bool branch_taken_0x67a0e0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x67A0E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67A0E0u;
        // 0x67a0e4: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67a0e0) {
            ctx->pc = 0x67A108u;
            goto label_67a108;
        }
    }
    ctx->pc = 0x67A0E8u;
    // 0x67a0e8: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x67a0e8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x67a0ec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x67a0ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67a0f0: 0x24a582c8  addiu       $a1, $a1, -0x7D38
    ctx->pc = 0x67a0f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935240));
    // 0x67a0f4: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x67a0f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x67a0f8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x67A0F8u;
    SET_GPR_U32(ctx, 31, 0x67A100u);
    ctx->pc = 0x67A0FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67A0F8u;
    // 0x67a0fc: 0x27a70014  addiu       $a3, $sp, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x67A0F8u, 0x67A100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67A100u;
label_67a100:
    // 0x67a100: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x67a100u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67a104: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x67a104u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_67a108:
    // 0x67a108: 0x2c821388  sltiu       $v0, $a0, 0x1388
    ctx->pc = 0x67a108u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)5000) ? 1 : 0);
    // 0x67a10c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x67A10Cu;
    {
        const bool branch_taken_0x67a10c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x67A110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67A10Cu;
        // 0x67a110: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67a10c) {
            ctx->pc = 0x67A120u;
            goto label_67a120;
        }
    }
    ctx->pc = 0x67A114u;
    // 0x67a114: 0x8fa2000c  lw          $v0, 0xC($sp)
    ctx->pc = 0x67a114u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x67a118: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x67a118u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x67a11c: 0x38430001  xori        $v1, $v0, 0x1
    ctx->pc = 0x67a11cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_67a120:
    // 0x67a120: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x67a120u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67a124: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x67A124u;
    {
        const bool branch_taken_0x67a124 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x67A128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67A124u;
        // 0x67a128: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67a124) {
            ctx->pc = 0x67A154u;
            goto label_67a154;
        }
    }
    ctx->pc = 0x67A12Cu;
    // 0x67a12c: 0x2c8205dc  sltiu       $v0, $a0, 0x5DC
    ctx->pc = 0x67a12cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)1500) ? 1 : 0);
    // 0x67a130: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x67A130u;
    {
        const bool branch_taken_0x67a130 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x67A134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67A130u;
        // 0x67a134: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67a130) {
            ctx->pc = 0x67A140u;
            goto label_67a140;
        }
    }
    ctx->pc = 0x67A138u;
    // 0x67a138: 0x8fa2000c  lw          $v0, 0xC($sp)
    ctx->pc = 0x67a138u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x67a13c: 0x2182b  sltu        $v1, $zero, $v0
    ctx->pc = 0x67a13cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_67a140:
    // 0x67a140: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x67a140u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x67a144: 0x54620004  bnel        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x67A144u;
    {
        const bool branch_taken_0x67a144 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x67a144) {
            ctx->pc = 0x67A148u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x67A144u;
            // 0x67a148: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x67A158u;
            goto label_67a158;
        }
    }
    ctx->pc = 0x67A14Cu;
    // 0x67a14c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x67A14Cu;
    {
        const bool branch_taken_0x67a14c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x67A150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67A14Cu;
        // 0x67a150: 0xae030000  sw          $v1, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67a14c) {
            ctx->pc = 0x67A158u;
            goto label_67a158;
        }
    }
    ctx->pc = 0x67A154u;
label_67a154:
    // 0x67a154: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x67a154u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_67a158:
    // 0x67a158: 0x8fa40014  lw          $a0, 0x14($sp)
    ctx->pc = 0x67a158u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x67a15c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x67a15cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x67a160: 0x10820006  beq         $a0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x67A160u;
    {
        const bool branch_taken_0x67a160 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x67A164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67A160u;
        // 0x67a164: 0x8fa20014  lw          $v0, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67a160) {
            ctx->pc = 0x67A17Cu;
            goto label_67a17c;
        }
    }
    ctx->pc = 0x67A168u;
    // 0x67a168: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x67a168u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x67a16c: 0x44182b  sltu        $v1, $v0, $a0
    ctx->pc = 0x67a16cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x67a170: 0x83100b  movn        $v0, $a0, $v1
    ctx->pc = 0x67a170u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
    // 0x67a174: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x67a174u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x67a178: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x67a178u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_67a17c:
    // 0x67a17c: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x67a17cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x67a180: 0x5043001f  beql        $v0, $v1, . + 4 + (0x1F << 2)
    ctx->pc = 0x67A180u;
    {
        const bool branch_taken_0x67a180 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x67a180) {
            ctx->pc = 0x67A184u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x67A180u;
            // 0x67a184: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x67A200u;
            goto label_67a200;
        }
    }
    ctx->pc = 0x67A188u;
    // 0x67a188: 0x14a00008  bnez        $a1, . + 4 + (0x8 << 2)
    ctx->pc = 0x67A188u;
    {
        const bool branch_taken_0x67a188 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x67A18Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67A188u;
        // 0x67a18c: 0x8fa20014  lw          $v0, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67a188) {
            ctx->pc = 0x67A1ACu;
            goto label_67a1ac;
        }
    }
    ctx->pc = 0x67A190u;
    // 0x67a190: 0x27a50018  addiu       $a1, $sp, 0x18
    ctx->pc = 0x67a190u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x67a194: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x67a194u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x67a198: 0xc197a10  jal         func_65E840
    ctx->pc = 0x67A198u;
    SET_GPR_U32(ctx, 31, 0x67A1A0u);
    ctx->pc = 0x67A19Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67A198u;
    // 0x67a19c: 0x2404003c  addiu       $a0, $zero, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65E840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65E840u, 0x67A198u, 0x67A1A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67A1A0u;
label_67a1a0:
    // 0x67a1a0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x67a1a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67a1a4: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x67a1a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x67a1a8: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x67a1a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_67a1ac:
    // 0x67a1ac: 0x10430013  beq         $v0, $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x67A1ACu;
    {
        const bool branch_taken_0x67a1ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x67A1B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67A1ACu;
        // 0x67a1b0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67a1ac) {
            ctx->pc = 0x67A1FCu;
            goto label_67a1fc;
        }
    }
    ctx->pc = 0x67A1B4u;
    // 0x67a1b4: 0x54620007  bnel        $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x67A1B4u;
    {
        const bool branch_taken_0x67a1b4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x67a1b4) {
            ctx->pc = 0x67A1B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x67A1B4u;
            // 0x67a1b8: 0x8e060000  lw          $a2, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x67A1D4u;
            goto label_67a1d4;
        }
    }
    ctx->pc = 0x67A1BCu;
    // 0x67a1bc: 0x54a00005  bnel        $a1, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x67A1BCu;
    {
        const bool branch_taken_0x67a1bc = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x67a1bc) {
            ctx->pc = 0x67A1C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x67A1BCu;
            // 0x67a1c0: 0x8e060000  lw          $a2, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x67A1D4u;
            goto label_67a1d4;
        }
    }
    ctx->pc = 0x67A1C4u;
    // 0x67a1c4: 0xc088afa  jal         func_222BE8
    ctx->pc = 0x67A1C4u;
    SET_GPR_U32(ctx, 31, 0x67A1CCu);
    ctx->pc = 0x67A1C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67A1C4u;
    // 0x67a1c8: 0x2404000e  addiu       $a0, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x222BE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x222BE8u, 0x67A1C4u, 0x67A1CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67A1CCu;
label_67a1cc:
    // 0x67a1cc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x67a1ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67a1d0: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x67a1d0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_67a1d4:
    // 0x67a1d4: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x67a1d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x67a1d8: 0x10460009  beq         $v0, $a2, . + 4 + (0x9 << 2)
    ctx->pc = 0x67A1D8u;
    {
        const bool branch_taken_0x67a1d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
        ctx->pc = 0x67A1DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67A1D8u;
        // 0x67a1dc: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67a1d8) {
            ctx->pc = 0x67A200u;
            goto label_67a200;
        }
    }
    ctx->pc = 0x67A1E0u;
    // 0x67a1e0: 0x14a00008  bnez        $a1, . + 4 + (0x8 << 2)
    ctx->pc = 0x67A1E0u;
    {
        const bool branch_taken_0x67a1e0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x67A1E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67A1E0u;
        // 0x67a1e4: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67a1e0) {
            ctx->pc = 0x67A204u;
            goto label_67a204;
        }
    }
    ctx->pc = 0x67A1E8u;
    // 0x67a1e8: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x67a1e8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x67a1ec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x67a1ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67a1f0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x67A1F0u;
    SET_GPR_U32(ctx, 31, 0x67A1F8u);
    ctx->pc = 0x67A1F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67A1F0u;
    // 0x67a1f4: 0x24a58300  addiu       $a1, $a1, -0x7D00 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935296));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x67A1F0u, 0x67A1F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67A1F8u;
label_67a1f8:
    // 0x67a1f8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x67a1f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_67a1fc:
    // 0x67a1fc: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x67a1fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_67a200:
    // 0x67a200: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x67a200u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_67a204:
    // 0x67a204: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x67a204u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x67a208: 0x3e00008  jr          $ra
    ctx->pc = 0x67A208u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x67A20Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67A208u;
        // 0x67a20c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x67A208u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x67A210u;
}
