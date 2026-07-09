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

// Function: FUN_004fad38
// Address: 0x4fad38 - 0x4fae80
void FUN_004fad38_0x4fad38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004fad38_0x4fad38");
#endif

    switch (ctx->pc) {
        case 0x4fad74u: goto label_4fad74;
        case 0x4fad84u: goto label_4fad84;
        case 0x4fad9cu: goto label_4fad9c;
        default: break;
    }

    ctx->pc = 0x4fad38u;

    // 0x4fad38: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x4fad38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x4fad3c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x4fad3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x4fad40: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x4fad40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x4fad44: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4fad44u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fad48: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x4fad48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x4fad4c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x4fad4cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fad50: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x4fad50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x4fad54: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x4fad54u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fad58: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4fad58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4fad5c: 0x12400005  beqz        $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x4FAD5Cu;
    {
        const bool branch_taken_0x4fad5c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FAD60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FAD5Cu;
        // 0x4fad60: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fad5c) {
            ctx->pc = 0x4FAD74u;
            goto label_4fad74;
        }
    }
    ctx->pc = 0x4FAD64u;
    // 0x4fad64: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4fad64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fad68: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4fad68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fad6c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4FAD6Cu;
    SET_GPR_U32(ctx, 31, 0x4FAD74u);
    ctx->pc = 0x4FAD70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FAD6Cu;
    // 0x4fad70: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4FAD6Cu, 0x4FAD74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FAD74u;
label_4fad74:
    // 0x4fad74: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4fad74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fad78: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4fad78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fad7c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4FAD7Cu;
    SET_GPR_U32(ctx, 31, 0x4FAD84u);
    ctx->pc = 0x4FAD80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FAD7Cu;
    // 0x4fad80: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4FAD7Cu, 0x4FAD84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FAD84u;
label_4fad84:
    // 0x4fad84: 0x12000030  beqz        $s0, . + 4 + (0x30 << 2)
    ctx->pc = 0x4FAD84u;
    {
        const bool branch_taken_0x4fad84 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FAD88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FAD84u;
        // 0x4fad88: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fad84) {
            ctx->pc = 0x4FAE48u;
            goto label_4fae48;
        }
    }
    ctx->pc = 0x4FAD8Cu;
    // 0x4fad8c: 0x8e0401c8  lw          $a0, 0x1C8($s0)
    ctx->pc = 0x4fad8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    // 0x4fad90: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x4fad90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fad94: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4FAD94u;
    SET_GPR_U32(ctx, 31, 0x4FAD9Cu);
    ctx->pc = 0x4FAD98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FAD94u;
    // 0x4fad98: 0xa3a20000  sb          $v0, 0x0($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4FAD94u, 0x4FAD9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FAD9Cu;
label_4fad9c:
    // 0x4fad9c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x4fad9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fada0: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x4fada0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x4fada4: 0x8e0201c8  lw          $v0, 0x1C8($s0)
    ctx->pc = 0x4fada4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    // 0x4fada8: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4fada8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4fadac: 0x3c040080  lui         $a0, 0x80
    ctx->pc = 0x4fadacu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)128 << 16));
    // 0x4fadb0: 0x2621023  subu        $v0, $s3, $v0
    ctx->pc = 0x4fadb0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x4fadb4: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x4fadb4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x4fadb8: 0x82202a  slt         $a0, $a0, $v0
    ctx->pc = 0x4fadb8u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4fadbc: 0x14800002  bnez        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x4FADBCu;
    {
        const bool branch_taken_0x4fadbc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x4FADC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FADBCu;
        // 0x4fadc0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fadbc) {
            ctx->pc = 0x4FADC8u;
            goto label_4fadc8;
        }
    }
    ctx->pc = 0x4FADC4u;
    // 0x4fadc4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x4fadc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_4fadc8:
    // 0x4fadc8: 0xa3a20001  sb          $v0, 0x1($sp)
    ctx->pc = 0x4fadc8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x4fadcc: 0x3c020007  lui         $v0, 0x7
    ctx->pc = 0x4fadccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)7 << 16));
    // 0x4fadd0: 0x34421c71  ori         $v0, $v0, 0x1C71
    ctx->pc = 0x4fadd0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)7281);
    // 0x4fadd4: 0x45102a  slt         $v0, $v0, $a1
    ctx->pc = 0x4fadd4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x4fadd8: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4FADD8u;
    {
        const bool branch_taken_0x4fadd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4FADDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FADD8u;
        // 0x4faddc: 0x3c02000f  lui         $v0, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fadd8) {
            ctx->pc = 0x4FADE8u;
            goto label_4fade8;
        }
    }
    ctx->pc = 0x4FADE0u;
    // 0x4fade0: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x4FADE0u;
    {
        const bool branch_taken_0x4fade0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FADE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FADE0u;
        // 0x4fade4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fade0) {
            ctx->pc = 0x4FAE48u;
            goto label_4fae48;
        }
    }
    ctx->pc = 0x4FADE8u;
