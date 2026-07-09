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

// Function: sub_002AD268
// Address: 0x2ad268 - 0x2ad2d0
void sub_002AD268_0x2ad268(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002AD268_0x2ad268");
#endif

    switch (ctx->pc) {
        case 0x2ad29cu: goto label_2ad29c;
        case 0x2ad2bcu: goto label_2ad2bc;
        default: break;
    }

    ctx->pc = 0x2ad268u;

    // 0x2ad268: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2ad268u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2ad26c: 0x3c060094  lui         $a2, 0x94
    ctx->pc = 0x2ad26cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)148 << 16));
    // 0x2ad270: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2ad270u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x2ad274: 0x24c62968  addiu       $a2, $a2, 0x2968
    ctx->pc = 0x2ad274u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 10600));
    // 0x2ad278: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2ad278u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2ad27c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2ad27cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ad280: 0xa4c40004  sh          $a0, 0x4($a2)
    ctx->pc = 0x2ad280u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x94296Cu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x94296Cu, _value); } while (0);
    // 0x2ad284: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2ad284u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2ad288: 0x24a5f518  addiu       $a1, $a1, -0xAE8
    ctx->pc = 0x2ad288u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964504));
    // 0x2ad28c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2ad28cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ad290: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x2ad290u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x2ad294: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2AD294u;
    SET_GPR_U32(ctx, 31, 0x2AD29Cu);
    ctx->pc = 0x2AD298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AD294u;
    // 0x2ad298: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2AD294u, 0x2AD29Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AD29Cu;
label_2ad29c:
    // 0x2ad29c: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x2ad29cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ad2a0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x2ad2a0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x2ad2a4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2ad2a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ad2a8: 0x24a5d848  addiu       $a1, $a1, -0x27B8
    ctx->pc = 0x2ad2a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957128));
    // 0x2ad2ac: 0x246307d7  addiu       $v1, $v1, 0x7D7
    ctx->pc = 0x2ad2acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2007));
    // 0x2ad2b0: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x2ad2b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ad2b4: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x2AD2B4u;
    SET_GPR_U32(ctx, 31, 0x2AD2BCu);
    ctx->pc = 0x2AD2B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AD2B4u;
    // 0x2ad2b8: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x2AD2B4u, 0x2AD2BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AD2BCu;
label_2ad2bc:
    // 0x2ad2bc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2ad2bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2ad2c0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2ad2c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2ad2c4: 0x3e00008  jr          $ra
    ctx->pc = 0x2AD2C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AD2C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AD2C4u;
        // 0x2ad2c8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AD2C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AD2CCu;
    // 0x2ad2cc: 0x0  nop
    ctx->pc = 0x2ad2ccu;
    // NOP
}
