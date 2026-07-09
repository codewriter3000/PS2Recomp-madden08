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

// Function: FUN_006d1f18
// Address: 0x6d1f18 - 0x6d20d8
void FUN_006d1f18_0x6d1f18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006d1f18_0x6d1f18");
#endif

    switch (ctx->pc) {
        case 0x6d1f64u: goto label_6d1f64;
        case 0x6d1f74u: goto label_6d1f74;
        case 0x6d1f84u: goto label_6d1f84;
        case 0x6d1f94u: goto label_6d1f94;
        case 0x6d1fa4u: goto label_6d1fa4;
        case 0x6d1fb4u: goto label_6d1fb4;
        case 0x6d1fc4u: goto label_6d1fc4;
        case 0x6d1fd8u: goto label_6d1fd8;
        case 0x6d2004u: goto label_6d2004;
        case 0x6d2018u: goto label_6d2018;
        case 0x6d2048u: goto label_6d2048;
        case 0x6d2090u: goto label_6d2090;
        case 0x6d20a8u: goto label_6d20a8;
        default: break;
    }

    ctx->pc = 0x6d1f18u;

    // 0x6d1f18: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x6d1f18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x6d1f1c: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6d1f1cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6d1f20: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x6d1f20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x6d1f24: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6d1f24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6d1f28: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x6d1f28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x6d1f2c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6d1f2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6d1f30: 0xa0482d  daddu       $t1, $a1, $zero
    ctx->pc = 0x6d1f30u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d1f34: 0x2c830012  sltiu       $v1, $a0, 0x12
    ctx->pc = 0x6d1f34u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)18) ? 1 : 0);
    // 0x6d1f38: 0x10600060  beqz        $v1, . + 4 + (0x60 << 2)
    ctx->pc = 0x6D1F38u;
    {
        const bool branch_taken_0x6d1f38 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D1F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D1F38u;
        // 0x6d1f3c: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d1f38) {
            ctx->pc = 0x6D20BCu;
            goto label_6d20bc;
        }
    }
    ctx->pc = 0x6D1F40u;
    // 0x6d1f40: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x6d1f40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x6d1f44: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x6d1f44u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x6d1f48: 0x24429a10  addiu       $v0, $v0, -0x65F0
    ctx->pc = 0x6d1f48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941200));
    // 0x6d1f4c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6d1f4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6d1f50: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6d1f50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6d1f54: 0x800008  jr          $a0
    ctx->pc = 0x6D1F54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6D1F5Cu: goto label_6d1f5c;
            case 0x6D1F6Cu: goto label_6d1f6c;
            case 0x6D1F7Cu: goto label_6d1f7c;
            case 0x6D1F8Cu: goto label_6d1f8c;
            case 0x6D1F9Cu: goto label_6d1f9c;
            case 0x6D1FACu: goto label_6d1fac;
            case 0x6D1FBCu: goto label_6d1fbc;
            case 0x6D1FCCu: goto label_6d1fcc;
            case 0x6D1FE0u: goto label_6d1fe0;
            case 0x6D1FECu: goto label_6d1fec;
            case 0x6D200Cu: goto label_6d200c;
            case 0x6D2020u: goto label_6d2020;
            case 0x6D202Cu: goto label_6d202c;
            case 0x6D2050u: goto label_6d2050;
            case 0x6D2088u: goto label_6d2088;
            case 0x6D2098u: goto label_6d2098;
            case 0x6D20B0u: goto label_6d20b0;
            case 0x6D20BCu: goto label_6d20bc;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6D1F54u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6D1F5Cu;
label_6d1f5c:
    // 0x6d1f5c: 0xc1b4650  jal         func_6D1940
    ctx->pc = 0x6D1F5Cu;
    SET_GPR_U32(ctx, 31, 0x6D1F64u);
    ctx->pc = 0x6D1940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D1940u, 0x6D1F5Cu, 0x6D1F64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D1F64u;
label_6d1f64:
    // 0x6d1f64: 0x10000058  b           . + 4 + (0x58 << 2)
    ctx->pc = 0x6D1F64u;
    {
        const bool branch_taken_0x6d1f64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D1F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D1F64u;
        // 0x6d1f68: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d1f64) {
            ctx->pc = 0x6D20C8u;
            goto label_6d20c8;
        }
    }
    ctx->pc = 0x6D1F6Cu;
label_6d1f6c:
    // 0x6d1f6c: 0xc1b465a  jal         func_6D1968
    ctx->pc = 0x6D1F6Cu;
    SET_GPR_U32(ctx, 31, 0x6D1F74u);
    ctx->pc = 0x6D1968u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D1968u, 0x6D1F6Cu, 0x6D1F74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D1F74u;
