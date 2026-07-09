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

// Function: sub_003F1F38
// Address: 0x3f1f38 - 0x3f2150
void sub_003F1F38_0x3f1f38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003F1F38_0x3f1f38");
#endif

    switch (ctx->pc) {
        case 0x3f1f38u: goto label_3f1f38;
        case 0x3f1f3cu: goto label_3f1f3c;
        case 0x3f1f40u: goto label_3f1f40;
        case 0x3f1f44u: goto label_3f1f44;
        case 0x3f1f48u: goto label_3f1f48;
        case 0x3f1f4cu: goto label_3f1f4c;
        case 0x3f1f50u: goto label_3f1f50;
        case 0x3f1f54u: goto label_3f1f54;
        case 0x3f1f58u: goto label_3f1f58;
        case 0x3f1f5cu: goto label_3f1f5c;
        case 0x3f1f60u: goto label_3f1f60;
        case 0x3f1f64u: goto label_3f1f64;
        case 0x3f1f68u: goto label_3f1f68;
        case 0x3f1f6cu: goto label_3f1f6c;
        case 0x3f1f70u: goto label_3f1f70;
        case 0x3f1f74u: goto label_3f1f74;
        case 0x3f1f78u: goto label_3f1f78;
        case 0x3f1f7cu: goto label_3f1f7c;
        case 0x3f1f80u: goto label_3f1f80;
        case 0x3f1f84u: goto label_3f1f84;
        case 0x3f1f88u: goto label_3f1f88;
        case 0x3f1f8cu: goto label_3f1f8c;
        case 0x3f1f90u: goto label_3f1f90;
        case 0x3f1f94u: goto label_3f1f94;
        case 0x3f1f98u: goto label_3f1f98;
        case 0x3f1f9cu: goto label_3f1f9c;
        case 0x3f1fa0u: goto label_3f1fa0;
        case 0x3f1fa4u: goto label_3f1fa4;
        case 0x3f1fa8u: goto label_3f1fa8;
        case 0x3f1facu: goto label_3f1fac;
        case 0x3f1fb0u: goto label_3f1fb0;
        case 0x3f1fb4u: goto label_3f1fb4;
        case 0x3f1fb8u: goto label_3f1fb8;
        case 0x3f1fbcu: goto label_3f1fbc;
        case 0x3f1fc0u: goto label_3f1fc0;
        case 0x3f1fc4u: goto label_3f1fc4;
        case 0x3f1fc8u: goto label_3f1fc8;
        case 0x3f1fccu: goto label_3f1fcc;
        case 0x3f1fd0u: goto label_3f1fd0;
        case 0x3f1fd4u: goto label_3f1fd4;
        case 0x3f1fd8u: goto label_3f1fd8;
        case 0x3f1fdcu: goto label_3f1fdc;
        case 0x3f1fe0u: goto label_3f1fe0;
        case 0x3f1fe4u: goto label_3f1fe4;
        case 0x3f1fe8u: goto label_3f1fe8;
        case 0x3f1fecu: goto label_3f1fec;
        case 0x3f1ff0u: goto label_3f1ff0;
        case 0x3f1ff4u: goto label_3f1ff4;
        case 0x3f1ff8u: goto label_3f1ff8;
        case 0x3f1ffcu: goto label_3f1ffc;
        case 0x3f2000u: goto label_3f2000;
        case 0x3f2004u: goto label_3f2004;
        case 0x3f2008u: goto label_3f2008;
        case 0x3f200cu: goto label_3f200c;
        case 0x3f2010u: goto label_3f2010;
        case 0x3f2014u: goto label_3f2014;
        case 0x3f2018u: goto label_3f2018;
        case 0x3f201cu: goto label_3f201c;
        case 0x3f2020u: goto label_3f2020;
        case 0x3f2024u: goto label_3f2024;
        case 0x3f2028u: goto label_3f2028;
        case 0x3f202cu: goto label_3f202c;
        case 0x3f2030u: goto label_3f2030;
        case 0x3f2034u: goto label_3f2034;
        case 0x3f2038u: goto label_3f2038;
        case 0x3f203cu: goto label_3f203c;
        case 0x3f2040u: goto label_3f2040;
        case 0x3f2044u: goto label_3f2044;
        case 0x3f2048u: goto label_3f2048;
        case 0x3f204cu: goto label_3f204c;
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
        case 0x3f214cu: goto label_3f214c;
        default: break;
    }

    ctx->pc = 0x3f1f38u;

