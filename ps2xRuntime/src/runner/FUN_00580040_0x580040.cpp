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

// Function: FUN_00580040
// Address: 0x580040 - 0x580128
void FUN_00580040_0x580040(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00580040_0x580040");
#endif

    switch (ctx->pc) {
        case 0x580084u: goto label_580084;
        case 0x5800acu: goto label_5800ac;
        case 0x5800d8u: goto label_5800d8;
        case 0x5800f4u: goto label_5800f4;
        default: break;
    }

    ctx->pc = 0x580040u;

    // 0x580040: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x580040u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x580044: 0x8f8293b0  lw          $v0, -0x6C50($gp)
    ctx->pc = 0x580044u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939568)));
    // 0x580048: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x580048u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x58004c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x58004cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x580050: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x580050u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x580054: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x580054u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x580058: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x580058u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x58005c: 0x1040002b  beqz        $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x58005Cu;
    {
        const bool branch_taken_0x58005c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x580060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58005Cu;
        // 0x580060: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58005c) {
            ctx->pc = 0x58010Cu;
            goto label_58010c;
        }
    }
    ctx->pc = 0x580064u;
    // 0x580064: 0x92630f7c  lbu         $v1, 0xF7C($s3)
    ctx->pc = 0x580064u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 3964)));
    // 0x580068: 0x24040213  addiu       $a0, $zero, 0x213
    ctx->pc = 0x580068u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 531));
    // 0x58006c: 0x8e700da0  lw          $s0, 0xDA0($s3)
    ctx->pc = 0x58006cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 3488)));
    // 0x580070: 0x24720208  addiu       $s2, $v1, 0x208
    ctx->pc = 0x580070u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), 520));
    // 0x580074: 0x2e420214  sltiu       $v0, $s2, 0x214
    ctx->pc = 0x580074u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)532) ? 1 : 0);
    // 0x580078: 0x82900a  movz        $s2, $a0, $v0
    ctx->pc = 0x580078u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 4));
    // 0x58007c: 0xc15fe52  jal         func_57F948
    ctx->pc = 0x58007Cu;
    SET_GPR_U32(ctx, 31, 0x580084u);
    ctx->pc = 0x580080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58007Cu;
    // 0x580080: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57F948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57F948u, 0x58007Cu, 0x580084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x580084u;
label_580084:
    // 0x580084: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x580084u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x580088: 0x2ca20004  sltiu       $v0, $a1, 0x4
    ctx->pc = 0x580088u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x58008c: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x58008Cu;
    {
        const bool branch_taken_0x58008c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x580090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58008Cu;
        // 0x580090: 0x24020018  addiu       $v0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58008c) {
            ctx->pc = 0x580108u;
            goto label_580108;
        }
    }
    ctx->pc = 0x580094u;
    // 0x580094: 0x8f8393b0  lw          $v1, -0x6C50($gp)
    ctx->pc = 0x580094u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939568)));
    // 0x580098: 0xa21018  mult        $v0, $a1, $v0
    ctx->pc = 0x580098u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x58009c: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x58009cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x5800a0: 0x628821  addu        $s1, $v1, $v0
    ctx->pc = 0x5800a0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5800a4: 0xc15fe62  jal         func_57F988
    ctx->pc = 0x5800A4u;
    SET_GPR_U32(ctx, 31, 0x5800ACu);
    ctx->pc = 0x5800A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5800A4u;
    // 0x5800a8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57F988u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57F988u, 0x5800A4u, 0x5800ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5800ACu;
label_5800ac:
    // 0x5800ac: 0x92220015  lbu         $v0, 0x15($s1)
    ctx->pc = 0x5800acu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 21)));
    // 0x5800b0: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x5800b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
    // 0x5800b4: 0x54400015  bnel        $v0, $zero, . + 4 + (0x15 << 2)
    ctx->pc = 0x5800B4u;
    {
        const bool branch_taken_0x5800b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5800b4) {
            ctx->pc = 0x5800B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5800B4u;
            // 0x5800b8: 0xae700da0  sw          $s0, 0xDA0($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 3488), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x58010Cu;
            goto label_58010c;
        }
    }
    ctx->pc = 0x5800BCu;
    // 0x5800bc: 0x52000009  beql        $s0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x5800BCu;
    {
        const bool branch_taken_0x5800bc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x5800bc) {
            ctx->pc = 0x5800C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5800BCu;
            // 0x5800c0: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5800E4u;
            goto label_5800e4;
        }
    }
    ctx->pc = 0x5800C4u;
    // 0x5800c4: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x5800c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x5800c8: 0x12420003  beq         $s2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5800C8u;
    {
        const bool branch_taken_0x5800c8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x5800CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5800C8u;
        // 0x5800cc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5800c8) {
            ctx->pc = 0x5800D8u;
            goto label_5800d8;
        }
    }
    ctx->pc = 0x5800D0u;
    // 0x5800d0: 0xc16004a  jal         func_580128
    ctx->pc = 0x5800D0u;
    SET_GPR_U32(ctx, 31, 0x5800D8u);
    ctx->pc = 0x5800D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5800D0u;
    // 0x5800d4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x580128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x580128u, 0x5800D0u, 0x5800D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5800D8u;
label_5800d8:
    // 0x5800d8: 0x5600000c  bnel        $s0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x5800D8u;
    {
        const bool branch_taken_0x5800d8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x5800d8) {
            ctx->pc = 0x5800DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5800D8u;
            // 0x5800dc: 0xae700da0  sw          $s0, 0xDA0($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 3488), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x58010Cu;
            goto label_58010c;
        }
    }
    ctx->pc = 0x5800E0u;
    // 0x5800e0: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x5800e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_5800e4:
    // 0x5800e4: 0x26670d0c  addiu       $a3, $s3, 0xD0C
    ctx->pc = 0x5800e4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 19), 3340));
    // 0x5800e8: 0x8e250010  lw          $a1, 0x10($s1)
    ctx->pc = 0x5800e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x5800ec: 0xc16020e  jal         func_580838
    ctx->pc = 0x5800ECu;
    SET_GPR_U32(ctx, 31, 0x5800F4u);
    ctx->pc = 0x5800F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5800ECu;
    // 0x5800f0: 0x8e660064  lw          $a2, 0x64($s3) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 100)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x580838u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x580838u, 0x5800ECu, 0x5800F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5800F4u;
label_5800f4:
    // 0x5800f4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5800f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5800f8: 0xae120008  sw          $s2, 0x8($s0)
    ctx->pc = 0x5800f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 18));
    // 0x5800fc: 0x92220016  lbu         $v0, 0x16($s1)
    ctx->pc = 0x5800fcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 22)));
    // 0x580100: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x580100u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x580104: 0xa2220016  sb          $v0, 0x16($s1)
    ctx->pc = 0x580104u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 22), (uint8_t)GPR_U32(ctx, 2));
label_580108:
    // 0x580108: 0xae700da0  sw          $s0, 0xDA0($s3)
    ctx->pc = 0x580108u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 3488), GPR_U32(ctx, 16));
label_58010c:
    // 0x58010c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x58010cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x580110: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x580110u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x580114: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x580114u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x580118: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x580118u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x58011c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x58011cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x580120: 0x3e00008  jr          $ra
    ctx->pc = 0x580120u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x580124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x580120u;
        // 0x580124: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x580120u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x580128u;
}
