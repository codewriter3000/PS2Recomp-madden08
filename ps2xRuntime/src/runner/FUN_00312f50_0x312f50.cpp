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

// Function: FUN_00312f50
// Address: 0x312f50 - 0x3131d4
void FUN_00312f50_0x312f50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00312f50_0x312f50");
#endif

    switch (ctx->pc) {
        case 0x312f50u: goto label_312f50;
        case 0x312f54u: goto label_312f54;
        case 0x312f58u: goto label_312f58;
        case 0x312f5cu: goto label_312f5c;
        case 0x312f60u: goto label_312f60;
        case 0x312f64u: goto label_312f64;
        case 0x312f68u: goto label_312f68;
        case 0x312f6cu: goto label_312f6c;
        case 0x312f70u: goto label_312f70;
        case 0x312f74u: goto label_312f74;
        case 0x312f78u: goto label_312f78;
        case 0x312f7cu: goto label_312f7c;
        case 0x312f80u: goto label_312f80;
        case 0x312f84u: goto label_312f84;
        case 0x312f88u: goto label_312f88;
        case 0x312f8cu: goto label_312f8c;
        case 0x312f90u: goto label_312f90;
        case 0x312f94u: goto label_312f94;
        case 0x312f98u: goto label_312f98;
        case 0x312f9cu: goto label_312f9c;
        case 0x312fa0u: goto label_312fa0;
        case 0x312fa4u: goto label_312fa4;
        case 0x312fa8u: goto label_312fa8;
        case 0x312facu: goto label_312fac;
        case 0x312fb0u: goto label_312fb0;
        case 0x312fb4u: goto label_312fb4;
        case 0x312fb8u: goto label_312fb8;
        case 0x312fbcu: goto label_312fbc;
        case 0x312fc0u: goto label_312fc0;
        case 0x312fc4u: goto label_312fc4;
        case 0x312fc8u: goto label_312fc8;
        case 0x312fccu: goto label_312fcc;
        case 0x312fd0u: goto label_312fd0;
        case 0x312fd4u: goto label_312fd4;
        case 0x312fd8u: goto label_312fd8;
        case 0x312fdcu: goto label_312fdc;
        case 0x312fe0u: goto label_312fe0;
        case 0x312fe4u: goto label_312fe4;
        case 0x312fe8u: goto label_312fe8;
        case 0x312fecu: goto label_312fec;
        case 0x312ff0u: goto label_312ff0;
        case 0x312ff4u: goto label_312ff4;
        case 0x312ff8u: goto label_312ff8;
        case 0x312ffcu: goto label_312ffc;
        case 0x313000u: goto label_313000;
        case 0x313004u: goto label_313004;
        case 0x313008u: goto label_313008;
        case 0x31300cu: goto label_31300c;
        case 0x313010u: goto label_313010;
        case 0x313014u: goto label_313014;
        case 0x313018u: goto label_313018;
        case 0x31301cu: goto label_31301c;
        case 0x313020u: goto label_313020;
        case 0x313024u: goto label_313024;
        case 0x313028u: goto label_313028;
        case 0x31302cu: goto label_31302c;
        case 0x313030u: goto label_313030;
        case 0x313034u: goto label_313034;
        case 0x313038u: goto label_313038;
        case 0x31303cu: goto label_31303c;
        case 0x313040u: goto label_313040;
        case 0x313044u: goto label_313044;
        case 0x313048u: goto label_313048;
        case 0x31304cu: goto label_31304c;
        case 0x313050u: goto label_313050;
        case 0x313054u: goto label_313054;
        case 0x313058u: goto label_313058;
        case 0x31305cu: goto label_31305c;
        case 0x313060u: goto label_313060;
        case 0x313064u: goto label_313064;
        case 0x313068u: goto label_313068;
        case 0x31306cu: goto label_31306c;
        case 0x313070u: goto label_313070;
        case 0x313074u: goto label_313074;
        case 0x313078u: goto label_313078;
        case 0x31307cu: goto label_31307c;
        case 0x313080u: goto label_313080;
        case 0x313084u: goto label_313084;
        case 0x313088u: goto label_313088;
        case 0x31308cu: goto label_31308c;
        case 0x313090u: goto label_313090;
        case 0x313094u: goto label_313094;
        case 0x313098u: goto label_313098;
        case 0x31309cu: goto label_31309c;
        case 0x3130a0u: goto label_3130a0;
        case 0x3130a4u: goto label_3130a4;
        case 0x3130a8u: goto label_3130a8;
        case 0x3130acu: goto label_3130ac;
        case 0x3130b0u: goto label_3130b0;
        case 0x3130b4u: goto label_3130b4;
        case 0x3130b8u: goto label_3130b8;
        case 0x3130bcu: goto label_3130bc;
        case 0x3130c0u: goto label_3130c0;
        case 0x3130c4u: goto label_3130c4;
        case 0x3130c8u: goto label_3130c8;
        case 0x3130ccu: goto label_3130cc;
        case 0x3130d0u: goto label_3130d0;
        case 0x3130d4u: goto label_3130d4;
        case 0x3130d8u: goto label_3130d8;
        case 0x3130dcu: goto label_3130dc;
        case 0x3130e0u: goto label_3130e0;
        case 0x3130e4u: goto label_3130e4;
        case 0x3130e8u: goto label_3130e8;
        case 0x3130ecu: goto label_3130ec;
        case 0x3130f0u: goto label_3130f0;
        case 0x3130f4u: goto label_3130f4;
        case 0x3130f8u: goto label_3130f8;
        case 0x3130fcu: goto label_3130fc;
        case 0x313100u: goto label_313100;
        case 0x313104u: goto label_313104;
        case 0x313108u: goto label_313108;
        case 0x31310cu: goto label_31310c;
        case 0x313110u: goto label_313110;
        case 0x313114u: goto label_313114;
        case 0x313118u: goto label_313118;
        case 0x31311cu: goto label_31311c;
        case 0x313120u: goto label_313120;
        case 0x313124u: goto label_313124;
        case 0x313128u: goto label_313128;
        case 0x31312cu: goto label_31312c;
        case 0x313130u: goto label_313130;
        case 0x313134u: goto label_313134;
        case 0x313138u: goto label_313138;
        case 0x31313cu: goto label_31313c;
        case 0x313140u: goto label_313140;
        case 0x313144u: goto label_313144;
        case 0x313148u: goto label_313148;
        case 0x31314cu: goto label_31314c;
        case 0x313150u: goto label_313150;
        case 0x313154u: goto label_313154;
        case 0x313158u: goto label_313158;
        case 0x31315cu: goto label_31315c;
        case 0x313160u: goto label_313160;
        case 0x313164u: goto label_313164;
        case 0x313168u: goto label_313168;
        case 0x31316cu: goto label_31316c;
        case 0x313170u: goto label_313170;
        case 0x313174u: goto label_313174;
        case 0x313178u: goto label_313178;
        case 0x31317cu: goto label_31317c;
        case 0x313180u: goto label_313180;
        case 0x313184u: goto label_313184;
        case 0x313188u: goto label_313188;
        case 0x31318cu: goto label_31318c;
        case 0x313190u: goto label_313190;
        case 0x313194u: goto label_313194;
        case 0x313198u: goto label_313198;
        case 0x31319cu: goto label_31319c;
        case 0x3131a0u: goto label_3131a0;
        case 0x3131a4u: goto label_3131a4;
        case 0x3131a8u: goto label_3131a8;
        case 0x3131acu: goto label_3131ac;
        case 0x3131b0u: goto label_3131b0;
        case 0x3131b4u: goto label_3131b4;
        case 0x3131b8u: goto label_3131b8;
        case 0x3131bcu: goto label_3131bc;
        case 0x3131c0u: goto label_3131c0;
        case 0x3131c4u: goto label_3131c4;
        case 0x3131c8u: goto label_3131c8;
        case 0x3131ccu: goto label_3131cc;
        case 0x3131d0u: goto label_3131d0;
        default: break;
    }

    ctx->pc = 0x312f50u;

