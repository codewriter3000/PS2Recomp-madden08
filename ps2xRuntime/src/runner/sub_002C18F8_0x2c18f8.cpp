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

// Function: sub_002C18F8
// Address: 0x2c18f8 - 0x2c1938
void sub_002C18F8_0x2c18f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C18F8_0x2c18f8");
#endif

    switch (ctx->pc) {
        case 0x2c1910u: goto label_2c1910;
        default: break;
    }

    ctx->pc = 0x2c18f8u;

    // 0x2c18f8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2c18f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2c18fc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2c18fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2c1900: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2c1900u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c1904: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2c1904u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2c1908: 0xc0b062c  jal         func_2C18B0
    ctx->pc = 0x2C1908u;
    SET_GPR_U32(ctx, 31, 0x2C1910u);
    ctx->pc = 0x2C190Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C1908u;
    // 0x2c190c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C18B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C18B0u, 0x2C1908u, 0x2C1910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C1910u;
label_2c1910:
    // 0x2c1910: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x2c1910u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x2c1914: 0x22080  sll         $a0, $v0, 2
    ctx->pc = 0x2c1914u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2c1918: 0x24636850  addiu       $v1, $v1, 0x6850
    ctx->pc = 0x2c1918u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 26704));
    // 0x2c191c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c191cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c1920: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x2c1920u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x2c1924: 0xac900000  sw          $s0, 0x0($a0)
    ctx->pc = 0x2c1924u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 16));
    // 0x2c1928: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2c1928u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c192c: 0x3e00008  jr          $ra
    ctx->pc = 0x2C192Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C1930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C192Cu;
        // 0x2c1930: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C192Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C1934u;
    // 0x2c1934: 0x0  nop
    ctx->pc = 0x2c1934u;
    // NOP
}
