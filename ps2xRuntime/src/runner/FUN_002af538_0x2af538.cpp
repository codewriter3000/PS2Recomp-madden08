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

// Function: FUN_002af538
// Address: 0x2af538 - 0x2af5b8
void FUN_002af538_0x2af538(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002af538_0x2af538");
#endif

    switch (ctx->pc) {
        case 0x2af568u: goto label_2af568;
        case 0x2af594u: goto label_2af594;
        default: break;
    }

    ctx->pc = 0x2af538u;

    // 0x2af538: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2af538u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2af53c: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x2af53cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x2af540: 0xac202f40  sw          $zero, 0x2F40($at)
    ctx->pc = 0x2af540u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x912F40u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912F40u, _value); } while (0);
    // 0x2af544: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2af544u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x2af548: 0x3c110088  lui         $s1, 0x88
    ctx->pc = 0x2af548u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)136 << 16));
    // 0x2af54c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2af54cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x2af550: 0x8e226228  lw          $v0, 0x6228($s1)
    ctx->pc = 0x2af550u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x886228u));
    // 0x2af554: 0x26306228  addiu       $s0, $s1, 0x6228
    ctx->pc = 0x2af554u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 25128));
    // 0x2af558: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2AF558u;
    {
        const bool branch_taken_0x2af558 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AF55Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AF558u;
        // 0x2af55c: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2af558) {
            ctx->pc = 0x2AF568u;
            goto label_2af568;
        }
    }
    ctx->pc = 0x2AF560u;
    // 0x2af560: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x2AF560u;
    SET_GPR_U32(ctx, 31, 0x2AF568u);
    ctx->pc = 0x2AF564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AF560u;
    // 0x2af564: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x2AF560u, 0x2AF568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AF568u;
label_2af568:
    // 0x2af568: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x2af568u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x2af56c: 0xae206228  sw          $zero, 0x6228($s1)
    ctx->pc = 0x2af56cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 25128), GPR_U32(ctx, 0));
    // 0x2af570: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2af570u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2af574: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2af574u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2af578: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x2af578u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x2af57c: 0x24a50b70  addiu       $a1, $a1, 0xB70
    ctx->pc = 0x2af57cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2928));
    // 0x2af580: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2af580u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2af584: 0xa6000004  sh          $zero, 0x4($s0)
    ctx->pc = 0x2af584u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x2af588: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x2af588u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x2af58c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2AF58Cu;
    SET_GPR_U32(ctx, 31, 0x2AF594u);
    ctx->pc = 0x2AF590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AF58Cu;
    // 0x2af590: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2AF58Cu, 0x2AF594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AF594u;
label_2af594:
    // 0x2af594: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2AF594u;
    {
        const bool branch_taken_0x2af594 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2AF598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AF594u;
        // 0x2af598: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2af594) {
            ctx->pc = 0x2AF5A8u;
            goto label_2af5a8;
        }
    }
    ctx->pc = 0x2AF59Cu;
    // 0x2af59c: 0x97a20000  lhu         $v0, 0x0($sp)
    ctx->pc = 0x2af59cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2af5a0: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x2af5a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x2af5a4: 0xac222f40  sw          $v0, 0x2F40($at)
    ctx->pc = 0x2af5a4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x912F40u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912F40u, _value); } while (0);
label_2af5a8:
    // 0x2af5a8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2af5a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2af5ac: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2af5acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2af5b0: 0x3e00008  jr          $ra
    ctx->pc = 0x2AF5B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AF5B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AF5B0u;
        // 0x2af5b4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AF5B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AF5B8u;
}
