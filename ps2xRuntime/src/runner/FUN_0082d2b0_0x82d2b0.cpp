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

// Function: FUN_0082d2b0
// Address: 0x82d2b0 - 0x82d344
void FUN_0082d2b0_0x82d2b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0082d2b0_0x82d2b0");
#endif

    switch (ctx->pc) {
        case 0x82d2ccu: goto label_82d2cc;
        case 0x82d31cu: goto label_82d31c;
        default: break;
    }

    ctx->pc = 0x82d2b0u;

    // 0x82d2b0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x82d2b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x82d2b4: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x82d2b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x82d2b8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x82d2b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x82d2bc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x82d2bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82d2c0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x82d2c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x82d2c4: 0xc20b4d2  jal         func_82D348
    ctx->pc = 0x82D2C4u;
    SET_GPR_U32(ctx, 31, 0x82D2CCu);
    ctx->pc = 0x82D2C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82D2C4u;
    // 0x82d2c8: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82D348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82D348u, 0x82D2C4u, 0x82D2CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82D2CCu;
label_82d2cc:
    // 0x82d2cc: 0x3c044000  lui         $a0, 0x4000
    ctx->pc = 0x82d2ccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16384 << 16));
    // 0x82d2d0: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x82d2d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x82d2d4: 0x2048025  or          $s0, $s0, $a0
    ctx->pc = 0x82d2d4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 4));
    // 0x82d2d8: 0x34422000  ori         $v0, $v0, 0x2000
    ctx->pc = 0x82d2d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8192);
    // 0x82d2dc: 0xac500000  sw          $s0, 0x0($v0)
    ctx->pc = 0x82d2dcu;
    runtime->Store32(rdram, ctx, 0x10000000u, GPR_U32(ctx, 16)); // MMIO: 0x10000000
    // 0x82d2e0: 0x3c03f000  lui         $v1, 0xF000
    ctx->pc = 0x82d2e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)61440 << 16));
    // 0x82d2e4: 0x2038024  and         $s0, $s0, $v1
    ctx->pc = 0x82d2e4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 3));
    // 0x82d2e8: 0x3c022000  lui         $v0, 0x2000
    ctx->pc = 0x82d2e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
    // 0x82d2ec: 0x12020006  beq         $s0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x82D2ECu;
    {
        const bool branch_taken_0x82d2ec = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x82D2F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82D2ECu;
        // 0x82d2f0: 0xae30082c  sw          $s0, 0x82C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 2092), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82d2ec) {
            ctx->pc = 0x82D308u;
            goto label_82d308;
        }
    }
    ctx->pc = 0x82D2F4u;
    // 0x82d2f4: 0x3c023000  lui         $v0, 0x3000
    ctx->pc = 0x82d2f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)12288 << 16));
    // 0x82d2f8: 0x52020006  beql        $s0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x82D2F8u;
    {
        const bool branch_taken_0x82d2f8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x82d2f8) {
            ctx->pc = 0x82D2FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x82D2F8u;
            // 0x82d2fc: 0xae200828  sw          $zero, 0x828($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 2088), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x82D314u;
            goto label_82d314;
        }
    }
    ctx->pc = 0x82D300u;
    // 0x82d300: 0x16040003  bne         $s0, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x82D300u;
    {
        const bool branch_taken_0x82d300 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 4));
        ctx->pc = 0x82D304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82D300u;
        // 0x82d304: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82d300) {
            ctx->pc = 0x82D310u;
            goto label_82d310;
        }
    }
    ctx->pc = 0x82D308u;
label_82d308:
    // 0x82d308: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x82D308u;
    {
        const bool branch_taken_0x82d308 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x82D30Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82D308u;
        // 0x82d30c: 0xae200828  sw          $zero, 0x828($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 2088), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82d308) {
            ctx->pc = 0x82D314u;
            goto label_82d314;
        }
    }
    ctx->pc = 0x82D310u;
label_82d310:
    // 0x82d310: 0xae220828  sw          $v0, 0x828($s1)
    ctx->pc = 0x82d310u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 2088), GPR_U32(ctx, 2));
label_82d314:
    // 0x82d314: 0xc20b3ee  jal         func_82CFB8
    ctx->pc = 0x82D314u;
    SET_GPR_U32(ctx, 31, 0x82D31Cu);
    ctx->pc = 0x82D318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82D314u;
    // 0x82d318: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82CFB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82CFB8u, 0x82D314u, 0x82D31Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82D31Cu;
label_82d31c:
    // 0x82d31c: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x82d31cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x82d320: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x82d320u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x82d324: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x82d324u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x82d328: 0xae23084c  sw          $v1, 0x84C($s1)
    ctx->pc = 0x82d328u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 2124), GPR_U32(ctx, 3));
    // 0x82d32c: 0xae220848  sw          $v0, 0x848($s1)
    ctx->pc = 0x82d32cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 2120), GPR_U32(ctx, 2));
    // 0x82d330: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x82d330u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x82d334: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x82d334u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x82d338: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x82d338u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x82d33c: 0x3e00008  jr          $ra
    ctx->pc = 0x82D33Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x82D340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82D33Cu;
        // 0x82d340: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x82D33Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x82D344u;
}
