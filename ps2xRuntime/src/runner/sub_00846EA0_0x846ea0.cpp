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

// Function: sub_00846EA0
// Address: 0x846ea0 - 0x846f18
void sub_00846EA0_0x846ea0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00846EA0_0x846ea0");
#endif

    switch (ctx->pc) {
        case 0x846eb4u: goto label_846eb4;
        default: break;
    }

    ctx->pc = 0x846ea0u;

    // 0x846ea0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x846ea0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x846ea4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x846ea4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x846ea8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x846ea8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x846eac: 0xc2092e2  jal         func_824B88
    ctx->pc = 0x846EACu;
    SET_GPR_U32(ctx, 31, 0x846EB4u);
    ctx->pc = 0x846EB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x846EACu;
    // 0x846eb0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x824B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x824B88u, 0x846EACu, 0x846EB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x846EB4u;
label_846eb4:
    // 0x846eb4: 0x3c061000  lui         $a2, 0x1000
    ctx->pc = 0x846eb4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)4096 << 16));
    // 0x846eb8: 0x3c071000  lui         $a3, 0x1000
    ctx->pc = 0x846eb8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)4096 << 16));
    // 0x846ebc: 0x34c6f520  ori         $a2, $a2, 0xF520
    ctx->pc = 0x846ebcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)62752);
    // 0x846ec0: 0x3c080001  lui         $t0, 0x1
    ctx->pc = 0x846ec0u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)1 << 16));
    // 0x846ec4: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x846ec4u;
    SET_GPR_S32(ctx, 3, (int32_t)runtime->Load32(rdram, ctx, 0x10000000u)); // MMIO: 0x10000000
    // 0x846ec8: 0x34e7f590  ori         $a3, $a3, 0xF590
    ctx->pc = 0x846ec8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)62864);
    // 0x846ecc: 0x3c041000  lui         $a0, 0x1000
    ctx->pc = 0x846eccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4096 << 16));
    // 0x846ed0: 0x3c05fffe  lui         $a1, 0xFFFE
    ctx->pc = 0x846ed0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65534 << 16));
    // 0x846ed4: 0x681825  or          $v1, $v1, $t0
    ctx->pc = 0x846ed4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 8));
    // 0x846ed8: 0x3484b400  ori         $a0, $a0, 0xB400
    ctx->pc = 0x846ed8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)46080);
    // 0x846edc: 0xace30000  sw          $v1, 0x0($a3)
    ctx->pc = 0x846edcu;
    runtime->Store32(rdram, ctx, 0x1000F590u, GPR_U32(ctx, 3));
    // 0x846ee0: 0x34a5ffff  ori         $a1, $a1, 0xFFFF
    ctx->pc = 0x846ee0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
    // 0x846ee4: 0xac900000  sw          $s0, 0x0($a0)
    ctx->pc = 0x846ee4u;
    runtime->Store32(rdram, ctx, 0x1000B400u, GPR_U32(ctx, 16));
    // 0x846ee8: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x846ee8u;
    SET_GPR_S32(ctx, 3, (int32_t)runtime->Load32(rdram, ctx, 0x1000F520u));
    // 0x846eec: 0x651824  and         $v1, $v1, $a1
    ctx->pc = 0x846eecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
    // 0x846ef0: 0xace30000  sw          $v1, 0x0($a3)
    ctx->pc = 0x846ef0u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 3));
    // 0x846ef4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x846EF4u;
    {
        const bool branch_taken_0x846ef4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x846EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x846EF4u;
        // 0x846ef8: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x846ef4) {
            ctx->pc = 0x846F08u;
            goto label_846f08;
        }
    }
    ctx->pc = 0x846EFCu;
    // 0x846efc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x846efcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x846f00: 0x82092f6  j           func_824BD8
    ctx->pc = 0x846F00u;
    ctx->pc = 0x846F04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x846F00u;
    // 0x846f04: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x824BD8u;
    FUN_00824bd8_0x824bd8(rdram, ctx, runtime); return;
    ctx->pc = 0x846F08u;
label_846f08:
    // 0x846f08: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x846f08u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x846f0c: 0x3e00008  jr          $ra
    ctx->pc = 0x846F0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x846F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x846F0Cu;
        // 0x846f10: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x846F0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x846F14u;
    // 0x846f14: 0x0  nop
    ctx->pc = 0x846f14u;
    // NOP
}