label_3f1f38:
    // 0x3f1f38: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x3f1f38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_3f1f3c:
    // 0x3f1f3c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x3f1f3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_3f1f40:
    // 0x3f1f40: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x3f1f40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_3f1f44:
    // 0x3f1f44: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x3f1f44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_3f1f48:
    // 0x3f1f48: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3f1f48u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3f1f4c:
    // 0x3f1f4c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x3f1f4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_3f1f50:
    // 0x3f1f50: 0x8e225474  lw          $v0, 0x5474($s1)
    ctx->pc = 0x3f1f50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 21620)));
label_3f1f54:
    // 0x3f1f54: 0x1040002b  beqz        $v0, . + 4 + (0x2B << 2)
label_3f1f58:
    if (ctx->pc == 0x3F1F58u) {
        ctx->pc = 0x3F1F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F1F54u;
        // 0x3f1f58: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F1F5Cu;
        goto label_3f1f5c;
    }
    ctx->pc = 0x3F1F54u;
    {
        const bool branch_taken_0x3f1f54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F1F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F1F54u;
        // 0x3f1f58: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f1f54) {
            ctx->pc = 0x3F2004u;
            goto label_3f2004;
        }
    }
    ctx->pc = 0x3F1F5Cu;
label_3f1f5c:
    // 0x3f1f5c: 0x26255480  addiu       $a1, $s1, 0x5480
    ctx->pc = 0x3f1f5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 21632));
label_3f1f60:
    // 0x3f1f60: 0xc0fca1c  jal         func_3F2870
label_3f1f64:
    if (ctx->pc == 0x3F1F64u) {
        ctx->pc = 0x3F1F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F1F60u;
        // 0x3f1f64: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F1F68u;
        goto label_3f1f68;
    }
    ctx->pc = 0x3F1F60u;
    SET_GPR_U32(ctx, 31, 0x3F1F68u);
    ctx->pc = 0x3F1F64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F1F60u;
    // 0x3f1f64: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F2870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F2870u, 0x3F1F60u, 0x3F1F68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F1F68u;
label_3f1f68:
    // 0x3f1f68: 0x4400026  bltz        $v0, . + 4 + (0x26 << 2)
label_3f1f6c:
    if (ctx->pc == 0x3F1F6Cu) {
        ctx->pc = 0x3F1F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F1F68u;
        // 0x3f1f6c: 0x3c020010  lui         $v0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F1F70u;
        goto label_3f1f70;
    }
    ctx->pc = 0x3F1F68u;
    {
        const bool branch_taken_0x3f1f68 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x3F1F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F1F68u;
        // 0x3f1f6c: 0x3c020010  lui         $v0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f1f68) {
            ctx->pc = 0x3F2004u;
            goto label_3f2004;
        }
    }
    ctx->pc = 0x3F1F70u;
label_3f1f70:
    // 0x3f1f70: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x3f1f70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_3f1f74:
    // 0x3f1f74: 0x245219e0  addiu       $s2, $v0, 0x19E0
    ctx->pc = 0x3f1f74u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 6624));
label_3f1f78:
    // 0x3f1f78: 0xc0f7284  jal         func_3DCA10
label_3f1f7c:
    if (ctx->pc == 0x3F1F7Cu) {
        ctx->pc = 0x3F1F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F1F78u;
        // 0x3f1f7c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F1F80u;
        goto label_3f1f80;
    }
    ctx->pc = 0x3F1F78u;
    SET_GPR_U32(ctx, 31, 0x3F1F80u);
    ctx->pc = 0x3F1F7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F1F78u;
    // 0x3f1f7c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3F1F78u, 0x3F1F80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F1F80u;
label_3f1f80:
    // 0x3f1f80: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3f1f80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3f1f84:
    // 0x3f1f84: 0xc0f73f0  jal         func_3DCFC0
label_3f1f88:
    if (ctx->pc == 0x3F1F88u) {
        ctx->pc = 0x3F1F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F1F84u;
        // 0x3f1f88: 0x2405fffb  addiu       $a1, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F1F8Cu;
        goto label_3f1f8c;
    }
    ctx->pc = 0x3F1F84u;
    SET_GPR_U32(ctx, 31, 0x3F1F8Cu);
    ctx->pc = 0x3F1F88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F1F84u;
    // 0x3f1f88: 0x2405fffb  addiu       $a1, $zero, -0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3F1F84u, 0x3F1F8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F1F8Cu;
label_3f1f8c:
    // 0x3f1f8c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3f1f8cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3f1f90:
    // 0x3f1f90: 0x2402fffb  addiu       $v0, $zero, -0x5
    ctx->pc = 0x3f1f90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
label_3f1f94:
    // 0x3f1f94: 0x54e2000a  bnel        $a3, $v0, . + 4 + (0xA << 2)
