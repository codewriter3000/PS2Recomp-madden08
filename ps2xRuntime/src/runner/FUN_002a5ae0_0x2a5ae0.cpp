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

// Function: FUN_002a5ae0
// Address: 0x2a5ae0 - 0x2a5b50
void FUN_002a5ae0_0x2a5ae0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002a5ae0_0x2a5ae0");
#endif

    switch (ctx->pc) {
        case 0x2a5b20u: goto label_2a5b20;
        case 0x2a5b38u: goto label_2a5b38;
        default: break;
    }

    ctx->pc = 0x2a5ae0u;

    // 0x2a5ae0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2a5ae0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2a5ae4: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x2a5ae4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x2a5ae8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2a5ae8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x2a5aec: 0x24422868  addiu       $v0, $v0, 0x2868
    ctx->pc = 0x2a5aecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10344));
    // 0x2a5af0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2a5af0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x2a5af4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2a5af4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a5af8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2a5af8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2a5afc: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x2a5afcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a5b00: 0xa4440004  sh          $a0, 0x4($v0)
    ctx->pc = 0x2a5b00u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x94286Cu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x94286Cu, _value); } while (0);
    // 0x2a5b04: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a5b04u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a5b08: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x2a5b08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x2a5b0c: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x2a5b0cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a5b10: 0x24a5d7e8  addiu       $a1, $a1, -0x2818
    ctx->pc = 0x2a5b10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957032));
    // 0x2a5b14: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x2a5b14u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a5b18: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2A5B18u;
    SET_GPR_U32(ctx, 31, 0x2A5B20u);
    ctx->pc = 0x2A5B1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A5B18u;
    // 0x2a5b1c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2A5B18u, 0x2A5B20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A5B20u;
label_2a5b20:
    // 0x2a5b20: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x2a5b20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2a5b24: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2a5b24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a5b28: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2a5b28u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a5b2c: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x2a5b2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a5b30: 0xc1b8f54  jal         func_6E3D50
    ctx->pc = 0x2A5B30u;
    SET_GPR_U32(ctx, 31, 0x2A5B38u);
    ctx->pc = 0x2A5B34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A5B30u;
    // 0x2a5b34: 0xaf83ff68  sw          $v1, -0x98($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294967144), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E3D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E3D50u, 0x2A5B30u, 0x2A5B38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A5B38u;
label_2a5b38:
    // 0x2a5b38: 0x8f82ff68  lw          $v0, -0x98($gp)
    ctx->pc = 0x2a5b38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294967144)));
    // 0x2a5b3c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2a5b3cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2a5b40: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2a5b40u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2a5b44: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2a5b44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2a5b48: 0x3e00008  jr          $ra
    ctx->pc = 0x2A5B48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A5B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A5B48u;
        // 0x2a5b4c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A5B48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A5B50u;
}
