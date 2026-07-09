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

// Function: FUN_002e1f68
// Address: 0x2e1f68 - 0x2e218c
void FUN_002e1f68_0x2e1f68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002e1f68_0x2e1f68");
#endif

    switch (ctx->pc) {
        case 0x2e1f68u: goto label_2e1f68;
        case 0x2e1f6cu: goto label_2e1f6c;
        case 0x2e1f70u: goto label_2e1f70;
        case 0x2e1f74u: goto label_2e1f74;
        case 0x2e1f78u: goto label_2e1f78;
        case 0x2e1f7cu: goto label_2e1f7c;
        case 0x2e1f80u: goto label_2e1f80;
        case 0x2e1f84u: goto label_2e1f84;
        case 0x2e1f88u: goto label_2e1f88;
        case 0x2e1f8cu: goto label_2e1f8c;
        case 0x2e1f90u: goto label_2e1f90;
        case 0x2e1f94u: goto label_2e1f94;
        case 0x2e1f98u: goto label_2e1f98;
        case 0x2e1f9cu: goto label_2e1f9c;
        case 0x2e1fa0u: goto label_2e1fa0;
        case 0x2e1fa4u: goto label_2e1fa4;
        case 0x2e1fa8u: goto label_2e1fa8;
        case 0x2e1facu: goto label_2e1fac;
        case 0x2e1fb0u: goto label_2e1fb0;
        case 0x2e1fb4u: goto label_2e1fb4;
        case 0x2e1fb8u: goto label_2e1fb8;
        case 0x2e1fbcu: goto label_2e1fbc;
        case 0x2e1fc0u: goto label_2e1fc0;
        case 0x2e1fc4u: goto label_2e1fc4;
        case 0x2e1fc8u: goto label_2e1fc8;
        case 0x2e1fccu: goto label_2e1fcc;
        case 0x2e1fd0u: goto label_2e1fd0;
        case 0x2e1fd4u: goto label_2e1fd4;
        case 0x2e1fd8u: goto label_2e1fd8;
        case 0x2e1fdcu: goto label_2e1fdc;
        case 0x2e1fe0u: goto label_2e1fe0;
        case 0x2e1fe4u: goto label_2e1fe4;
        case 0x2e1fe8u: goto label_2e1fe8;
        case 0x2e1fecu: goto label_2e1fec;
        case 0x2e1ff0u: goto label_2e1ff0;
        case 0x2e1ff4u: goto label_2e1ff4;
        case 0x2e1ff8u: goto label_2e1ff8;
        case 0x2e1ffcu: goto label_2e1ffc;
        case 0x2e2000u: goto label_2e2000;
        case 0x2e2004u: goto label_2e2004;
        case 0x2e2008u: goto label_2e2008;
        case 0x2e200cu: goto label_2e200c;
        case 0x2e2010u: goto label_2e2010;
        case 0x2e2014u: goto label_2e2014;
        case 0x2e2018u: goto label_2e2018;
        case 0x2e201cu: goto label_2e201c;
        case 0x2e2020u: goto label_2e2020;
        case 0x2e2024u: goto label_2e2024;
        case 0x2e2028u: goto label_2e2028;
        case 0x2e202cu: goto label_2e202c;
        case 0x2e2030u: goto label_2e2030;
        case 0x2e2034u: goto label_2e2034;
        case 0x2e2038u: goto label_2e2038;
        case 0x2e203cu: goto label_2e203c;
        case 0x2e2040u: goto label_2e2040;
        case 0x2e2044u: goto label_2e2044;
        case 0x2e2048u: goto label_2e2048;
        case 0x2e204cu: goto label_2e204c;
        case 0x2e2050u: goto label_2e2050;
        case 0x2e2054u: goto label_2e2054;
        case 0x2e2058u: goto label_2e2058;
        case 0x2e205cu: goto label_2e205c;
        case 0x2e2060u: goto label_2e2060;
        case 0x2e2064u: goto label_2e2064;
        case 0x2e2068u: goto label_2e2068;
        case 0x2e206cu: goto label_2e206c;
        case 0x2e2070u: goto label_2e2070;
        case 0x2e2074u: goto label_2e2074;
        case 0x2e2078u: goto label_2e2078;
        case 0x2e207cu: goto label_2e207c;
        case 0x2e2080u: goto label_2e2080;
        case 0x2e2084u: goto label_2e2084;
        case 0x2e2088u: goto label_2e2088;
        case 0x2e208cu: goto label_2e208c;
        case 0x2e2090u: goto label_2e2090;
        case 0x2e2094u: goto label_2e2094;
        case 0x2e2098u: goto label_2e2098;
        case 0x2e209cu: goto label_2e209c;
        case 0x2e20a0u: goto label_2e20a0;
        case 0x2e20a4u: goto label_2e20a4;
        case 0x2e20a8u: goto label_2e20a8;
        case 0x2e20acu: goto label_2e20ac;
        case 0x2e20b0u: goto label_2e20b0;
        case 0x2e20b4u: goto label_2e20b4;
        case 0x2e20b8u: goto label_2e20b8;
        case 0x2e20bcu: goto label_2e20bc;
        case 0x2e20c0u: goto label_2e20c0;
        case 0x2e20c4u: goto label_2e20c4;
        case 0x2e20c8u: goto label_2e20c8;
        case 0x2e20ccu: goto label_2e20cc;
        case 0x2e20d0u: goto label_2e20d0;
        case 0x2e20d4u: goto label_2e20d4;
        case 0x2e20d8u: goto label_2e20d8;
        case 0x2e20dcu: goto label_2e20dc;
        case 0x2e20e0u: goto label_2e20e0;
        case 0x2e20e4u: goto label_2e20e4;
        case 0x2e20e8u: goto label_2e20e8;
        case 0x2e20ecu: goto label_2e20ec;
        case 0x2e20f0u: goto label_2e20f0;
        case 0x2e20f4u: goto label_2e20f4;
        case 0x2e20f8u: goto label_2e20f8;
        case 0x2e20fcu: goto label_2e20fc;
        case 0x2e2100u: goto label_2e2100;
        case 0x2e2104u: goto label_2e2104;
        case 0x2e2108u: goto label_2e2108;
        case 0x2e210cu: goto label_2e210c;
        case 0x2e2110u: goto label_2e2110;
        case 0x2e2114u: goto label_2e2114;
        case 0x2e2118u: goto label_2e2118;
        case 0x2e211cu: goto label_2e211c;
        case 0x2e2120u: goto label_2e2120;
        case 0x2e2124u: goto label_2e2124;
        case 0x2e2128u: goto label_2e2128;
        case 0x2e212cu: goto label_2e212c;
        case 0x2e2130u: goto label_2e2130;
        case 0x2e2134u: goto label_2e2134;
        case 0x2e2138u: goto label_2e2138;
        case 0x2e213cu: goto label_2e213c;
        case 0x2e2140u: goto label_2e2140;
        case 0x2e2144u: goto label_2e2144;
        case 0x2e2148u: goto label_2e2148;
        case 0x2e214cu: goto label_2e214c;
        case 0x2e2150u: goto label_2e2150;
        case 0x2e2154u: goto label_2e2154;
        case 0x2e2158u: goto label_2e2158;
        case 0x2e215cu: goto label_2e215c;
        case 0x2e2160u: goto label_2e2160;
        case 0x2e2164u: goto label_2e2164;
        case 0x2e2168u: goto label_2e2168;
        case 0x2e216cu: goto label_2e216c;
        case 0x2e2170u: goto label_2e2170;
        case 0x2e2174u: goto label_2e2174;
        case 0x2e2178u: goto label_2e2178;
        case 0x2e217cu: goto label_2e217c;
        case 0x2e2180u: goto label_2e2180;
        case 0x2e2184u: goto label_2e2184;
        case 0x2e2188u: goto label_2e2188;
        default: break;
    }

    ctx->pc = 0x2e1f68u;