label_312f50:
    // 0x312f50: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x312f50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_312f54:
    // 0x312f54: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x312f54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_312f58:
    // 0x312f58: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x312f58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_312f5c:
    // 0x312f5c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x312f5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_312f60:
    // 0x312f60: 0x10a00007  beqz        $a1, . + 4 + (0x7 << 2)
label_312f64:
    if (ctx->pc == 0x312F64u) {
        ctx->pc = 0x312F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312F60u;
        // 0x312f64: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x312F68u;
        goto label_312f68;
    }
    ctx->pc = 0x312F60u;
    {
        const bool branch_taken_0x312f60 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x312F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312F60u;
        // 0x312f64: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x312f60) {
            ctx->pc = 0x312F80u;
            goto label_312f80;
        }
    }
    ctx->pc = 0x312F68u;
label_312f68:
    // 0x312f68: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x312f68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_312f6c:
    // 0x312f6c: 0x94850002  lhu         $a1, 0x2($a0)
    ctx->pc = 0x312f6cu;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
label_312f70:
    // 0x312f70: 0xc0c4ac4  jal         func_312B10
label_312f74:
    if (ctx->pc == 0x312F74u) {
        ctx->pc = 0x312F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312F70u;
        // 0x312f74: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x312F78u;
        goto label_312f78;
    }
    ctx->pc = 0x312F70u;
    SET_GPR_U32(ctx, 31, 0x312F78u);
    ctx->pc = 0x312F74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x312F70u;
    // 0x312f74: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x312B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x312B10u, 0x312F70u, 0x312F78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x312F78u;
