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

// Function: sub_0024CAA0
// Address: 0x24caa0 - 0x24caf8
void sub_0024CAA0_0x24caa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024CAA0_0x24caa0");
#endif

    switch (ctx->pc) {
        case 0x24cadcu: goto label_24cadc;
        default: break;
    }

    ctx->pc = 0x24caa0u;

    // 0x24caa0: 0x8f82e50c  lw          $v0, -0x1AF4($gp)
    ctx->pc = 0x24caa0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960396)));
    // 0x24caa4: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x24caa4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x24caa8: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x24caa8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x24caac: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x24CAACu;
    {
        const bool branch_taken_0x24caac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x24CAB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24CAACu;
        // 0x24cab0: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24caac) {
            ctx->pc = 0x24CABCu;
            goto label_24cabc;
        }
    }
    ctx->pc = 0x24CAB4u;
    // 0x24cab4: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x24CAB4u;
    {
        const bool branch_taken_0x24cab4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24CAB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24CAB4u;
        // 0x24cab8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24cab4) {
            ctx->pc = 0x24CAE8u;
            goto label_24cae8;
        }
    }
    ctx->pc = 0x24CABCu;
label_24cabc:
    // 0x24cabc: 0x3c060088  lui         $a2, 0x88
    ctx->pc = 0x24cabcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)136 << 16));
    // 0x24cac0: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x24cac0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x24cac4: 0x24c64e90  addiu       $a2, $a2, 0x4E90
    ctx->pc = 0x24cac4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 20112));
    // 0x24cac8: 0x24a51978  addiu       $a1, $a1, 0x1978
    ctx->pc = 0x24cac8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6520));
    // 0x24cacc: 0xa4c40004  sh          $a0, 0x4($a2)
    ctx->pc = 0x24caccu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x884E94u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x884E94u, _value); } while (0);
    // 0x24cad0: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x24cad0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24cad4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x24CAD4u;
    SET_GPR_U32(ctx, 31, 0x24CADCu);
    ctx->pc = 0x24CAD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24CAD4u;
    // 0x24cad8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x24CAD4u, 0x24CADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24CADCu;
label_24cadc:
    // 0x24cadc: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x24cadcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24cae0: 0x384203f7  xori        $v0, $v0, 0x3F7
    ctx->pc = 0x24cae0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1015);
    // 0x24cae4: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x24cae4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_24cae8:
    // 0x24cae8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x24cae8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24caec: 0x3e00008  jr          $ra
    ctx->pc = 0x24CAECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24CAF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24CAECu;
        // 0x24caf0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24CAECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24CAF4u;
    // 0x24caf4: 0x0  nop
    ctx->pc = 0x24caf4u;
    // NOP
}