label_6d1f74:
    // 0x6d1f74: 0x10000054  b           . + 4 + (0x54 << 2)
    ctx->pc = 0x6D1F74u;
    {
        const bool branch_taken_0x6d1f74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D1F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D1F74u;
        // 0x6d1f78: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d1f74) {
            ctx->pc = 0x6D20C8u;
            goto label_6d20c8;
        }
    }
    ctx->pc = 0x6D1F7Cu;
label_6d1f7c:
    // 0x6d1f7c: 0xc1b46d2  jal         func_6D1B48
    ctx->pc = 0x6D1F7Cu;
    SET_GPR_U32(ctx, 31, 0x6D1F84u);
    ctx->pc = 0x6D1B48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D1B48u, 0x6D1F7Cu, 0x6D1F84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D1F84u;
label_6d1f84:
    // 0x6d1f84: 0x10000050  b           . + 4 + (0x50 << 2)
    ctx->pc = 0x6D1F84u;
    {
        const bool branch_taken_0x6d1f84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D1F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D1F84u;
        // 0x6d1f88: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d1f84) {
            ctx->pc = 0x6D20C8u;
            goto label_6d20c8;
        }
    }
    ctx->pc = 0x6D1F8Cu;
label_6d1f8c:
    // 0x6d1f8c: 0xc1b46ea  jal         func_6D1BA8
    ctx->pc = 0x6D1F8Cu;
    SET_GPR_U32(ctx, 31, 0x6D1F94u);
    ctx->pc = 0x6D1BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D1BA8u, 0x6D1F8Cu, 0x6D1F94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D1F94u;
label_6d1f94:
    // 0x6d1f94: 0x1000004c  b           . + 4 + (0x4C << 2)
    ctx->pc = 0x6D1F94u;
    {
        const bool branch_taken_0x6d1f94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D1F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D1F94u;
        // 0x6d1f98: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d1f94) {
            ctx->pc = 0x6D20C8u;
            goto label_6d20c8;
        }
    }
    ctx->pc = 0x6D1F9Cu;
label_6d1f9c:
    // 0x6d1f9c: 0xc1b46f2  jal         func_6D1BC8
    ctx->pc = 0x6D1F9Cu;
    SET_GPR_U32(ctx, 31, 0x6D1FA4u);
    ctx->pc = 0x6D1BC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D1BC8u, 0x6D1F9Cu, 0x6D1FA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D1FA4u;
label_6d1fa4:
    // 0x6d1fa4: 0x10000047  b           . + 4 + (0x47 << 2)
    ctx->pc = 0x6D1FA4u;
    {
        const bool branch_taken_0x6d1fa4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D1FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D1FA4u;
        // 0x6d1fa8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d1fa4) {
            ctx->pc = 0x6D20C4u;
            goto label_6d20c4;
        }
    }
    ctx->pc = 0x6D1FACu;
label_6d1fac:
    // 0x6d1fac: 0xc1b46fa  jal         func_6D1BE8
    ctx->pc = 0x6D1FACu;
    SET_GPR_U32(ctx, 31, 0x6D1FB4u);
    ctx->pc = 0x6D1BE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D1BE8u, 0x6D1FACu, 0x6D1FB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D1FB4u;
label_6d1fb4:
    // 0x6d1fb4: 0x10000043  b           . + 4 + (0x43 << 2)
    ctx->pc = 0x6D1FB4u;
    {
        const bool branch_taken_0x6d1fb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D1FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D1FB4u;
        // 0x6d1fb8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d1fb4) {
            ctx->pc = 0x6D20C4u;
            goto label_6d20c4;
        }
    }
    ctx->pc = 0x6D1FBCu;
label_6d1fbc:
    // 0x6d1fbc: 0xc19f9ba  jal         func_67E6E8
    ctx->pc = 0x6D1FBCu;
    SET_GPR_U32(ctx, 31, 0x6D1FC4u);
    ctx->pc = 0x6D1FC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D1FBCu;
    // 0x6d1fc0: 0x81240000  lb          $a0, 0x0($t1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 9), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67E6E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67E6E8u, 0x6D1FBCu, 0x6D1FC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D1FC4u;
label_6d1fc4:
    // 0x6d1fc4: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x6D1FC4u;
    {
        const bool branch_taken_0x6d1fc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D1FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D1FC4u;
        // 0x6d1fc8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d1fc4) {
            ctx->pc = 0x6D20C4u;
            goto label_6d20c4;
        }
    }
    ctx->pc = 0x6D1FCCu;
