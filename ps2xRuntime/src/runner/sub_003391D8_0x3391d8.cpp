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

// Function: sub_003391D8
// Address: 0x3391d8 - 0x339248
void sub_003391D8_0x3391d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003391D8_0x3391d8");
#endif

    ctx->pc = 0x3391d8u;

    // 0x3391d8: 0x80602d  daddu       $t4, $a0, $zero
    ctx->pc = 0x3391d8u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3391dc: 0x15800003  bnez        $t4, . + 4 + (0x3 << 2)
    ctx->pc = 0x3391DCu;
    {
        const bool branch_taken_0x3391dc = (GPR_U64(ctx, 12) != GPR_U64(ctx, 0));
        ctx->pc = 0x3391E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3391DCu;
        // 0x3391e0: 0xa0682d  daddu       $t5, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3391dc) {
            ctx->pc = 0x3391ECu;
            goto label_3391ec;
        }
    }
    ctx->pc = 0x3391E4u;
    // 0x3391e4: 0x11a00015  beqz        $t5, . + 4 + (0x15 << 2)
    ctx->pc = 0x3391E4u;
    {
        const bool branch_taken_0x3391e4 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        if (branch_taken_0x3391e4) {
            ctx->pc = 0x33923Cu;
            goto label_33923c;
        }
    }
    ctx->pc = 0x3391ECu;
label_3391ec:
    // 0x3391ec: 0x3c0b0089  lui         $t3, 0x89
    ctx->pc = 0x3391ecu;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)137 << 16));
    // 0x3391f0: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x3391f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x3391f4: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x3391f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x3391f8: 0x3c040083  lui         $a0, 0x83
    ctx->pc = 0x3391f8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)131 << 16));
    // 0x3391fc: 0x3c050083  lui         $a1, 0x83
    ctx->pc = 0x3391fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)131 << 16));
    // 0x339200: 0x256634e0  addiu       $a2, $t3, 0x34E0
    ctx->pc = 0x339200u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 11), 13536));
    // 0x339204: 0xad6c34e0  sw          $t4, 0x34E0($t3)
    ctx->pc = 0x339204u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 12)); ps2TraceGuestWrite(rdram, 0x8934E0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x8934E0u, _value); } while (0);
    // 0x339208: 0x2442f910  addiu       $v0, $v0, -0x6F0
    ctx->pc = 0x339208u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965520));
    // 0x33920c: 0xaccd0004  sw          $t5, 0x4($a2)
    ctx->pc = 0x33920cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 13)); ps2TraceGuestWrite(rdram, 0x8934E4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x8934E4u, _value); } while (0);
    // 0x339210: 0x2463fa18  addiu       $v1, $v1, -0x5E8
    ctx->pc = 0x339210u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294965784));
    // 0x339214: 0x2484fa88  addiu       $a0, $a0, -0x578
    ctx->pc = 0x339214u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294965896));
    // 0x339218: 0x24a5faf8  addiu       $a1, $a1, -0x508
    ctx->pc = 0x339218u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966008));
    // 0x33921c: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x33921cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
    // 0x339220: 0x3c080089  lui         $t0, 0x89
    ctx->pc = 0x339220u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)137 << 16));
    // 0x339224: 0x3c090089  lui         $t1, 0x89
    ctx->pc = 0x339224u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)137 << 16));
    // 0x339228: 0x3c0a0089  lui         $t2, 0x89
    ctx->pc = 0x339228u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)137 << 16));
    // 0x33922c: 0xace234d0  sw          $v0, 0x34D0($a3)
    ctx->pc = 0x33922cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x8934D0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x8934D0u, _value); } while (0);
    // 0x339230: 0xad0334d4  sw          $v1, 0x34D4($t0)
    ctx->pc = 0x339230u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x8934D4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x8934D4u, _value); } while (0);
    // 0x339234: 0xad2434d8  sw          $a0, 0x34D8($t1)
    ctx->pc = 0x339234u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x8934D8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x8934D8u, _value); } while (0);
    // 0x339238: 0xad4534dc  sw          $a1, 0x34DC($t2)
    ctx->pc = 0x339238u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x8934DCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x8934DCu, _value); } while (0);
label_33923c:
    // 0x33923c: 0x3e00008  jr          $ra
    ctx->pc = 0x33923Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33923Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x339244u;
    // 0x339244: 0x0  nop
    ctx->pc = 0x339244u;
    // NOP
}