label_2e1f68:
    // 0x2e1f68: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2e1f68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_2e1f6c:
    // 0x2e1f6c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x2e1f6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_2e1f70:
    // 0x2e1f70: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x2e1f70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_2e1f74:
    // 0x2e1f74: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2e1f74u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2e1f78:
    // 0x2e1f78: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x2e1f78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_2e1f7c:
    // 0x2e1f7c: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x2e1f7cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2e1f80:
    // 0x2e1f80: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x2e1f80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_2e1f84:
    // 0x2e1f84: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2e1f84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_2e1f88:
    // 0x2e1f88: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2e1f88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e1f8c:
    // 0x2e1f8c: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x2e1f8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2e1f90:
    // 0x2e1f90: 0x2443ffff  addiu       $v1, $v0, -0x1
    ctx->pc = 0x2e1f90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2e1f94:
    // 0x2e1f94: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2e1f94u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2e1f98:
    // 0x2e1f98: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2e1f98u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2e1f9c:
    // 0x2e1f9c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2e1f9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_2e1fa0:
    // 0x2e1fa0: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2e1fa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2e1fa4:
    // 0x2e1fa4: 0x8c70fffc  lw          $s0, -0x4($v1)
    ctx->pc = 0x2e1fa4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
label_2e1fa8:
    // 0x2e1fa8: 0x8c52fffc  lw          $s2, -0x4($v0)
    ctx->pc = 0x2e1fa8u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
