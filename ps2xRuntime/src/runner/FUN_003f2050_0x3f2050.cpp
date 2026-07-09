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

// Function: FUN_003f2050
// Address: 0x3f2050 - 0x3f214c
void FUN_003f2050_0x3f2050(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003f2050_0x3f2050");
#endif

    switch (ctx->pc) {
        case 0x3f2050u: goto label_3f2050;
        case 0x3f2054u: goto label_3f2054;
        case 0x3f2058u: goto label_3f2058;
        case 0x3f205cu: goto label_3f205c;
        case 0x3f2060u: goto label_3f2060;
        case 0x3f2064u: goto label_3f2064;
        case 0x3f2068u: goto label_3f2068;
        case 0x3f206cu: goto label_3f206c;
        case 0x3f2070u: goto label_3f2070;
        case 0x3f2074u: goto label_3f2074;
        case 0x3f2078u: goto label_3f2078;
        case 0x3f207cu: goto label_3f207c;
        case 0x3f2080u: goto label_3f2080;
        case 0x3f2084u: goto label_3f2084;
        case 0x3f2088u: goto label_3f2088;
        case 0x3f208cu: goto label_3f208c;
        case 0x3f2090u: goto label_3f2090;
        case 0x3f2094u: goto label_3f2094;
        case 0x3f2098u: goto label_3f2098;
        case 0x3f209cu: goto label_3f209c;
        case 0x3f20a0u: goto label_3f20a0;
        case 0x3f20a4u: goto label_3f20a4;
        case 0x3f20a8u: goto label_3f20a8;
        case 0x3f20acu: goto label_3f20ac;
        case 0x3f20b0u: goto label_3f20b0;
        case 0x3f20b4u: goto label_3f20b4;
        case 0x3f20b8u: goto label_3f20b8;
        case 0x3f20bcu: goto label_3f20bc;
        case 0x3f20c0u: goto label_3f20c0;
        case 0x3f20c4u: goto label_3f20c4;
        case 0x3f20c8u: goto label_3f20c8;
        case 0x3f20ccu: goto label_3f20cc;
        case 0x3f20d0u: goto label_3f20d0;
        case 0x3f20d4u: goto label_3f20d4;
        case 0x3f20d8u: goto label_3f20d8;
        case 0x3f20dcu: goto label_3f20dc;
        case 0x3f20e0u: goto label_3f20e0;
        case 0x3f20e4u: goto label_3f20e4;
        case 0x3f20e8u: goto label_3f20e8;
        case 0x3f20ecu: goto label_3f20ec;
        case 0x3f20f0u: goto label_3f20f0;
        case 0x3f20f4u: goto label_3f20f4;
        case 0x3f20f8u: goto label_3f20f8;
        case 0x3f20fcu: goto label_3f20fc;
        case 0x3f2100u: goto label_3f2100;
        case 0x3f2104u: goto label_3f2104;
        case 0x3f2108u: goto label_3f2108;
        case 0x3f210cu: goto label_3f210c;
        case 0x3f2110u: goto label_3f2110;
        case 0x3f2114u: goto label_3f2114;
        case 0x3f2118u: goto label_3f2118;
        case 0x3f211cu: goto label_3f211c;
        case 0x3f2120u: goto label_3f2120;
        case 0x3f2124u: goto label_3f2124;
        case 0x3f2128u: goto label_3f2128;
        case 0x3f212cu: goto label_3f212c;
        case 0x3f2130u: goto label_3f2130;
        case 0x3f2134u: goto label_3f2134;
        case 0x3f2138u: goto label_3f2138;
        case 0x3f213cu: goto label_3f213c;
        case 0x3f2140u: goto label_3f2140;
        case 0x3f2144u: goto label_3f2144;
        case 0x3f2148u: goto label_3f2148;
        default: break;
    }

    ctx->pc = 0x3f2050u;

label_3f2050:
    // 0x3f2050: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x3f2050u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_3f2054:
    // 0x3f2054: 0x3c02726f  lui         $v0, 0x726F
    ctx->pc = 0x3f2054u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29295 << 16));
label_3f2058:
    // 0x3f2058: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x3f2058u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_3f205c:
    // 0x3f205c: 0x34426f6d  ori         $v0, $v0, 0x6F6D
    ctx->pc = 0x3f205cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28525);
label_3f2060:
    // 0x3f2060: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x3f2060u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_3f2064:
    // 0x3f2064: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x3f2064u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_3f2068:
    // 0x3f2068: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x3f2068u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3f206c:
    // 0x3f206c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x3f206cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_3f2070:
    // 0x3f2070: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x3f2070u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_3f2074:
    // 0x3f2074: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3f2074u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3f2078:
    // 0x3f2078: 0x8e830008  lw          $v1, 0x8($s4)
    ctx->pc = 0x3f2078u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
label_3f207c:
    // 0x3f207c: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