label_4fade8:
    // 0x4fade8: 0x3442a4fa  ori         $v0, $v0, 0xA4FA
    ctx->pc = 0x4fade8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)42234);
    // 0x4fadec: 0x45102a  slt         $v0, $v0, $a1
    ctx->pc = 0x4fadecu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x4fadf0: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4FADF0u;
    {
        const bool branch_taken_0x4fadf0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4FADF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FADF0u;
        // 0x4fadf4: 0x3c020020  lui         $v0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fadf0) {
            ctx->pc = 0x4FAE00u;
            goto label_4fae00;
        }
    }
    ctx->pc = 0x4FADF8u;
    // 0x4fadf8: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x4FADF8u;
    {
        const bool branch_taken_0x4fadf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FADFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FADF8u;
        // 0x4fadfc: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fadf8) {
            ctx->pc = 0x4FAE40u;
            goto label_4fae40;
        }
    }
    ctx->pc = 0x4FAE00u;
label_4fae00:
    // 0x4fae00: 0x45102a  slt         $v0, $v0, $a1
    ctx->pc = 0x4fae00u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x4fae04: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4FAE04u;
    {
        const bool branch_taken_0x4fae04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4FAE08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FAE04u;
        // 0x4fae08: 0x3c02002f  lui         $v0, 0x2F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)47 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fae04) {
            ctx->pc = 0x4FAE14u;
            goto label_4fae14;
        }
    }
    ctx->pc = 0x4FAE0Cu;
    // 0x4fae0c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x4FAE0Cu;
    {
        const bool branch_taken_0x4fae0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FAE10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FAE0Cu;
        // 0x4fae10: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fae0c) {
            ctx->pc = 0x4FAE40u;
            goto label_4fae40;
        }
    }
    ctx->pc = 0x4FAE14u;
label_4fae14:
    // 0x4fae14: 0x3442a4fa  ori         $v0, $v0, 0xA4FA
    ctx->pc = 0x4fae14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)42234);
    // 0x4fae18: 0x45102a  slt         $v0, $v0, $a1
    ctx->pc = 0x4fae18u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x4fae1c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4FAE1Cu;
    {
        const bool branch_taken_0x4fae1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4FAE20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FAE1Cu;
        // 0x4fae20: 0x3c020051  lui         $v0, 0x51 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fae1c) {
            ctx->pc = 0x4FAE2Cu;
            goto label_4fae2c;
        }
    }
    ctx->pc = 0x4FAE24u;
    // 0x4fae24: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x4FAE24u;
    {
        const bool branch_taken_0x4fae24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FAE28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FAE24u;
        // 0x4fae28: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fae24) {
            ctx->pc = 0x4FAE40u;
            goto label_4fae40;
        }
    }
    ctx->pc = 0x4FAE2Cu;
label_4fae2c:
    // 0x4fae2c: 0x3442c71c  ori         $v0, $v0, 0xC71C
    ctx->pc = 0x4fae2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)50972);
    // 0x4fae30: 0x45102a  slt         $v0, $v0, $a1
    ctx->pc = 0x4fae30u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x4fae34: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x4FAE34u;
    {
        const bool branch_taken_0x4fae34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4FAE38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FAE34u;
        // 0x4fae38: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fae34) {
            ctx->pc = 0x4FAE40u;
            goto label_4fae40;
        }
    }
    ctx->pc = 0x4FAE3Cu;
    // 0x4fae3c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x4fae3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_4fae40:
    // 0x4fae40: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x4fae40u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4fae44: 0xa3a20002  sb          $v0, 0x2($sp)
    ctx->pc = 0x4fae44u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 2));
label_4fae48:
    // 0x4fae48: 0x12400006  beqz        $s2, . + 4 + (0x6 << 2)
    ctx->pc = 0x4FAE48u;
    {
        const bool branch_taken_0x4fae48 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FAE4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FAE48u;
        // 0x4fae4c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fae48) {
            ctx->pc = 0x4FAE64u;
            goto label_4fae64;
        }
    }
    ctx->pc = 0x4FAE50u;
    // 0x4fae50: 0x8ba20003  lwl         $v0, 0x3($sp)
    ctx->pc = 0x4fae50u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 2) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 2, (int32_t)merged); }
    // 0x4fae54: 0x9ba20000  lwr         $v0, 0x0($sp)
    ctx->pc = 0x4fae54u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 2) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 2) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 2, merged64); }
    // 0x4fae58: 0xaa420003  swl         $v0, 0x3($s2)
    ctx->pc = 0x4fae58u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x4fae5c: 0xba420000  swr         $v0, 0x0($s2)
    ctx->pc = 0x4fae5cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x4fae60: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x4fae60u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_4fae64:
    // 0x4fae64: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x4fae64u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4fae68: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x4fae68u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4fae6c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x4fae6cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4fae70: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x4fae70u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4fae74: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4fae74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4fae78: 0x3e00008  jr          $ra
    ctx->pc = 0x4FAE78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4FAE7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FAE78u;
        // 0x4fae7c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4FAE78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4FAE80u;
}
