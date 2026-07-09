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

// Function: FUN_002b18c0
// Address: 0x2b18c0 - 0x2b1940
void FUN_002b18c0_0x2b18c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002b18c0_0x2b18c0");
#endif

    switch (ctx->pc) {
        case 0x2b18e8u: goto label_2b18e8;
        case 0x2b1920u: goto label_2b1920;
        default: break;
    }

    ctx->pc = 0x2b18c0u;

    // 0x2b18c0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2b18c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2b18c4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2b18c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x2b18c8: 0x3c110088  lui         $s1, 0x88
    ctx->pc = 0x2b18c8u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)136 << 16));
    // 0x2b18cc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2b18ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x2b18d0: 0x8e2262b8  lw          $v0, 0x62B8($s1)
    ctx->pc = 0x2b18d0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x8862B8u));
    // 0x2b18d4: 0x263062b8  addiu       $s0, $s1, 0x62B8
    ctx->pc = 0x2b18d4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 25272));
    // 0x2b18d8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2B18D8u;
    {
        const bool branch_taken_0x2b18d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B18DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B18D8u;
        // 0x2b18dc: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b18d8) {
            ctx->pc = 0x2B18E8u;
            goto label_2b18e8;
        }
    }
    ctx->pc = 0x2B18E0u;
    // 0x2b18e0: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x2B18E0u;
    SET_GPR_U32(ctx, 31, 0x2B18E8u);
    ctx->pc = 0x2B18E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B18E0u;
    // 0x2b18e4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x2B18E0u, 0x2B18E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B18E8u;
label_2b18e8:
    // 0x2b18e8: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x2b18e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x2b18ec: 0xae2062b8  sw          $zero, 0x62B8($s1)
    ctx->pc = 0x2b18ecu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 25272), GPR_U32(ctx, 0));
    // 0x2b18f0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2b18f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2b18f4: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2b18f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2b18f8: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x2b18f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x2b18fc: 0x24a512f8  addiu       $a1, $a1, 0x12F8
    ctx->pc = 0x2b18fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4856));
    // 0x2b1900: 0xa6000004  sh          $zero, 0x4($s0)
    ctx->pc = 0x2b1900u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x2b1904: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2b1904u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b1908: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x2b1908u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x2b190c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2b190cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b1910: 0xaf800224  sw          $zero, 0x224($gp)
    ctx->pc = 0x2b1910u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 548), GPR_U32(ctx, 0));
    // 0x2b1914: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x2b1914u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b1918: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B1918u;
    SET_GPR_U32(ctx, 31, 0x2B1920u);
    ctx->pc = 0x2B191Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B1918u;
    // 0x2b191c: 0x240803e0  addiu       $t0, $zero, 0x3E0 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 992));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B1918u, 0x2B1920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B1920u;
label_2b1920:
    // 0x2b1920: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2B1920u;
    {
        const bool branch_taken_0x2b1920 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B1924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B1920u;
        // 0x2b1924: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b1920) {
            ctx->pc = 0x2B1930u;
            goto label_2b1930;
        }
    }
    ctx->pc = 0x2B1928u;
    // 0x2b1928: 0x97a20000  lhu         $v0, 0x0($sp)
    ctx->pc = 0x2b1928u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b192c: 0xaf820224  sw          $v0, 0x224($gp)
    ctx->pc = 0x2b192cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 548), GPR_U32(ctx, 2));
label_2b1930:
    // 0x2b1930: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2b1930u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2b1934: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2b1934u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b1938: 0x3e00008  jr          $ra
    ctx->pc = 0x2B1938u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B193Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B1938u;
        // 0x2b193c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B1938u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B1940u;
}