label_2e1fac:
    // 0x2e1fac: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x2e1facu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_2e1fb0:
    // 0x2e1fb0: 0x84a40028  lh          $a0, 0x28($a1)
    ctx->pc = 0x2e1fb0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 40)));
label_2e1fb4:
    // 0x2e1fb4: 0x8ca2002c  lw          $v0, 0x2C($a1)
    ctx->pc = 0x2e1fb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 44)));
label_2e1fb8:
    // 0x2e1fb8: 0x40f809  jalr        $v0
label_2e1fbc:
    if (ctx->pc == 0x2E1FBCu) {
        ctx->pc = 0x2E1FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1FB8u;
        // 0x2e1fbc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E1FC0u;
        goto label_2e1fc0;
    }
    ctx->pc = 0x2E1FB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2E1FC0u);
        ctx->pc = 0x2E1FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1FB8u;
        // 0x2e1fbc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E1FB8u, 0x2E1FC0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E1FC0u;
label_2e1fc0:
    // 0x2e1fc0: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
label_2e1fc4:
    if (ctx->pc == 0x2E1FC4u) {
        ctx->pc = 0x2E1FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1FC0u;
        // 0x2e1fc4: 0x3c060089  lui         $a2, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E1FC8u;
        goto label_2e1fc8;
    }
    ctx->pc = 0x2E1FC0u;
    {
        const bool branch_taken_0x2e1fc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E1FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1FC0u;
        // 0x2e1fc4: 0x3c060089  lui         $a2, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e1fc0) {
            ctx->pc = 0x2E2038u;
            goto label_2e2038;
        }
    }
    ctx->pc = 0x2E1FC8u;
label_2e1fc8:
    // 0x2e1fc8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2e1fc8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2e1fcc:
    // 0x2e1fcc: 0x94c32cc8  lhu         $v1, 0x2CC8($a2)
    ctx->pc = 0x2e1fccu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 11464)));
label_2e1fd0:
    // 0x2e1fd0: 0x24c22cc8  addiu       $v0, $a2, 0x2CC8
    ctx->pc = 0x2e1fd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 11464));
label_2e1fd4:
    // 0x2e1fd4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2e1fd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2e1fd8:
    // 0x2e1fd8: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x2e1fd8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_2e1fdc:
    // 0x2e1fdc: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2e1fdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2e1fe0:
    // 0x2e1fe0: 0xc0c5c68  jal         func_3171A0
label_2e1fe4:
    if (ctx->pc == 0x2E1FE4u) {
        ctx->pc = 0x2E1FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1FE0u;
        // 0x2e1fe4: 0xa4c32cc8  sh          $v1, 0x2CC8($a2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 6), 11464), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E1FE8u;
        goto label_2e1fe8;
    }
    ctx->pc = 0x2E1FE0u;
    SET_GPR_U32(ctx, 31, 0x2E1FE8u);
    ctx->pc = 0x2E1FE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E1FE0u;
    // 0x2e1fe4: 0xa4c32cc8  sh          $v1, 0x2CC8($a2) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 6), 11464), (uint16_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3171A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3171A0u, 0x2E1FE0u, 0x2E1FE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E1FE8u;
label_2e1fe8:
    // 0x2e1fe8: 0x8e660008  lw          $a2, 0x8($s3)
    ctx->pc = 0x2e1fe8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_2e1fec:
    // 0x2e1fec: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2e1fecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2e1ff0:
    // 0x2e1ff0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2e1ff0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2e1ff4:
    // 0x2e1ff4: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x2e1ff4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2e1ff8:
    // 0x2e1ff8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x2e1ff8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2e1ffc:
    // 0x2e1ffc: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x2e1ffcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e2000:
    // 0x2e2000: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x2e2000u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e2004:
    // 0x2e2004: 0xc0b6668  jal         func_2D99A0