label_6d1fcc:
    // 0x6d1fcc: 0x8d250004  lw          $a1, 0x4($t1)
    ctx->pc = 0x6d1fccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x6d1fd0: 0xc1b469e  jal         func_6D1A78
    ctx->pc = 0x6D1FD0u;
    SET_GPR_U32(ctx, 31, 0x6D1FD8u);
    ctx->pc = 0x6D1FD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D1FD0u;
    // 0x6d1fd4: 0x8d240000  lw          $a0, 0x0($t1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D1A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D1A78u, 0x6D1FD0u, 0x6D1FD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D1FD8u;
label_6d1fd8:
    // 0x6d1fd8: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x6D1FD8u;
    {
        const bool branch_taken_0x6d1fd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D1FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D1FD8u;
        // 0x6d1fdc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d1fd8) {
            ctx->pc = 0x6D20C8u;
            goto label_6d20c8;
        }
    }
    ctx->pc = 0x6D1FE0u;
label_6d1fe0:
    // 0x6d1fe0: 0x8d220000  lw          $v0, 0x0($t1)
    ctx->pc = 0x6d1fe0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x6d1fe4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6D1FE4u;
    {
        const bool branch_taken_0x6d1fe4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D1FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D1FE4u;
        // 0x6d1fe8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d1fe4) {
            ctx->pc = 0x6D1FF4u;
            goto label_6d1ff4;
        }
    }
    ctx->pc = 0x6D1FECu;
label_6d1fec:
    // 0x6d1fec: 0x8d220000  lw          $v0, 0x0($t1)
    ctx->pc = 0x6d1fecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x6d1ff0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6d1ff0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6d1ff4:
    // 0x6d1ff4: 0x8d270004  lw          $a3, 0x4($t1)
    ctx->pc = 0x6d1ff4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x6d1ff8: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x6d1ff8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x6d1ffc: 0xc1b4786  jal         func_6D1E18
    ctx->pc = 0x6D1FFCu;
    SET_GPR_U32(ctx, 31, 0x6D2004u);
    ctx->pc = 0x6D2000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D1FFCu;
    // 0x6d2000: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D1E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D1E18u, 0x6D1FFCu, 0x6D2004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D2004u;
label_6d2004:
    // 0x6d2004: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x6D2004u;
    {
        const bool branch_taken_0x6d2004 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D2008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D2004u;
        // 0x6d2008: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d2004) {
            ctx->pc = 0x6D20C8u;
            goto label_6d20c8;
        }
    }
    ctx->pc = 0x6D200Cu;
label_6d200c:
    // 0x6d200c: 0x91250004  lbu         $a1, 0x4($t1)
    ctx->pc = 0x6d200cu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x6d2010: 0xc1a1996  jal         func_686658
    ctx->pc = 0x6D2010u;
    SET_GPR_U32(ctx, 31, 0x6D2018u);
    ctx->pc = 0x6D2014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D2010u;
    // 0x6d2014: 0x91240000  lbu         $a0, 0x0($t1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x686658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x686658u, 0x6D2010u, 0x6D2018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D2018u;
label_6d2018:
    // 0x6d2018: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x6D2018u;
    {
        const bool branch_taken_0x6d2018 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D201Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D2018u;
        // 0x6d201c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d2018) {
            ctx->pc = 0x6D20C4u;
            goto label_6d20c4;
        }
    }
    ctx->pc = 0x6D2020u;
label_6d2020:
    // 0x6d2020: 0x8d220004  lw          $v0, 0x4($t1)
    ctx->pc = 0x6d2020u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x6d2024: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6D2024u;
    {
        const bool branch_taken_0x6d2024 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D2028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D2024u;
        // 0x6d2028: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d2024) {
            ctx->pc = 0x6D2034u;
            goto label_6d2034;
        }
    }
    ctx->pc = 0x6D202Cu;
label_6d202c:
    // 0x6d202c: 0x8d220004  lw          $v0, 0x4($t1)
    ctx->pc = 0x6d202cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x6d2030: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6d2030u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6d2034:
    // 0x6d2034: 0x8d280008  lw          $t0, 0x8($t1)
    ctx->pc = 0x6d2034u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x6d2038: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x6d2038u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x6d203c: 0x81250000  lb          $a1, 0x0($t1)
    ctx->pc = 0x6d203cu;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x6d2040: 0xc1a1fee  jal         func_687FB8
    ctx->pc = 0x6D2040u;
    SET_GPR_U32(ctx, 31, 0x6D2048u);
    ctx->pc = 0x6D2044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D2040u;
    // 0x6d2044: 0x8c460008  lw          $a2, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x687FB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x687FB8u, 0x6D2040u, 0x6D2048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D2048u;
label_6d2048:
    // 0x6d2048: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x6D2048u;
    {
        const bool branch_taken_0x6d2048 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D204Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D2048u;
        // 0x6d204c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d2048) {
            ctx->pc = 0x6D20C8u;
            goto label_6d20c8;
        }
    }
    ctx->pc = 0x6D2050u;