label_3f1f98:
    if (ctx->pc == 0x3F1F98u) {
        ctx->pc = 0x3F1F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F1F94u;
        // 0x3f1f98: 0x263054a0  addiu       $s0, $s1, 0x54A0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 21664));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F1F9Cu;
        goto label_3f1f9c;
    }
    ctx->pc = 0x3F1F94u;
    {
        const bool branch_taken_0x3f1f94 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 2));
        if (branch_taken_0x3f1f94) {
            ctx->pc = 0x3F1F98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F1F94u;
            // 0x3f1f98: 0x263054a0  addiu       $s0, $s1, 0x54A0 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 21664));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F1FC0u;
            goto label_3f1fc0;
        }
    }
    ctx->pc = 0x3F1F9Cu;
label_3f1f9c:
    // 0x3f1f9c: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x3f1f9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_3f1fa0:
    // 0x3f1fa0: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3f1fa0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
label_3f1fa4:
    // 0x3f1fa4: 0xc0f7284  jal         func_3DCA10
label_3f1fa8:
    if (ctx->pc == 0x3F1FA8u) {
        ctx->pc = 0x3F1FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F1FA4u;
        // 0x3f1fa8: 0x24a519e8  addiu       $a1, $a1, 0x19E8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6632));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F1FACu;
        goto label_3f1fac;
    }
    ctx->pc = 0x3F1FA4u;
    SET_GPR_U32(ctx, 31, 0x3F1FACu);
    ctx->pc = 0x3F1FA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F1FA4u;
    // 0x3f1fa8: 0x24a519e8  addiu       $a1, $a1, 0x19E8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6632));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3F1FA4u, 0x3F1FACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F1FACu;
label_3f1fac:
    // 0x3f1fac: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3f1facu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3f1fb0:
    // 0x3f1fb0: 0xc0f73f0  jal         func_3DCFC0
label_3f1fb4:
    if (ctx->pc == 0x3F1FB4u) {
        ctx->pc = 0x3F1FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F1FB0u;
        // 0x3f1fb4: 0x2405fffb  addiu       $a1, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F1FB8u;
        goto label_3f1fb8;
    }
    ctx->pc = 0x3F1FB0u;
    SET_GPR_U32(ctx, 31, 0x3F1FB8u);
    ctx->pc = 0x3F1FB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F1FB0u;
    // 0x3f1fb4: 0x2405fffb  addiu       $a1, $zero, -0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3F1FB0u, 0x3F1FB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F1FB8u;
label_3f1fb8:
    // 0x3f1fb8: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3f1fb8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3f1fbc:
    // 0x3f1fbc: 0x263054a0  addiu       $s0, $s1, 0x54A0
    ctx->pc = 0x3f1fbcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 21664));
label_3f1fc0:
    // 0x3f1fc0: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x3f1fc0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3f1fc4:
    // 0x3f1fc4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3f1fc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3f1fc8:
    // 0x3f1fc8: 0xc0f7350  jal         func_3DCD40
label_3f1fcc:
    if (ctx->pc == 0x3F1FCCu) {
        ctx->pc = 0x3F1FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F1FC8u;
        // 0x3f1fcc: 0x24050040  addiu       $a1, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F1FD0u;
        goto label_3f1fd0;
    }
    ctx->pc = 0x3F1FC8u;
    SET_GPR_U32(ctx, 31, 0x3F1FD0u);
    ctx->pc = 0x3F1FCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F1FC8u;
    // 0x3f1fcc: 0x24050040  addiu       $a1, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCD40u, 0x3F1FC8u, 0x3F1FD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F1FD0u;
label_3f1fd0:
    // 0x3f1fd0: 0x8e2354e0  lw          $v1, 0x54E0($s1)
    ctx->pc = 0x3f1fd0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 21728)));
label_3f1fd4:
    // 0x3f1fd4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3f1fd4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3f1fd8:
    // 0x3f1fd8: 0x8e24545c  lw          $a0, 0x545C($s1)
    ctx->pc = 0x3f1fd8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 21596)));
label_3f1fdc:
    // 0x3f1fdc: 0x8e225474  lw          $v0, 0x5474($s1)
    ctx->pc = 0x3f1fdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 21620)));
label_3f1fe0:
    // 0x3f1fe0: 0x8e265478  lw          $a2, 0x5478($s1)
    ctx->pc = 0x3f1fe0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 21624)));
label_3f1fe4:
    // 0x3f1fe4: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x3f1fe4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