label_2e2008:
    if (ctx->pc == 0x2E2008u) {
        ctx->pc = 0x2E2008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2004u;
        // 0x2e2008: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E200Cu;
        goto label_2e200c;
    }
    ctx->pc = 0x2E2004u;
    SET_GPR_U32(ctx, 31, 0x2E200Cu);
    ctx->pc = 0x2E2008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E2004u;
    // 0x2e2008: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D99A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D99A0u, 0x2E2004u, 0x2E200Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E200Cu;
label_2e200c:
    // 0x2e200c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2e200cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2e2010:
    // 0x2e2010: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2e2010u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2e2014:
    // 0x2e2014: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2e2014u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2e2018:
    // 0x2e2018: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2e2018u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2e201c:
    // 0x2e201c: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2e2020:
    if (ctx->pc == 0x2E2020u) {
        ctx->pc = 0x2E2020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E201Cu;
        // 0x2e2020: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E2024u;
        goto label_2e2024;
    }
    ctx->pc = 0x2E201Cu;
    {
        const bool branch_taken_0x2e201c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E2020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E201Cu;
        // 0x2e2020: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e201c) {
            ctx->pc = 0x2E2038u;
            goto label_2e2038;
        }
    }
    ctx->pc = 0x2E2024u;
label_2e2024:
    // 0x2e2024: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2e2024u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2e2028:
    // 0x2e2028: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2e2028u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2e202c:
    // 0x2e202c: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2e202cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2e2030:
    // 0x2e2030: 0xa0f809  jalr        $a1
label_2e2034:
    if (ctx->pc == 0x2E2034u) {
        ctx->pc = 0x2E2038u;
        goto label_2e2038;
    }
    ctx->pc = 0x2E2030u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E2038u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E2030u, 0x2E2038u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E2038u;
label_2e2038:
    // 0x2e2038: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2e2038u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e203c:
    // 0x2e203c: 0x24130002  addiu       $s3, $zero, 0x2
    ctx->pc = 0x2e203cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_2e2040:
    // 0x2e2040: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x2e2040u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
label_2e2044:
    // 0x2e2044: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
label_2e2048:
    if (ctx->pc == 0x2E2048u) {
        ctx->pc = 0x2E2048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2044u;
        // 0x2e2048: 0x3c120089  lui         $s2, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E204Cu;
        goto label_2e204c;
    }
    ctx->pc = 0x2E2044u;
    {
        const bool branch_taken_0x2e2044 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E2048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2044u;
        // 0x2e2048: 0x3c120089  lui         $s2, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e2044) {
            ctx->pc = 0x2E2098u;
            goto label_2e2098;
        }
    }
    ctx->pc = 0x2E204Cu;
label_2e204c:
    // 0x2e204c: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x2e204cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e2050:
    // 0x2e2050: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2e2050u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e2054:
    // 0x2e2054: 0x0  nop
    ctx->pc = 0x2e2054u;
    // NOP
label_2e2058:
    // 0x2e2058: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x2e2058u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2e205c:
    // 0x2e205c: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x2e205cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_2e2060:
    // 0x2e2060: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2e2060u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2e2064:
    // 0x2e2064: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2e2064u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_2e2068:
    // 0x2e2068: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e2068u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2e206c:
    // 0x2e206c: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x2e206cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2e2070:
    // 0x2e2070: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x2e2070u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2e2074:
    // 0x2e2074: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x2e2074u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_2e2078:
    // 0x2e2078: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x2e2078u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_2e207c:
    // 0x2e207c: 0xa0f809  jalr        $a1
label_2e2080:
    if (ctx->pc == 0x2E2080u) {
        ctx->pc = 0x2E2080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E207Cu;
        // 0x2e2080: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E2084u;
        goto label_2e2084;
    }
    ctx->pc = 0x2E207Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E2084u);
        ctx->pc = 0x2E2080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E207Cu;
        // 0x2e2080: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E207Cu, 0x2E2084u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E2084u;
label_2e2084:
    // 0x2e2084: 0x270102a  slt         $v0, $s3, $s0
    ctx->pc = 0x2e2084u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