label_312f78:
    // 0x312f78: 0x10000002  b           . + 4 + (0x2 << 2)
label_312f7c:
    if (ctx->pc == 0x312F7Cu) {
        ctx->pc = 0x312F80u;
        goto label_312f80;
    }
    ctx->pc = 0x312F78u;
    {
        const bool branch_taken_0x312f78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x312f78) {
            ctx->pc = 0x312F84u;
            goto label_312f84;
        }
    }
    ctx->pc = 0x312F80u;
label_312f80:
    // 0x312f80: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x312f80u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_312f84:
    // 0x312f84: 0x5040008d  beql        $v0, $zero, . + 4 + (0x8D << 2)
label_312f88:
    if (ctx->pc == 0x312F88u) {
        ctx->pc = 0x312F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312F84u;
        // 0x312f88: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x312F8Cu;
        goto label_312f8c;
    }
    ctx->pc = 0x312F84u;
    {
        const bool branch_taken_0x312f84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x312f84) {
            ctx->pc = 0x312F88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x312F84u;
            // 0x312f88: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3131BCu;
            goto label_3131bc;
        }
    }
    ctx->pc = 0x312F8Cu;
label_312f8c:
    // 0x312f8c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x312f8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_312f90:
    // 0x312f90: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x312f90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_312f94:
    // 0x312f94: 0x10620036  beq         $v1, $v0, . + 4 + (0x36 << 2)
label_312f98:
    if (ctx->pc == 0x312F98u) {
        ctx->pc = 0x312F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312F94u;
        // 0x312f98: 0x28620003  slti        $v0, $v1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x312F9Cu;
        goto label_312f9c;
    }
    ctx->pc = 0x312F94u;
    {
        const bool branch_taken_0x312f94 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x312F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312F94u;
        // 0x312f98: 0x28620003  slti        $v0, $v1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x312f94) {
            ctx->pc = 0x313070u;
            goto label_313070;
        }
    }
    ctx->pc = 0x312F9Cu;
label_312f9c:
    // 0x312f9c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_312fa0:
    if (ctx->pc == 0x312FA0u) {
        ctx->pc = 0x312FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312F9Cu;
        // 0x312fa0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x312FA4u;
        goto label_312fa4;
    }
    ctx->pc = 0x312F9Cu;
    {
        const bool branch_taken_0x312f9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x312FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312F9Cu;
        // 0x312fa0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x312f9c) {
            ctx->pc = 0x312FB4u;
            goto label_312fb4;
        }
    }
    ctx->pc = 0x312FA4u;
label_312fa4:
    // 0x312fa4: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
label_312fa8:
    if (ctx->pc == 0x312FA8u) {
        ctx->pc = 0x312FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312FA4u;
        // 0x312fa8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x312FACu;
        goto label_312fac;
    }
    ctx->pc = 0x312FA4u;
    {
        const bool branch_taken_0x312fa4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x312FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312FA4u;
        // 0x312fa8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x312fa4) {
            ctx->pc = 0x312FC8u;
            goto label_312fc8;
        }
    }
    ctx->pc = 0x312FACu;