label_3f1fe8:
    // 0x3f1fe8: 0xafb00010  sw          $s0, 0x10($sp)
    ctx->pc = 0x3f1fe8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 16));
label_3f1fec:
    // 0x3f1fec: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x3f1fecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_3f1ff0:
    // 0x3f1ff0: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x3f1ff0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
label_3f1ff4:
    // 0x3f1ff4: 0x40f809  jalr        $v0
label_3f1ff8:
    if (ctx->pc == 0x3F1FF8u) {
        ctx->pc = 0x3F1FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F1FF4u;
        // 0x3f1ff8: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F1FFCu;
        goto label_3f1ffc;
    }
    ctx->pc = 0x3F1FF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3F1FFCu);
        ctx->pc = 0x3F1FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F1FF4u;
        // 0x3f1ff8: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F1FF4u, 0x3F1FFCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3F1FFCu;
label_3f1ffc:
    // 0x3f1ffc: 0xc0fc7ba  jal         func_3F1EE8
label_3f2000:
    if (ctx->pc == 0x3F2000u) {
        ctx->pc = 0x3F2000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F1FFCu;
        // 0x3f2000: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F2004u;
        goto label_3f2004;
    }
    ctx->pc = 0x3F1FFCu;
    SET_GPR_U32(ctx, 31, 0x3F2004u);
    ctx->pc = 0x3F2000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F1FFCu;
    // 0x3f2000: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F1EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F1EE8u, 0x3F1FFCu, 0x3F2004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F2004u;
label_3f2004:
    // 0x3f2004: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x3f2004u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3f2008:
    // 0x3f2008: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x3f2008u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3f200c:
    // 0x3f200c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x3f200cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3f2010:
    // 0x3f2010: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x3f2010u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_3f2014:
    // 0x3f2014: 0x3e00008  jr          $ra
label_3f2018:
    if (ctx->pc == 0x3F2018u) {
        ctx->pc = 0x3F2018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F2014u;
        // 0x3f2018: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F201Cu;
        goto label_3f201c;
    }
    ctx->pc = 0x3F2014u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F2018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F2014u;
        // 0x3f2018: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F2014u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F201Cu;
label_3f201c:
    // 0x3f201c: 0x0  nop
    ctx->pc = 0x3f201cu;
    // NOP
label_3f2020:
    // 0x3f2020: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3f2020u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3f2024:
    // 0x3f2024: 0x3c022b72  lui         $v0, 0x2B72
    ctx->pc = 0x3f2024u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)11122 << 16));
label_3f2028:
    // 0x3f2028: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3f2028u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3f202c:
    // 0x3f202c: 0x34426f6d  ori         $v0, $v0, 0x6F6D
    ctx->pc = 0x3f202cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28525);
label_3f2030:
    // 0x3f2030: 0x8ca30008  lw          $v1, 0x8($a1)
    ctx->pc = 0x3f2030u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
label_3f2034:
    // 0x3f2034: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
label_3f2038:
    if (ctx->pc == 0x3F2038u) {
        ctx->pc = 0x3F2038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F2034u;
        // 0x3f2038: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F203Cu;
        goto label_3f203c;
    }
    ctx->pc = 0x3F2034u;
    {
        const bool branch_taken_0x3f2034 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3F2038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F2034u;
        // 0x3f2038: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f2034) {
            ctx->pc = 0x3F2044u;
            goto label_3f2044;
        }
    }
    ctx->pc = 0x3F203Cu;
label_3f203c:
    // 0x3f203c: 0xc0fc7ce  jal         func_3F1F38
label_3f2040:
    if (ctx->pc == 0x3F2040u) {
        ctx->pc = 0x3F2044u;
        goto label_3f2044;
    }
    ctx->pc = 0x3F203Cu;
    SET_GPR_U32(ctx, 31, 0x3F2044u);
    ctx->pc = 0x3F1F38u;
    goto label_3f1f38;
    ctx->pc = 0x3F2044u;
label_3f2044:
    // 0x3f2044: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3f2044u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3f2048:
    // 0x3f2048: 0x3e00008  jr          $ra
label_3f204c:
    if (ctx->pc == 0x3F204Cu) {
        ctx->pc = 0x3F204Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F2048u;
        // 0x3f204c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F2050u;
        goto label_3f2050;
    }
    ctx->pc = 0x3F2048u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F204Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F2048u;
        // 0x3f204c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F2048u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F2050u;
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
    goto label_3f1f38;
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
        goto label_3f214c;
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
    ctx->pc = 0x3F214Cu;
label_3f214c:
    // 0x3f214c: 0x0  nop
    ctx->pc = 0x3f214cu;
    // NOP
}
