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

// Function: sub_007BF9C8
// Address: 0x7bf9c8 - 0x7bfa58
void sub_007BF9C8_0x7bf9c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007BF9C8_0x7bf9c8");
#endif

    ctx->pc = 0x7bf9c8u;

    // 0x7bf9c8: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x7bf9c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x7bf9cc: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x7bf9ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bf9d0: 0x90437a40  lbu         $v1, 0x7A40($v0)
    ctx->pc = 0x7bf9d0u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x957A40u));
    // 0x7bf9d4: 0x1060000e  beqz        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x7BF9D4u;
    {
        const bool branch_taken_0x7bf9d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BF9D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BF9D4u;
        // 0x7bf9d8: 0xa0382d  daddu       $a3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bf9d4) {
            ctx->pc = 0x7BFA10u;
            goto label_7bfa10;
        }
    }
    ctx->pc = 0x7BF9DCu;
    // 0x7bf9dc: 0x9382594c  lbu         $v0, 0x594C($gp)
    ctx->pc = 0x7bf9dcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 22860)));
    // 0x7bf9e0: 0x24050170  addiu       $a1, $zero, 0x170
    ctx->pc = 0x7bf9e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 368));
    // 0x7bf9e4: 0x3c040096  lui         $a0, 0x96
    ctx->pc = 0x7bf9e4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)150 << 16));
    // 0x7bf9e8: 0x451018  mult        $v0, $v0, $a1
    ctx->pc = 0x7bf9e8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7bf9ec: 0x24848130  addiu       $a0, $a0, -0x7ED0
    ctx->pc = 0x7bf9ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294934832));
    // 0x7bf9f0: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x7bf9f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x7bf9f4: 0x94430030  lhu         $v1, 0x30($v0)
    ctx->pc = 0x7bf9f4u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x7bf9f8: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x7bf9f8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
    // 0x7bf9fc: 0x9382594c  lbu         $v0, 0x594C($gp)
    ctx->pc = 0x7bf9fcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 22860)));
    // 0x7bfa00: 0x451818  mult        $v1, $v0, $a1
    ctx->pc = 0x7bfa00u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x7bfa04: 0x641021  addu        $v0, $v1, $a0
    ctx->pc = 0x7bfa04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x7bfa08: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x7BFA08u;
    {
        const bool branch_taken_0x7bfa08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BFA0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BFA08u;
        // 0x7bfa0c: 0x94430034  lhu         $v1, 0x34($v0) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bfa08) {
            ctx->pc = 0x7BFA40u;
            goto label_7bfa40;
        }
    }
    ctx->pc = 0x7BFA10u;
label_7bfa10:
    // 0x7bfa10: 0x9382592d  lbu         $v0, 0x592D($gp)
    ctx->pc = 0x7bfa10u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 22829)));
    // 0x7bfa14: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7BFA14u;
    {
        const bool branch_taken_0x7bfa14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7BFA18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BFA14u;
        // 0x7bfa18: 0x3c020095  lui         $v0, 0x95 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bfa14) {
            ctx->pc = 0x7BFA30u;
            goto label_7bfa30;
        }
    }
    ctx->pc = 0x7BFA1Cu;
    // 0x7bfa1c: 0x24427a50  addiu       $v0, $v0, 0x7A50
    ctx->pc = 0x7bfa1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 31312));
    // 0x7bfa20: 0x94440080  lhu         $a0, 0x80($v0)
    ctx->pc = 0x7bfa20u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 128)));
    // 0x7bfa24: 0xacc40000  sw          $a0, 0x0($a2)
    ctx->pc = 0x7bfa24u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 4));
    // 0x7bfa28: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x7BFA28u;
    {
        const bool branch_taken_0x7bfa28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BFA2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BFA28u;
        // 0x7bfa2c: 0x94430084  lhu         $v1, 0x84($v0) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 132)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bfa28) {
            ctx->pc = 0x7BFA40u;
            goto label_7bfa40;
        }
    }
    ctx->pc = 0x7BFA30u;
label_7bfa30:
    // 0x7bfa30: 0x24427a50  addiu       $v0, $v0, 0x7A50
    ctx->pc = 0x7bfa30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 31312));
    // 0x7bfa34: 0x944401f0  lhu         $a0, 0x1F0($v0)
    ctx->pc = 0x7bfa34u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 496)));
    // 0x7bfa38: 0xacc40000  sw          $a0, 0x0($a2)
    ctx->pc = 0x7bfa38u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 4));
    // 0x7bfa3c: 0x944301f4  lhu         $v1, 0x1F4($v0)
    ctx->pc = 0x7bfa3cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 500)));
label_7bfa40:
    // 0x7bfa40: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x7bfa40u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x7bfa44: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x7bfa44u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x7bfa48: 0x3e00008  jr          $ra
    ctx->pc = 0x7BFA48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7BFA4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BFA48u;
        // 0x7bfa4c: 0xace30000  sw          $v1, 0x0($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BFA48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7BFA50u;
    // 0x7bfa50: 0xdc620090  ld          $v0, 0x90($v1)
    ctx->pc = 0x7bfa50u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 3), 144)));
    // 0x7bfa54: 0x0  nop
    ctx->pc = 0x7bfa54u;
    // NOP
}