label_312fac:
    // 0x312fac: 0x10000084  b           . + 4 + (0x84 << 2)
label_312fb0:
    if (ctx->pc == 0x312FB0u) {
        ctx->pc = 0x312FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312FACu;
        // 0x312fb0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x312FB4u;
        goto label_312fb4;
    }
    ctx->pc = 0x312FACu;
    {
        const bool branch_taken_0x312fac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x312FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312FACu;
        // 0x312fb0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x312fac) {
            ctx->pc = 0x3131C0u;
            goto label_3131c0;
        }
    }
    ctx->pc = 0x312FB4u;
label_312fb4:
    // 0x312fb4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x312fb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_312fb8:
    // 0x312fb8: 0x10620057  beq         $v1, $v0, . + 4 + (0x57 << 2)
label_312fbc:
    if (ctx->pc == 0x312FBCu) {
        ctx->pc = 0x312FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312FB8u;
        // 0x312fbc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x312FC0u;
        goto label_312fc0;
    }
    ctx->pc = 0x312FB8u;
    {
        const bool branch_taken_0x312fb8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x312FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312FB8u;
        // 0x312fbc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x312fb8) {
            ctx->pc = 0x313118u;
            goto label_313118;
        }
    }
    ctx->pc = 0x312FC0u;
label_312fc0:
    // 0x312fc0: 0x1000007f  b           . + 4 + (0x7F << 2)
label_312fc4:
    if (ctx->pc == 0x312FC4u) {
        ctx->pc = 0x312FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312FC0u;
        // 0x312fc4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x312FC8u;
        goto label_312fc8;
    }
    ctx->pc = 0x312FC0u;
    {
        const bool branch_taken_0x312fc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x312FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312FC0u;
        // 0x312fc4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x312fc0) {
            ctx->pc = 0x3131C0u;
            goto label_3131c0;
        }
    }
    ctx->pc = 0x312FC8u;
label_312fc8:
    // 0x312fc8: 0x3c120089  lui         $s2, 0x89
    ctx->pc = 0x312fc8u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
label_312fcc:
    // 0x312fcc: 0x8e422240  lw          $v0, 0x2240($s2)
    ctx->pc = 0x312fccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8768)));
label_312fd0:
    // 0x312fd0: 0x1440007b  bnez        $v0, . + 4 + (0x7B << 2)
label_312fd4:
    if (ctx->pc == 0x312FD4u) {
        ctx->pc = 0x312FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312FD0u;
        // 0x312fd4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x312FD8u;
        goto label_312fd8;
    }
    ctx->pc = 0x312FD0u;
    {
        const bool branch_taken_0x312fd0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x312FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312FD0u;
        // 0x312fd4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x312fd0) {
            ctx->pc = 0x3131C0u;
            goto label_3131c0;
        }
    }
    ctx->pc = 0x312FD8u;
label_312fd8:
    // 0x312fd8: 0xc0b614a  jal         func_2D8528
label_312fdc:
    if (ctx->pc == 0x312FDCu) {
        ctx->pc = 0x312FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312FD8u;
        // 0x312fdc: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x312FE0u;
        goto label_312fe0;
    }
    ctx->pc = 0x312FD8u;
    SET_GPR_U32(ctx, 31, 0x312FE0u);
    ctx->pc = 0x312FDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x312FD8u;
    // 0x312fdc: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x312FD8u, 0x312FE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x312FE0u;
label_312fe0:
    // 0x312fe0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x312fe0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_312fe4:
    // 0x312fe4: 0x3c110031  lui         $s1, 0x31
    ctx->pc = 0x312fe4u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)49 << 16));
label_312fe8:
    // 0x312fe8: 0x26312d78  addiu       $s1, $s1, 0x2D78
    ctx->pc = 0x312fe8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 11640));
label_312fec:
    // 0x312fec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x312fecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_312ff0:
    // 0x312ff0: 0xc0ca318  jal         func_328C60
