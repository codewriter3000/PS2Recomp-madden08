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

// Function: FUN_0044d250
// Address: 0x44d250 - 0x44d34c
void FUN_0044d250_0x44d250(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0044d250_0x44d250");
#endif

    switch (ctx->pc) {
        case 0x44d284u: goto label_44d284;
        default: break;
    }

    ctx->pc = 0x44d250u;

    // 0x44d250: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x44d250u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x44d254: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x44d254u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x44d258: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x44d258u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x44d25c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44d25cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x44d260: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x44d260u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x44d264: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x44d264u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x44d268: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x44d268u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x44d26c: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x44d26cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x44d270: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44d270u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x44d274: 0x24a5e778  addiu       $a1, $a1, -0x1888
    ctx->pc = 0x44d274u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961016));
    // 0x44d278: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x44d278u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x44d27c: 0xc1eb944  jal         func_7AE510
    ctx->pc = 0x44D27Cu;
    SET_GPR_U32(ctx, 31, 0x44D284u);
    ctx->pc = 0x44D280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44D27Cu;
    // 0x44d280: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE510u, 0x44D27Cu, 0x44D284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44D284u;
label_44d284:
    // 0x44d284: 0x5440002b  bnel        $v0, $zero, . + 4 + (0x2B << 2)
    ctx->pc = 0x44D284u;
    {
        const bool branch_taken_0x44d284 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x44d284) {
            ctx->pc = 0x44D288u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x44D284u;
            // 0x44d288: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x44D334u;
            goto label_44d334;
        }
    }
    ctx->pc = 0x44D28Cu;
    // 0x44d28c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x44d28cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x44d290: 0x12430012  beq         $s2, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x44D290u;
    {
        const bool branch_taken_0x44d290 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 3));
        if (branch_taken_0x44d290) {
            ctx->pc = 0x44D2DCu;
            goto label_44d2dc;
        }
    }
    ctx->pc = 0x44D298u;
    // 0x44d298: 0x12400005  beqz        $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x44D298u;
    {
        const bool branch_taken_0x44d298 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x44D29Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D298u;
        // 0x44d29c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44d298) {
            ctx->pc = 0x44D2B0u;
            goto label_44d2b0;
        }
    }
    ctx->pc = 0x44D2A0u;
    // 0x44d2a0: 0x12420019  beq         $s2, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x44D2A0u;
    {
        const bool branch_taken_0x44d2a0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x44D2A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D2A0u;
        // 0x44d2a4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44d2a0) {
            ctx->pc = 0x44D308u;
            goto label_44d308;
        }
    }
    ctx->pc = 0x44D2A8u;
    // 0x44d2a8: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x44D2A8u;
    {
        const bool branch_taken_0x44d2a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x44D2ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D2A8u;
        // 0x44d2ac: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44d2a8) {
            ctx->pc = 0x44D334u;
            goto label_44d334;
        }
    }
    ctx->pc = 0x44D2B0u;
label_44d2b0:
    // 0x44d2b0: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x44D2B0u;
    {
        const bool branch_taken_0x44d2b0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x44D2B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D2B0u;
        // 0x44d2b4: 0x3c020011  lui         $v0, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44d2b0) {
            ctx->pc = 0x44D2C8u;
            goto label_44d2c8;
        }
    }
    ctx->pc = 0x44D2B8u;
    // 0x44d2b8: 0x12030005  beq         $s0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x44D2B8u;
    {
        const bool branch_taken_0x44d2b8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        ctx->pc = 0x44D2BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D2B8u;
        // 0x44d2bc: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44d2b8) {
            ctx->pc = 0x44D2D0u;
            goto label_44d2d0;
        }
    }
    ctx->pc = 0x44D2C0u;
    // 0x44d2c0: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x44D2C0u;
    {
        const bool branch_taken_0x44d2c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x44D2C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D2C0u;
        // 0x44d2c4: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44d2c0) {
            ctx->pc = 0x44D334u;
            goto label_44d334;
        }
    }
    ctx->pc = 0x44D2C8u;
label_44d2c8:
    // 0x44d2c8: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x44D2C8u;
    {
        const bool branch_taken_0x44d2c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x44D2CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D2C8u;
        // 0x44d2cc: 0x2451e0f0  addiu       $s1, $v0, -0x1F10 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959344));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44d2c8) {
            ctx->pc = 0x44D330u;
            goto label_44d330;
        }
    }
    ctx->pc = 0x44D2D0u;
