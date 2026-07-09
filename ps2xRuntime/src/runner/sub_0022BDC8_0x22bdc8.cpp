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

// Function: sub_0022BDC8
// Address: 0x22bdc8 - 0x22be20
void sub_0022BDC8_0x22bdc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022BDC8_0x22bdc8");
#endif

    switch (ctx->pc) {
        case 0x22bde8u: goto label_22bde8;
        case 0x22be0cu: goto label_22be0c;
        default: break;
    }

    ctx->pc = 0x22bdc8u;

    // 0x22bdc8: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x22bdc8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x22bdcc: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x22bdccu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x22bdd0: 0x8c624718  lw          $v0, 0x4718($v1)
    ctx->pc = 0x22bdd0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x884718u));
    // 0x22bdd4: 0x24644718  addiu       $a0, $v1, 0x4718
    ctx->pc = 0x22bdd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 18200));
    // 0x22bdd8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x22BDD8u;
    {
        const bool branch_taken_0x22bdd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x22BDDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22BDD8u;
        // 0x22bddc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22bdd8) {
            ctx->pc = 0x22BDE8u;
            goto label_22bde8;
        }
    }
    ctx->pc = 0x22BDE0u;
    // 0x22bde0: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x22BDE0u;
    SET_GPR_U32(ctx, 31, 0x22BDE8u);
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x22BDE0u, 0x22BDE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22BDE8u;
label_22bde8:
    // 0x22bde8: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x22bde8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x22bdec: 0x9383db00  lbu         $v1, -0x2500($gp)
    ctx->pc = 0x22bdecu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294957824)));
    // 0x22bdf0: 0xaf82dafc  sw          $v0, -0x2504($gp)
    ctx->pc = 0x22bdf0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294957820), GPR_U32(ctx, 2));
    // 0x22bdf4: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x22BDF4u;
    {
        const bool branch_taken_0x22bdf4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x22BDF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22BDF4u;
        // 0x22bdf8: 0xaf80daf8  sw          $zero, -0x2508($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294957816), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22bdf4) {
            ctx->pc = 0x22BE10u;
            goto label_22be10;
        }
    }
    ctx->pc = 0x22BDFCu;
    // 0x22bdfc: 0x3c055345  lui         $a1, 0x5345
    ctx->pc = 0x22bdfcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21317 << 16));
    // 0x22be00: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x22be00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22be04: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x22BE04u;
    SET_GPR_U32(ctx, 31, 0x22BE0Cu);
    ctx->pc = 0x22BE08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22BE04u;
    // 0x22be08: 0x34a54454  ori         $a1, $a1, 0x4454 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17492);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x22BE04u, 0x22BE0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22BE0Cu;
label_22be0c:
    // 0x22be0c: 0xa380db00  sb          $zero, -0x2500($gp)
    ctx->pc = 0x22be0cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294957824), (uint8_t)GPR_U32(ctx, 0));
label_22be10:
    // 0x22be10: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x22be10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22be14: 0x3e00008  jr          $ra
    ctx->pc = 0x22BE14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22BE18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22BE14u;
        // 0x22be18: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22BE14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22BE1Cu;
    // 0x22be1c: 0x0  nop
    ctx->pc = 0x22be1cu;
    // NOP
}