label_312ff4:
    if (ctx->pc == 0x312FF4u) {
        ctx->pc = 0x312FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312FF0u;
        // 0x312ff4: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x312FF8u;
        goto label_312ff8;
    }
    ctx->pc = 0x312FF0u;
    SET_GPR_U32(ctx, 31, 0x312FF8u);
    ctx->pc = 0x312FF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x312FF0u;
    // 0x312ff4: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x312FF0u, 0x312FF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x312FF8u;
label_312ff8:
    // 0x312ff8: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x312ff8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_312ffc:
    // 0x312ffc: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x312ffcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_313000:
    // 0x313000: 0x24637560  addiu       $v1, $v1, 0x7560
    ctx->pc = 0x313000u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30048));
label_313004:
    // 0x313004: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x313004u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_313008:
    // 0x313008: 0xc0c447a  jal         func_3111E8
label_31300c:
    if (ctx->pc == 0x31300Cu) {
        ctx->pc = 0x31300Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313008u;
        // 0x31300c: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x313010u;
        goto label_313010;
    }
    ctx->pc = 0x313008u;
    SET_GPR_U32(ctx, 31, 0x313010u);
    ctx->pc = 0x31300Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x313008u;
    // 0x31300c: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x313008u, 0x313010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x313010u;
label_313010:
    // 0x313010: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x313010u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
label_313014:
    // 0x313014: 0x2406feff  addiu       $a2, $zero, -0x101
    ctx->pc = 0x313014u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
label_313018:
    // 0x313018: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x313018u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_31301c:
    // 0x31301c: 0x2407fdff  addiu       $a3, $zero, -0x201
    ctx->pc = 0x31301cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
label_313020:
    // 0x313020: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x313020u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_313024:
    // 0x313024: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x313024u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_313028:
    // 0x313028: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x313028u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_31302c:
    // 0x31302c: 0x24a56cb0  addiu       $a1, $a1, 0x6CB0
    ctx->pc = 0x31302cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27824));
label_313030:
    // 0x313030: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x313030u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
label_313034:
    // 0x313034: 0x3442c03f  ori         $v0, $v0, 0xC03F
    ctx->pc = 0x313034u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49215);
label_313038:
    // 0x313038: 0x671824  and         $v1, $v1, $a3
    ctx->pc = 0x313038u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 7));
label_31303c:
    // 0x31303c: 0xae11001c  sw          $s1, 0x1C($s0)
    ctx->pc = 0x31303cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 17));
label_313040:
    // 0x313040: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x313040u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_313044:
    // 0x313044: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x313044u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
label_313048:
    // 0x313048: 0xae050004  sw          $a1, 0x4($s0)
    ctx->pc = 0x313048u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
label_31304c:
    // 0x31304c: 0x34840040  ori         $a0, $a0, 0x40
    ctx->pc = 0x31304cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)64);
label_313050:
    // 0x313050: 0xae502240  sw          $s0, 0x2240($s2)
    ctx->pc = 0x313050u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8768), GPR_U32(ctx, 16));
label_313054:
    // 0x313054: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x313054u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
label_313058:
    // 0x313058: 0x84a40008  lh          $a0, 0x8($a1)
    ctx->pc = 0x313058u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
label_31305c:
    // 0x31305c: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x31305cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_313060:
    // 0x313060: 0x40f809  jalr        $v0
label_313064:
    if (ctx->pc == 0x313064u) {
        ctx->pc = 0x313064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313060u;
        // 0x313064: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x313068u;
        goto label_313068;
    }
    ctx->pc = 0x313060u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x313068u);
        ctx->pc = 0x313064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313060u;
        // 0x313064: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x313060u, 0x313068u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x313068u;
label_313068:
    // 0x313068: 0x10000054  b           . + 4 + (0x54 << 2)
label_31306c:
    if (ctx->pc == 0x31306Cu) {
        ctx->pc = 0x31306Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313068u;
        // 0x31306c: 0x8e422240  lw          $v0, 0x2240($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8768)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x313070u;
        goto label_313070;
    }
    ctx->pc = 0x313068u;
    {
        const bool branch_taken_0x313068 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31306Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313068u;
        // 0x31306c: 0x8e422240  lw          $v0, 0x2240($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8768)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x313068) {
            ctx->pc = 0x3131BCu;
            goto label_3131bc;
        }
    }
    ctx->pc = 0x313070u;