label_3f2080:
    if (ctx->pc == 0x3F2080u) {
        ctx->pc = 0x3F2080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F207Cu;
        // 0x3f2080: 0xc0982d  daddu       $s3, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F2084u;
        goto label_3f2084;
    }
    ctx->pc = 0x3F207Cu;
    {
        const bool branch_taken_0x3f207c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x3F2080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F207Cu;
        // 0x3f2080: 0xc0982d  daddu       $s3, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f207c) {
            ctx->pc = 0x3F2094u;
            goto label_3f2094;
        }
    }
    ctx->pc = 0x3F2084u;
label_3f2084:
    // 0x3f2084: 0x3c026d6f  lui         $v0, 0x6D6F
    ctx->pc = 0x3f2084u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28015 << 16));
label_3f2088:
    // 0x3f2088: 0x34427665  ori         $v0, $v0, 0x7665
    ctx->pc = 0x3f2088u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)30309);
label_3f208c:
    // 0x3f208c: 0x14620028  bne         $v1, $v0, . + 4 + (0x28 << 2)
label_3f2090:
    if (ctx->pc == 0x3F2090u) {
        ctx->pc = 0x3F2090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F208Cu;
        // 0x3f2090: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F2094u;
        goto label_3f2094;
    }
    ctx->pc = 0x3F208Cu;
    {
        const bool branch_taken_0x3f208c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3F2090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F208Cu;
        // 0x3f2090: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f208c) {
            ctx->pc = 0x3F2130u;
            goto label_3f2130;
        }
    }
    ctx->pc = 0x3F2094u;
label_3f2094:
    // 0x3f2094: 0x8e82000c  lw          $v0, 0xC($s4)
    ctx->pc = 0x3f2094u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
label_3f2098:
    // 0x3f2098: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_3f209c:
    if (ctx->pc == 0x3F209Cu) {
        ctx->pc = 0x3F209Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F2098u;
        // 0x3f209c: 0x3c100010  lui         $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F20A0u;
        goto label_3f20a0;
    }
    ctx->pc = 0x3F2098u;
    {
        const bool branch_taken_0x3f2098 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F209Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F2098u;
        // 0x3f209c: 0x3c100010  lui         $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f2098) {
            ctx->pc = 0x3F20C0u;
            goto label_3f20c0;
        }
    }
    ctx->pc = 0x3F20A0u;
label_3f20a0:
    // 0x3f20a0: 0x8e64545c  lw          $a0, 0x545C($s3)
    ctx->pc = 0x3f20a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 21596)));
label_3f20a4:
    // 0x3f20a4: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x3f20a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_3f20a8:
    // 0x3f20a8: 0x8e625474  lw          $v0, 0x5474($s3)
    ctx->pc = 0x3f20a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 21620)));
label_3f20ac:
    // 0x3f20ac: 0x40f809  jalr        $v0
label_3f20b0:
    if (ctx->pc == 0x3F20B0u) {
        ctx->pc = 0x3F20B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F20ACu;
        // 0x3f20b0: 0x8e665478  lw          $a2, 0x5478($s3) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 21624)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F20B4u;
        goto label_3f20b4;
    }
    ctx->pc = 0x3F20ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3F20B4u);
        ctx->pc = 0x3F20B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F20ACu;
        // 0x3f20b0: 0x8e665478  lw          $a2, 0x5478($s3) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 21624)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F20ACu, 0x3F20B4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3F20B4u;
label_3f20b4:
    // 0x3f20b4: 0xc0fc7ba  jal         func_3F1EE8
label_3f20b8:
    if (ctx->pc == 0x3F20B8u) {
        ctx->pc = 0x3F20B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F20B4u;
        // 0x3f20b8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F20BCu;
        goto label_3f20bc;
    }
    ctx->pc = 0x3F20B4u;
    SET_GPR_U32(ctx, 31, 0x3F20BCu);
    ctx->pc = 0x3F20B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F20B4u;
    // 0x3f20b8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F1EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F1EE8u, 0x3F20B4u, 0x3F20BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F20BCu;
label_3f20bc:
    // 0x3f20bc: 0x3c100010  lui         $s0, 0x10
    ctx->pc = 0x3f20bcu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)16 << 16));
label_3f20c0:
    // 0x3f20c0: 0x8e840010  lw          $a0, 0x10($s4)
    ctx->pc = 0x3f20c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
label_3f20c4:
    // 0x3f20c4: 0x261019e0  addiu       $s0, $s0, 0x19E0
    ctx->pc = 0x3f20c4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 6624));
label_3f20c8:
    // 0x3f20c8: 0x267154a0  addiu       $s1, $s3, 0x54A0
    ctx->pc = 0x3f20c8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 21664));
label_3f20cc:
    // 0x3f20cc: 0xc0f7284  jal         func_3DCA10
label_3f20d0:
    if (ctx->pc == 0x3F20D0u) {
        ctx->pc = 0x3F20D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F20CCu;
        // 0x3f20d0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F20D4u;
        goto label_3f20d4;
    }
    ctx->pc = 0x3F20CCu;
    SET_GPR_U32(ctx, 31, 0x3F20D4u);
    ctx->pc = 0x3F20D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F20CCu;
    // 0x3f20d0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3F20CCu, 0x3F20D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F20D4u;