label_2e2088:
    // 0x2e2088: 0x1040fff3  beqz        $v0, . + 4 + (-0xD << 2)
label_2e208c:
    if (ctx->pc == 0x2E208Cu) {
        ctx->pc = 0x2E208Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2088u;
        // 0x2e208c: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E2090u;
        goto label_2e2090;
    }
    ctx->pc = 0x2E2088u;
    {
        const bool branch_taken_0x2e2088 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E208Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2088u;
        // 0x2e208c: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e2088) {
            ctx->pc = 0x2E2058u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2e2058;
        }
    }
    ctx->pc = 0x2E2090u;
label_2e2090:
    // 0x2e2090: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x2e2090u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_2e2094:
    // 0x2e2094: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x2e2094u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_2e2098:
    // 0x2e2098: 0x8e502cc4  lw          $s0, 0x2CC4($s2)
    ctx->pc = 0x2e2098u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 11460)));
label_2e209c:
    // 0x2e209c: 0x1200001b  beqz        $s0, . + 4 + (0x1B << 2)
label_2e20a0:
    if (ctx->pc == 0x2E20A0u) {
        ctx->pc = 0x2E20A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E209Cu;
        // 0x2e20a0: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E20A4u;
        goto label_2e20a4;
    }
    ctx->pc = 0x2E209Cu;
    {
        const bool branch_taken_0x2e209c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E20A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E209Cu;
        // 0x2e20a0: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e209c) {
            ctx->pc = 0x2E210Cu;
            goto label_2e210c;
        }
    }
    ctx->pc = 0x2E20A4u;
label_2e20a4:
    // 0x2e20a4: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2e20a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2e20a8:
    // 0x2e20a8: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2e20a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2e20ac:
    // 0x2e20ac: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x2e20acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2e20b0:
    // 0x2e20b0: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2e20b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2e20b4:
    // 0x2e20b4: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x2e20b4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2e20b8:
    // 0x2e20b8: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2e20b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2e20bc:
    // 0x2e20bc: 0xae452cc4  sw          $a1, 0x2CC4($s2)
    ctx->pc = 0x2e20bcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 11460), GPR_U32(ctx, 5));
label_2e20c0:
    // 0x2e20c0: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2e20c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_2e20c4:
    // 0x2e20c4: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x2e20c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2e20c8:
    // 0x2e20c8: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2e20c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2e20cc:
    // 0x2e20cc: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2e20ccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2e20d0:
    // 0x2e20d0: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_2e20d4:
    if (ctx->pc == 0x2E20D4u) {
        ctx->pc = 0x2E20D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E20D0u;
        // 0x2e20d4: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E20D8u;
        goto label_2e20d8;
    }
    ctx->pc = 0x2E20D0u;
    {
        const bool branch_taken_0x2e20d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e20d0) {
            ctx->pc = 0x2E20D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E20D0u;
            // 0x2e20d4: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E20ECu;
            goto label_2e20ec;
        }
    }
    ctx->pc = 0x2E20D8u;
label_2e20d8:
    // 0x2e20d8: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x2e20d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_2e20dc:
    // 0x2e20dc: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2e20dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2e20e0:
    // 0x2e20e0: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2e20e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2e20e4:
    // 0x2e20e4: 0x10000006  b           . + 4 + (0x6 << 2)
label_2e20e8:
    if (ctx->pc == 0x2E20E8u) {
        ctx->pc = 0x2E20E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E20E4u;
        // 0x2e20e8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E20ECu;
        goto label_2e20ec;
    }
    ctx->pc = 0x2E20E4u;
    {
        const bool branch_taken_0x2e20e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E20E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E20E4u;
        // 0x2e20e8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e20e4) {
            ctx->pc = 0x2E2100u;
            goto label_2e2100;
        }
    }
    ctx->pc = 0x2E20ECu;
label_2e20ec:
    // 0x2e20ec: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2e20ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2e20f0:
    // 0x2e20f0: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2e20f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2e20f4:
    // 0x2e20f4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2e20f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2e20f8:
    // 0x2e20f8: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x2e20f8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_2e20fc:
    // 0x2e20fc: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x2e20fcu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_2e2100:
    // 0x2e2100: 0xae130008  sw          $s3, 0x8($s0)
    ctx->pc = 0x2e2100u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 19));