label_313070:
    // 0x313070: 0x3c120089  lui         $s2, 0x89
    ctx->pc = 0x313070u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
label_313074:
    // 0x313074: 0x8e422244  lw          $v0, 0x2244($s2)
    ctx->pc = 0x313074u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8772)));
label_313078:
    // 0x313078: 0x14400051  bnez        $v0, . + 4 + (0x51 << 2)
label_31307c:
    if (ctx->pc == 0x31307Cu) {
        ctx->pc = 0x31307Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313078u;
        // 0x31307c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x313080u;
        goto label_313080;
    }
    ctx->pc = 0x313078u;
    {
        const bool branch_taken_0x313078 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x31307Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313078u;
        // 0x31307c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x313078) {
            ctx->pc = 0x3131C0u;
            goto label_3131c0;
        }
    }
    ctx->pc = 0x313080u;
label_313080:
    // 0x313080: 0xc0b614a  jal         func_2D8528
label_313084:
    if (ctx->pc == 0x313084u) {
        ctx->pc = 0x313084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313080u;
        // 0x313084: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x313088u;
        goto label_313088;
    }
    ctx->pc = 0x313080u;
    SET_GPR_U32(ctx, 31, 0x313088u);
    ctx->pc = 0x313084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x313080u;
    // 0x313084: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x313080u, 0x313088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x313088u;
label_313088:
    // 0x313088: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x313088u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_31308c:
    // 0x31308c: 0x3c110031  lui         $s1, 0x31
    ctx->pc = 0x31308cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)49 << 16));
label_313090:
    // 0x313090: 0x26312ee0  addiu       $s1, $s1, 0x2EE0
    ctx->pc = 0x313090u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 12000));
label_313094:
    // 0x313094: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x313094u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_313098:
    // 0x313098: 0xc0ca318  jal         func_328C60
label_31309c:
    if (ctx->pc == 0x31309Cu) {
        ctx->pc = 0x31309Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313098u;
        // 0x31309c: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3130A0u;
        goto label_3130a0;
    }
    ctx->pc = 0x313098u;
    SET_GPR_U32(ctx, 31, 0x3130A0u);
    ctx->pc = 0x31309Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x313098u;
    // 0x31309c: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x313098u, 0x3130A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3130A0u;
label_3130a0:
    // 0x3130a0: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x3130a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_3130a4:
    // 0x3130a4: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x3130a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_3130a8:
    // 0x3130a8: 0x24637560  addiu       $v1, $v1, 0x7560
    ctx->pc = 0x3130a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30048));
label_3130ac:
    // 0x3130ac: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x3130acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_3130b0:
    // 0x3130b0: 0xc0c447a  jal         func_3111E8
label_3130b4:
    if (ctx->pc == 0x3130B4u) {
        ctx->pc = 0x3130B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3130B0u;
        // 0x3130b4: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3130B8u;
        goto label_3130b8;
    }
    ctx->pc = 0x3130B0u;
    SET_GPR_U32(ctx, 31, 0x3130B8u);
    ctx->pc = 0x3130B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3130B0u;
    // 0x3130b4: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x3130B0u, 0x3130B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3130B8u;
label_3130b8:
    // 0x3130b8: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x3130b8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
label_3130bc:
    // 0x3130bc: 0x2406feff  addiu       $a2, $zero, -0x101
    ctx->pc = 0x3130bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
label_3130c0:
    // 0x3130c0: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x3130c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_3130c4:
    // 0x3130c4: 0x2407fdff  addiu       $a3, $zero, -0x201
    ctx->pc = 0x3130c4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
label_3130c8:
    // 0x3130c8: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x3130c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_3130cc:
    // 0x3130cc: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x3130ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_3130d0:
    // 0x3130d0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x3130d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_3130d4:
    // 0x3130d4: 0x24a56cb0  addiu       $a1, $a1, 0x6CB0
    ctx->pc = 0x3130d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27824));
label_3130d8:
    // 0x3130d8: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x3130d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
label_3130dc:
    // 0x3130dc: 0x3442c03f  ori         $v0, $v0, 0xC03F
    ctx->pc = 0x3130dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49215);
label_3130e0:
    // 0x3130e0: 0x671824  and         $v1, $v1, $a3
    ctx->pc = 0x3130e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 7));
