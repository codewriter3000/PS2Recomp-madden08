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

// Function: sub_00753D10
// Address: 0x753d10 - 0x753d60
void sub_00753D10_0x753d10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00753D10_0x753d10");
#endif

    ctx->pc = 0x753d10u;

    // 0x753d10: 0xc71018  mult        $v0, $a2, $a3
    ctx->pc = 0x753d10u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x753d14: 0x65982  srl         $t3, $a2, 6
    ctx->pc = 0x753d14u;
    SET_GPR_S32(ctx, 11, (int32_t)SRL32(GPR_U32(ctx, 6), 6));
    // 0x753d18: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x753d18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x753d1c: 0x3409ffff  ori         $t1, $zero, 0xFFFF
    ctx->pc = 0x753d1cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x753d20: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x753d20u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x753d24: 0xac850000  sw          $a1, 0x0($a0)
    ctx->pc = 0x753d24u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
    // 0x753d28: 0xa4870004  sh          $a3, 0x4($a0)
    ctx->pc = 0x753d28u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 4), (uint16_t)GPR_U32(ctx, 7));
    // 0x753d2c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x753d2cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x753d30: 0xa083000a  sb          $v1, 0xA($a0)
    ctx->pc = 0x753d30u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 10), (uint8_t)GPR_U32(ctx, 3));
    // 0x753d34: 0xa489000c  sh          $t1, 0xC($a0)
    ctx->pc = 0x753d34u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 12), (uint16_t)GPR_U32(ctx, 9));
    // 0x753d38: 0xa4880010  sh          $t0, 0x10($a0)
    ctx->pc = 0x753d38u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 16), (uint16_t)GPR_U32(ctx, 8));
    // 0x753d3c: 0xa4820012  sh          $v0, 0x12($a0)
    ctx->pc = 0x753d3cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 18), (uint16_t)GPR_U32(ctx, 2));
    // 0x753d40: 0xa08b0014  sb          $t3, 0x14($a0)
    ctx->pc = 0x753d40u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 20), (uint8_t)GPR_U32(ctx, 11));
    // 0x753d44: 0xa08a0015  sb          $t2, 0x15($a0)
    ctx->pc = 0x753d44u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 21), (uint8_t)GPR_U32(ctx, 10));
    // 0x753d48: 0xa0800017  sb          $zero, 0x17($a0)
    ctx->pc = 0x753d48u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 23), (uint8_t)GPR_U32(ctx, 0));
    // 0x753d4c: 0xa4860006  sh          $a2, 0x6($a0)
    ctx->pc = 0x753d4cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 6), (uint16_t)GPR_U32(ctx, 6));
    // 0x753d50: 0xa0800008  sb          $zero, 0x8($a0)
    ctx->pc = 0x753d50u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 8), (uint8_t)GPR_U32(ctx, 0));
    // 0x753d54: 0x3e00008  jr          $ra
    ctx->pc = 0x753D54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x753D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x753D54u;
        // 0x753d58: 0xa0800016  sb          $zero, 0x16($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 22), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x753D54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x753D5Cu;
    // 0x753d5c: 0x0  nop
    ctx->pc = 0x753d5cu;
    // NOP
}
