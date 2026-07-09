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

// Function: sub_0052BD98
// Address: 0x52bd98 - 0x52be38
void sub_0052BD98_0x52bd98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0052BD98_0x52bd98");
#endif

    switch (ctx->pc) {
        case 0x52bdb4u: goto label_52bdb4;
        case 0x52bdbcu: goto label_52bdbc;
        case 0x52bdd0u: goto label_52bdd0;
        case 0x52bdd8u: goto label_52bdd8;
        case 0x52bdf0u: goto label_52bdf0;
        case 0x52be08u: goto label_52be08;
        case 0x52be20u: goto label_52be20;
        default: break;
    }

    ctx->pc = 0x52bd98u;

    // 0x52bd98: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x52bd98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x52bd9c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x52bd9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x52bda0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x52bda0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x52bda4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x52bda4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x52bda8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x52bda8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52bdac: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x52BDACu;
    SET_GPR_U32(ctx, 31, 0x52BDB4u);
    ctx->pc = 0x52BDB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52BDACu;
    // 0x52bdb0: 0x8f914fcc  lw          $s1, 0x4FCC($gp) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 20428)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x52BDACu, 0x52BDB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52BDB4u;
label_52bdb4:
    // 0x52bdb4: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x52BDB4u;
    SET_GPR_U32(ctx, 31, 0x52BDBCu);
    ctx->pc = 0x52BDB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52BDB4u;
    // 0x52bdb8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x52BDB4u, 0x52BDBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52BDBCu;
label_52bdbc:
    // 0x52bdbc: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x52bdbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x52bdc0: 0x14430007  bne         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x52BDC0u;
    {
        const bool branch_taken_0x52bdc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x52bdc0) {
            ctx->pc = 0x52BDE0u;
            goto label_52bde0;
        }
    }
    ctx->pc = 0x52BDC8u;
    // 0x52bdc8: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x52BDC8u;
    SET_GPR_U32(ctx, 31, 0x52BDD0u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x52BDC8u, 0x52BDD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52BDD0u;
label_52bdd0:
    // 0x52bdd0: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x52BDD0u;
    SET_GPR_U32(ctx, 31, 0x52BDD8u);
    ctx->pc = 0x52BDD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52BDD0u;
    // 0x52bdd4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x52BDD0u, 0x52BDD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52BDD8u;
label_52bdd8:
    // 0x52bdd8: 0x384200ff  xori        $v0, $v0, 0xFF
    ctx->pc = 0x52bdd8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)255);
    // 0x52bddc: 0x2c500001  sltiu       $s0, $v0, 0x1
    ctx->pc = 0x52bddcu;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_52bde0:
    // 0x52bde0: 0x16000007  bnez        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x52BDE0u;
    {
        const bool branch_taken_0x52bde0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x52bde0) {
            ctx->pc = 0x52BE00u;
            goto label_52be00;
        }
    }
    ctx->pc = 0x52BDE8u;
    // 0x52bde8: 0xc15709a  jal         func_55C268
    ctx->pc = 0x52BDE8u;
    SET_GPR_U32(ctx, 31, 0x52BDF0u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x52BDE8u, 0x52BDF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52BDF0u;
label_52bdf0:
    // 0x52bdf0: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x52bdf0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x52bdf4: 0x14430002  bne         $v0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x52BDF4u;
    {
        const bool branch_taken_0x52bdf4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x52BDF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52BDF4u;
        // 0x52bdf8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52bdf4) {
            ctx->pc = 0x52BE00u;
            goto label_52be00;
        }
    }
    ctx->pc = 0x52BDFCu;
    // 0x52bdfc: 0xa2220018  sb          $v0, 0x18($s1)
    ctx->pc = 0x52bdfcu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 24), (uint8_t)GPR_U32(ctx, 2));
label_52be00:
    // 0x52be00: 0xc148d0a  jal         func_523428
    ctx->pc = 0x52BE00u;
    SET_GPR_U32(ctx, 31, 0x52BE08u);
    ctx->pc = 0x523428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x523428u, 0x52BE00u, 0x52BE08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52BE08u;
label_52be08:
    // 0x52be08: 0x3c040052  lui         $a0, 0x52
    ctx->pc = 0x52be08u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)82 << 16));
    // 0x52be0c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x52be0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52be10: 0x24842f98  addiu       $a0, $a0, 0x2F98
    ctx->pc = 0x52be10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12184));
    // 0x52be14: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x52be14u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52be18: 0xc14aec6  jal         func_52BB18
    ctx->pc = 0x52BE18u;
    SET_GPR_U32(ctx, 31, 0x52BE20u);
    ctx->pc = 0x52BE1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52BE18u;
    // 0x52be1c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BB18u, 0x52BE18u, 0x52BE20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52BE20u;
label_52be20:
    // 0x52be20: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x52be20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x52be24: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x52be24u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x52be28: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x52be28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x52be2c: 0x3e00008  jr          $ra
    ctx->pc = 0x52BE2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x52BE30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52BE2Cu;
        // 0x52be30: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x52BE2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x52BE34u;
    // 0x52be34: 0x0  nop
    ctx->pc = 0x52be34u;
    // NOP
}