label_44d2d0:
    // 0x44d2d0: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x44d2d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x44d2d4: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x44D2D4u;
    {
        const bool branch_taken_0x44d2d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x44D2D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D2D4u;
        // 0x44d2d8: 0x2451e100  addiu       $s1, $v0, -0x1F00 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959360));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44d2d4) {
            ctx->pc = 0x44D330u;
            goto label_44d330;
        }
    }
    ctx->pc = 0x44D2DCu;
label_44d2dc:
    // 0x44d2dc: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x44D2DCu;
    {
        const bool branch_taken_0x44d2dc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x44D2E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D2DCu;
        // 0x44d2e0: 0x3c020011  lui         $v0, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44d2dc) {
            ctx->pc = 0x44D2F4u;
            goto label_44d2f4;
        }
    }
    ctx->pc = 0x44D2E4u;
    // 0x44d2e4: 0x12030005  beq         $s0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x44D2E4u;
    {
        const bool branch_taken_0x44d2e4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        ctx->pc = 0x44D2E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D2E4u;
        // 0x44d2e8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44d2e4) {
            ctx->pc = 0x44D2FCu;
            goto label_44d2fc;
        }
    }
    ctx->pc = 0x44D2ECu;
    // 0x44d2ec: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x44D2ECu;
    {
        const bool branch_taken_0x44d2ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x44D2F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D2ECu;
        // 0x44d2f0: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44d2ec) {
            ctx->pc = 0x44D334u;
            goto label_44d334;
        }
    }
    ctx->pc = 0x44D2F4u;
label_44d2f4:
    // 0x44d2f4: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x44D2F4u;
    {
        const bool branch_taken_0x44d2f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x44D2F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D2F4u;
        // 0x44d2f8: 0x2451e110  addiu       $s1, $v0, -0x1EF0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959376));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44d2f4) {
            ctx->pc = 0x44D330u;
            goto label_44d330;
        }
    }
    ctx->pc = 0x44D2FCu;
label_44d2fc:
    // 0x44d2fc: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x44d2fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x44d300: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x44D300u;
    {
        const bool branch_taken_0x44d300 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x44D304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D300u;
        // 0x44d304: 0x2451e120  addiu       $s1, $v0, -0x1EE0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959392));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44d300) {
            ctx->pc = 0x44D330u;
            goto label_44d330;
        }
    }
    ctx->pc = 0x44D308u;
label_44d308:
    // 0x44d308: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x44D308u;
    {
        const bool branch_taken_0x44d308 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x44D30Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D308u;
        // 0x44d30c: 0x3c020011  lui         $v0, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44d308) {
            ctx->pc = 0x44D320u;
            goto label_44d320;
        }
    }
    ctx->pc = 0x44D310u;
    // 0x44d310: 0x12030005  beq         $s0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x44D310u;
    {
        const bool branch_taken_0x44d310 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        ctx->pc = 0x44D314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D310u;
        // 0x44d314: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44d310) {
            ctx->pc = 0x44D328u;
            goto label_44d328;
        }
    }
    ctx->pc = 0x44D318u;
    // 0x44d318: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x44D318u;
    {
        const bool branch_taken_0x44d318 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x44D31Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D318u;
        // 0x44d31c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44d318) {
            ctx->pc = 0x44D334u;
            goto label_44d334;
        }
    }
    ctx->pc = 0x44D320u;
label_44d320:
    // 0x44d320: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x44D320u;
    {
        const bool branch_taken_0x44d320 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x44D324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D320u;
        // 0x44d324: 0x2451e130  addiu       $s1, $v0, -0x1ED0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959408));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44d320) {
            ctx->pc = 0x44D330u;
            goto label_44d330;
        }
    }
    ctx->pc = 0x44D328u;
label_44d328:
    // 0x44d328: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x44d328u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x44d32c: 0x2451e140  addiu       $s1, $v0, -0x1EC0
    ctx->pc = 0x44d32cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959424));
label_44d330:
    // 0x44d330: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x44d330u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_44d334:
    // 0x44d334: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x44d334u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x44d338: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x44d338u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x44d33c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x44d33cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x44d340: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44d340u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x44d344: 0x3e00008  jr          $ra
    ctx->pc = 0x44D344u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44D348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D344u;
        // 0x44d348: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44D344u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44D34Cu;
}