label_3130e4:
    // 0x3130e4: 0xae11001c  sw          $s1, 0x1C($s0)
    ctx->pc = 0x3130e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 17));
label_3130e8:
    // 0x3130e8: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x3130e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_3130ec:
    // 0x3130ec: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x3130ecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
label_3130f0:
    // 0x3130f0: 0xae050004  sw          $a1, 0x4($s0)
    ctx->pc = 0x3130f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
label_3130f4:
    // 0x3130f4: 0x34840040  ori         $a0, $a0, 0x40
    ctx->pc = 0x3130f4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)64);
label_3130f8:
    // 0x3130f8: 0xae502244  sw          $s0, 0x2244($s2)
    ctx->pc = 0x3130f8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8772), GPR_U32(ctx, 16));
label_3130fc:
    // 0x3130fc: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x3130fcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
label_313100:
    // 0x313100: 0x84a40008  lh          $a0, 0x8($a1)
    ctx->pc = 0x313100u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
label_313104:
    // 0x313104: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x313104u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_313108:
    // 0x313108: 0x40f809  jalr        $v0
label_31310c:
    if (ctx->pc == 0x31310Cu) {
        ctx->pc = 0x31310Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313108u;
        // 0x31310c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x313110u;
        goto label_313110;
    }
    ctx->pc = 0x313108u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x313110u);
        ctx->pc = 0x31310Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313108u;
        // 0x31310c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x313108u, 0x313110u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x313110u;
label_313110:
    // 0x313110: 0x1000002a  b           . + 4 + (0x2A << 2)
label_313114:
    if (ctx->pc == 0x313114u) {
        ctx->pc = 0x313114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313110u;
        // 0x313114: 0x8e422244  lw          $v0, 0x2244($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8772)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x313118u;
        goto label_313118;
    }
    ctx->pc = 0x313110u;
    {
        const bool branch_taken_0x313110 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x313114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313110u;
        // 0x313114: 0x8e422244  lw          $v0, 0x2244($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8772)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x313110) {
            ctx->pc = 0x3131BCu;
            goto label_3131bc;
        }
    }
    ctx->pc = 0x313118u;
label_313118:
    // 0x313118: 0x3c120089  lui         $s2, 0x89
    ctx->pc = 0x313118u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
label_31311c:
    // 0x31311c: 0x8e422248  lw          $v0, 0x2248($s2)
    ctx->pc = 0x31311cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8776)));
label_313120:
    // 0x313120: 0x14400027  bnez        $v0, . + 4 + (0x27 << 2)
label_313124:
    if (ctx->pc == 0x313124u) {
        ctx->pc = 0x313124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313120u;
        // 0x313124: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x313128u;
        goto label_313128;
    }
    ctx->pc = 0x313120u;
    {
        const bool branch_taken_0x313120 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x313124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313120u;
        // 0x313124: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x313120) {
            ctx->pc = 0x3131C0u;
            goto label_3131c0;
        }
    }
    ctx->pc = 0x313128u;
label_313128:
    // 0x313128: 0xc0b614a  jal         func_2D8528
label_31312c:
    if (ctx->pc == 0x31312Cu) {
        ctx->pc = 0x31312Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313128u;
        // 0x31312c: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x313130u;
        goto label_313130;
    }
    ctx->pc = 0x313128u;
    SET_GPR_U32(ctx, 31, 0x313130u);
    ctx->pc = 0x31312Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x313128u;
    // 0x31312c: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x313128u, 0x313130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x313130u;
label_313130:
    // 0x313130: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x313130u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_313134:
    // 0x313134: 0x3c110031  lui         $s1, 0x31
    ctx->pc = 0x313134u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)49 << 16));
label_313138:
    // 0x313138: 0x26312f40  addiu       $s1, $s1, 0x2F40
    ctx->pc = 0x313138u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 12096));
label_31313c:
    // 0x31313c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x31313cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_313140:
    // 0x313140: 0xc0ca318  jal         func_328C60
label_313144:
    if (ctx->pc == 0x313144u) {
        ctx->pc = 0x313144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313140u;
        // 0x313144: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x313148u;
        goto label_313148;
    }
    ctx->pc = 0x313140u;
    SET_GPR_U32(ctx, 31, 0x313148u);
    ctx->pc = 0x313144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x313140u;
    // 0x313144: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x313140u, 0x313148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x313148u;
