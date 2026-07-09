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

// Function: sub_0068B950
// Address: 0x68b950 - 0x68b998
void sub_0068B950_0x68b950(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0068B950_0x68b950");
#endif

    switch (ctx->pc) {
        case 0x68b980u: goto label_68b980;
        default: break;
    }

    ctx->pc = 0x68b950u;

    // 0x68b950: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x68b950u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x68b954: 0x3c060087  lui         $a2, 0x87
    ctx->pc = 0x68b954u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)135 << 16));
    // 0x68b958: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x68b958u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x68b95c: 0x24c6b5e0  addiu       $a2, $a2, -0x4A20
    ctx->pc = 0x68b95cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294948320));
    // 0x68b960: 0xa4c40024  sh          $a0, 0x24($a2)
    ctx->pc = 0x68b960u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x86B604u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x86B604u, _value); } while (0);
    // 0x68b964: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x68b964u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x68b968: 0x24a5c868  addiu       $a1, $a1, -0x3798
    ctx->pc = 0x68b968u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953064));
    // 0x68b96c: 0x24c60020  addiu       $a2, $a2, 0x20
    ctx->pc = 0x68b96cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
    // 0x68b970: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x68b970u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x68b974: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x68b974u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68b978: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x68B978u;
    SET_GPR_U32(ctx, 31, 0x68B980u);
    ctx->pc = 0x68B97Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68B978u;
    // 0x68b97c: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x68B978u, 0x68B980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68B980u;
label_68b980:
    // 0x68b980: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x68b980u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x68b984: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x68b984u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x68b988: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x68b988u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x68b98c: 0x3e00008  jr          $ra
    ctx->pc = 0x68B98Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x68B990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68B98Cu;
        // 0x68b990: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x68B98Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x68B994u;
    // 0x68b994: 0x0  nop
    ctx->pc = 0x68b994u;
    // NOP
}