label_6d2050:
    // 0x6d2050: 0x91230004  lbu         $v1, 0x4($t1)
    ctx->pc = 0x6d2050u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x6d2054: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6d2054u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6d2058: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6D2058u;
    {
        const bool branch_taken_0x6d2058 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6D205Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D2058u;
        // 0x6d205c: 0x8d220000  lw          $v0, 0x0($t1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d2058) {
            ctx->pc = 0x6D206Cu;
            goto label_6d206c;
        }
    }
    ctx->pc = 0x6D2060u;
    // 0x6d2060: 0x3c030093  lui         $v1, 0x93
    ctx->pc = 0x6d2060u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)147 << 16));
    // 0x6d2064: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6D2064u;
    {
        const bool branch_taken_0x6d2064 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D2068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D2064u;
        // 0x6d2068: 0x246349e8  addiu       $v1, $v1, 0x49E8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 18920));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d2064) {
            ctx->pc = 0x6D2074u;
            goto label_6d2074;
        }
    }
    ctx->pc = 0x6D206Cu;
label_6d206c:
    // 0x6d206c: 0x3c030093  lui         $v1, 0x93
    ctx->pc = 0x6d206cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)147 << 16));
    // 0x6d2070: 0x246349d8  addiu       $v1, $v1, 0x49D8
    ctx->pc = 0x6d2070u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 18904));
label_6d2074:
    // 0x6d2074: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x6d2074u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x6d2078: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6d2078u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6d207c: 0x8c640004  lw          $a0, 0x4($v1)
    ctx->pc = 0x6d207cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x6d2080: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x6D2080u;
    {
        const bool branch_taken_0x6d2080 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D2084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D2080u;
        // 0x6d2084: 0xae040000  sw          $a0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d2080) {
            ctx->pc = 0x6D20C4u;
            goto label_6d20c4;
        }
    }
    ctx->pc = 0x6D2088u;
label_6d2088:
    // 0x6d2088: 0xc1b46a6  jal         func_6D1A98
    ctx->pc = 0x6D2088u;
    SET_GPR_U32(ctx, 31, 0x6D2090u);
    ctx->pc = 0x6D208Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D2088u;
    // 0x6d208c: 0x8d240000  lw          $a0, 0x0($t1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D1A98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D1A98u, 0x6D2088u, 0x6D2090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D2090u;
label_6d2090:
    // 0x6d2090: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x6D2090u;
    {
        const bool branch_taken_0x6d2090 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D2094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D2090u;
        // 0x6d2094: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d2090) {
            ctx->pc = 0x6D20C4u;
            goto label_6d20c4;
        }
    }
    ctx->pc = 0x6D2098u;
label_6d2098:
    // 0x6d2098: 0x8d260008  lw          $a2, 0x8($t1)
    ctx->pc = 0x6d2098u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x6d209c: 0x91240000  lbu         $a0, 0x0($t1)
    ctx->pc = 0x6d209cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x6d20a0: 0xc1b47a6  jal         func_6D1E98
    ctx->pc = 0x6D20A0u;
    SET_GPR_U32(ctx, 31, 0x6D20A8u);
    ctx->pc = 0x6D20A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D20A0u;
    // 0x6d20a4: 0x8d250004  lw          $a1, 0x4($t1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D1E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D1E98u, 0x6D20A0u, 0x6D20A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D20A8u;
label_6d20a8:
    // 0x6d20a8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x6D20A8u;
    {
        const bool branch_taken_0x6d20a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D20ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D20A8u;
        // 0x6d20ac: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d20a8) {
            ctx->pc = 0x6D20C4u;
            goto label_6d20c4;
        }
    }
    ctx->pc = 0x6D20B0u;
label_6d20b0:
    // 0x6d20b0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6d20b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6d20b4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6D20B4u;
    {
        const bool branch_taken_0x6d20b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D20B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D20B4u;
        // 0x6d20b8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d20b4) {
            ctx->pc = 0x6D20C8u;
            goto label_6d20c8;
        }
    }
    ctx->pc = 0x6D20BCu;
label_6d20bc:
    // 0x6d20bc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6D20BCu;
    {
        const bool branch_taken_0x6d20bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D20C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D20BCu;
        // 0x6d20c0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d20bc) {
            ctx->pc = 0x6D20C8u;
            goto label_6d20c8;
        }
    }
    ctx->pc = 0x6D20C4u;
label_6d20c4:
    // 0x6d20c4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6d20c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6d20c8:
    // 0x6d20c8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6d20c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6d20cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6d20ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6d20d0: 0x3e00008  jr          $ra
    ctx->pc = 0x6D20D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6D20D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D20D0u;
        // 0x6d20d4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6D20D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6D20D8u;
}