label_3f20d4:
    // 0x3f20d4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3f20d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3f20d8:
    // 0x3f20d8: 0xc0f73f0  jal         func_3DCFC0
label_3f20dc:
    if (ctx->pc == 0x3F20DCu) {
        ctx->pc = 0x3F20DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F20D8u;
        // 0x3f20dc: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F20E0u;
        goto label_3f20e0;
    }
    ctx->pc = 0x3F20D8u;
    SET_GPR_U32(ctx, 31, 0x3F20E0u);
    ctx->pc = 0x3F20DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F20D8u;
    // 0x3f20dc: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3F20D8u, 0x3F20E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F20E0u;
label_3f20e0:
    // 0x3f20e0: 0x24060040  addiu       $a2, $zero, 0x40
    ctx->pc = 0x3f20e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
label_3f20e4:
    // 0x3f20e4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x3f20e4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3f20e8:
    // 0x3f20e8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3f20e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3f20ec:
    // 0x3f20ec: 0xc1eb53a  jal         func_7AD4E8
label_3f20f0:
    if (ctx->pc == 0x3F20F0u) {
        ctx->pc = 0x3F20F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F20ECu;
        // 0x3f20f0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F20F4u;
        goto label_3f20f4;
    }
    ctx->pc = 0x3F20ECu;
    SET_GPR_U32(ctx, 31, 0x3F20F4u);
    ctx->pc = 0x3F20F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F20ECu;
    // 0x3f20f0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3F20ECu, 0x3F20F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F20F4u;
label_3f20f4:
    // 0x3f20f4: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x3f20f4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
label_3f20f8:
    // 0x3f20f8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3f20f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3f20fc:
    // 0x3f20fc: 0x24c619f0  addiu       $a2, $a2, 0x19F0
    ctx->pc = 0x3f20fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 6640));
label_3f2100:
    // 0x3f2100: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x3f2100u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
label_3f2104:
    // 0x3f2104: 0xc0f7584  jal         func_3DD610
label_3f2108:
    if (ctx->pc == 0x3F2108u) {
        ctx->pc = 0x3F2108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F2104u;
        // 0x3f2108: 0x26675480  addiu       $a3, $s3, 0x5480 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 19), 21632));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F210Cu;
        goto label_3f210c;
    }
    ctx->pc = 0x3F2104u;
    SET_GPR_U32(ctx, 31, 0x3F210Cu);
    ctx->pc = 0x3F2108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F2104u;
    // 0x3f2108: 0x26675480  addiu       $a3, $s3, 0x5480 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 19), 21632));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x3F2104u, 0x3F210Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F210Cu;
label_3f210c:
    // 0x3f210c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3f210cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3f2110:
    // 0x3f2110: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x3f2110u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_3f2114:
    // 0x3f2114: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3f2114u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3f2118:
    // 0x3f2118: 0xc0f7350  jal         func_3DCD40
label_3f211c:
    if (ctx->pc == 0x3F211Cu) {
        ctx->pc = 0x3F211Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F2118u;
        // 0x3f211c: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F2120u;
        goto label_3f2120;
    }
    ctx->pc = 0x3F2118u;
    SET_GPR_U32(ctx, 31, 0x3F2120u);
    ctx->pc = 0x3F211Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F2118u;
    // 0x3f211c: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCD40u, 0x3F2118u, 0x3F2120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F2120u;
label_3f2120:
    // 0x3f2120: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3f2120u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3f2124:
    // 0x3f2124: 0xc0fc7ce  jal         func_3F1F38
label_3f2128:
    if (ctx->pc == 0x3F2128u) {
        ctx->pc = 0x3F2128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F2124u;
        // 0x3f2128: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F212Cu;
        goto label_3f212c;
    }
    ctx->pc = 0x3F2124u;
    SET_GPR_U32(ctx, 31, 0x3F212Cu);
    ctx->pc = 0x3F2128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F2124u;
    // 0x3f2128: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F1F38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F1F38u, 0x3F2124u, 0x3F212Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F212Cu;
label_3f212c:
    // 0x3f212c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x3f212cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3f2130:
    // 0x3f2130: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x3f2130u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3f2134:
    // 0x3f2134: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x3f2134u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3f2138:
    // 0x3f2138: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x3f2138u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3f213c:
    // 0x3f213c: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x3f213cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3f2140:
    // 0x3f2140: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3f2140u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3f2144:
    // 0x3f2144: 0x3e00008  jr          $ra
label_3f2148:
    if (ctx->pc == 0x3F2148u) {
        ctx->pc = 0x3F2148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F2144u;
        // 0x3f2148: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F214Cu;
        goto label_fallthrough_0x3f2144;
    }
    ctx->pc = 0x3F2144u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F2148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F2144u;
        // 0x3f2148: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F2144u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3f2144:
    ctx->pc = 0x3F214Cu;
}