label_313148:
    // 0x313148: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x313148u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_31314c:
    // 0x31314c: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x31314cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_313150:
    // 0x313150: 0x24637560  addiu       $v1, $v1, 0x7560
    ctx->pc = 0x313150u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30048));
label_313154:
    // 0x313154: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x313154u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_313158:
    // 0x313158: 0xc0c447a  jal         func_3111E8
label_31315c:
    if (ctx->pc == 0x31315Cu) {
        ctx->pc = 0x31315Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313158u;
        // 0x31315c: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x313160u;
        goto label_313160;
    }
    ctx->pc = 0x313158u;
    SET_GPR_U32(ctx, 31, 0x313160u);
    ctx->pc = 0x31315Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x313158u;
    // 0x31315c: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x313158u, 0x313160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x313160u;
label_313160:
    // 0x313160: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x313160u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
label_313164:
    // 0x313164: 0x2406feff  addiu       $a2, $zero, -0x101
    ctx->pc = 0x313164u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
label_313168:
    // 0x313168: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x313168u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_31316c:
    // 0x31316c: 0x2407fdff  addiu       $a3, $zero, -0x201
    ctx->pc = 0x31316cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
label_313170:
    // 0x313170: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x313170u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_313174:
    // 0x313174: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x313174u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_313178:
    // 0x313178: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x313178u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_31317c:
    // 0x31317c: 0x24a56cb0  addiu       $a1, $a1, 0x6CB0
    ctx->pc = 0x31317cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27824));
label_313180:
    // 0x313180: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x313180u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
label_313184:
    // 0x313184: 0x3442c03f  ori         $v0, $v0, 0xC03F
    ctx->pc = 0x313184u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49215);
label_313188:
    // 0x313188: 0x671824  and         $v1, $v1, $a3
    ctx->pc = 0x313188u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 7));
label_31318c:
    // 0x31318c: 0xae11001c  sw          $s1, 0x1C($s0)
    ctx->pc = 0x31318cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 17));
label_313190:
    // 0x313190: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x313190u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_313194:
    // 0x313194: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x313194u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
label_313198:
    // 0x313198: 0xae050004  sw          $a1, 0x4($s0)
    ctx->pc = 0x313198u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
label_31319c:
    // 0x31319c: 0x34840040  ori         $a0, $a0, 0x40
    ctx->pc = 0x31319cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)64);
label_3131a0:
    // 0x3131a0: 0xae502248  sw          $s0, 0x2248($s2)
    ctx->pc = 0x3131a0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8776), GPR_U32(ctx, 16));
label_3131a4:
    // 0x3131a4: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x3131a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
label_3131a8:
    // 0x3131a8: 0x84a40008  lh          $a0, 0x8($a1)
    ctx->pc = 0x3131a8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
label_3131ac:
    // 0x3131ac: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x3131acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_3131b0:
    // 0x3131b0: 0x40f809  jalr        $v0
label_3131b4:
    if (ctx->pc == 0x3131B4u) {
        ctx->pc = 0x3131B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3131B0u;
        // 0x3131b4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3131B8u;
        goto label_3131b8;
    }
    ctx->pc = 0x3131B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3131B8u);
        ctx->pc = 0x3131B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3131B0u;
        // 0x3131b4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3131B0u, 0x3131B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3131B8u;
label_3131b8:
    // 0x3131b8: 0x8e422248  lw          $v0, 0x2248($s2)
    ctx->pc = 0x3131b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8776)));
label_3131bc:
    // 0x3131bc: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3131bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3131c0:
    // 0x3131c0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3131c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3131c4:
    // 0x3131c4: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3131c4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3131c8:
    // 0x3131c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3131c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3131cc:
    // 0x3131cc: 0x3e00008  jr          $ra
label_3131d0:
    if (ctx->pc == 0x3131D0u) {
        ctx->pc = 0x3131D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3131CCu;
        // 0x3131d0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3131D4u;
        goto label_fallthrough_0x3131cc;
    }
    ctx->pc = 0x3131CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3131D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3131CCu;
        // 0x3131d0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3131CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3131cc:
    ctx->pc = 0x3131D4u;
}