label_2e2104:
    // 0x2e2104: 0x1000000e  b           . + 4 + (0xE << 2)
label_2e2108:
    if (ctx->pc == 0x2E2108u) {
        ctx->pc = 0x2E2108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2104u;
        // 0x2e2108: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E210Cu;
        goto label_2e210c;
    }
    ctx->pc = 0x2E2104u;
    {
        const bool branch_taken_0x2e2104 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E2108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2104u;
        // 0x2e2108: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e2104) {
            ctx->pc = 0x2E2140u;
            goto label_2e2140;
        }
    }
    ctx->pc = 0x2E210Cu;
label_2e210c:
    // 0x2e210c: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2e210cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2e2110:
    // 0x2e2110: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2e2110u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2e2114:
    // 0x2e2114: 0x40f809  jalr        $v0
label_2e2118:
    if (ctx->pc == 0x2E2118u) {
        ctx->pc = 0x2E2118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2114u;
        // 0x2e2118: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E211Cu;
        goto label_2e211c;
    }
    ctx->pc = 0x2E2114u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2E211Cu);
        ctx->pc = 0x2E2118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2114u;
        // 0x2e2118: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E2114u, 0x2E211Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E211Cu;
label_2e211c:
    // 0x2e211c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2e211cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2e2120:
    // 0x2e2120: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x2e2120u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2e2124:
    // 0x2e2124: 0xc0ca318  jal         func_328C60
label_2e2128:
    if (ctx->pc == 0x2E2128u) {
        ctx->pc = 0x2E2128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2124u;
        // 0x2e2128: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E212Cu;
        goto label_2e212c;
    }
    ctx->pc = 0x2E2124u;
    SET_GPR_U32(ctx, 31, 0x2E212Cu);
    ctx->pc = 0x2E2128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E2124u;
    // 0x2e2128: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2E2124u, 0x2E212Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E212Cu;
label_2e212c:
    // 0x2e212c: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2e212cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2e2130:
    // 0x2e2130: 0xae130008  sw          $s3, 0x8($s0)
    ctx->pc = 0x2e2130u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 19));
label_2e2134:
    // 0x2e2134: 0x24637e98  addiu       $v1, $v1, 0x7E98
    ctx->pc = 0x2e2134u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32408));
label_2e2138:
    // 0x2e2138: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2e2138u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2e213c:
    // 0x2e213c: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x2e213cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_2e2140:
    // 0x2e2140: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x2e2140u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e2144:
    // 0x2e2144: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x2e2144u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2e2148:
    // 0x2e2148: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x2e2148u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2e214c:
    // 0x2e214c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2e214cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2e2150:
    // 0x2e2150: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2e2150u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2e2154:
    // 0x2e2154: 0xac450000  sw          $a1, 0x0($v0)
    ctx->pc = 0x2e2154u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
label_2e2158:
    // 0x2e2158: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x2e2158u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
label_2e215c:
    // 0x2e215c: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2e215cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2e2160:
    // 0x2e2160: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2e2160u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2e2164:
    // 0x2e2164: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x2e2164u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2e2168:
    // 0x2e2168: 0x60f809  jalr        $v1
label_2e216c:
    if (ctx->pc == 0x2E216Cu) {
        ctx->pc = 0x2E216Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2168u;
        // 0x2e216c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E2170u;
        goto label_2e2170;
    }
    ctx->pc = 0x2E2168u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2E2170u);
        ctx->pc = 0x2E216Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2168u;
        // 0x2e216c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E2168u, 0x2E2170u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E2170u;
label_2e2170:
    // 0x2e2170: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x2e2170u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2e2174:
    // 0x2e2174: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x2e2174u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2e2178:
    // 0x2e2178: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x2e2178u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2e217c:
    // 0x2e217c: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x2e217cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2e2180:
    // 0x2e2180: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2e2180u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2e2184:
    // 0x2e2184: 0x3e00008  jr          $ra
label_2e2188:
    if (ctx->pc == 0x2E2188u) {
        ctx->pc = 0x2E2188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2184u;
        // 0x2e2188: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E218Cu;
        goto label_fallthrough_0x2e2184;
    }
    ctx->pc = 0x2E2184u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E2188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2184u;
        // 0x2e2188: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E2184u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2e2184:
    ctx->pc = 0x2E218Cu;
}
