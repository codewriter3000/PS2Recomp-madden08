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

// Function: FUN_0037fda8
// Address: 0x37fda8 - 0x37fe30
void FUN_0037fda8_0x37fda8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0037fda8_0x37fda8");
#endif

    switch (ctx->pc) {
        case 0x37fdd8u: goto label_37fdd8;
        case 0x37fde4u: goto label_37fde4;
        case 0x37fdf0u: goto label_37fdf0;
        case 0x37fe08u: goto label_37fe08;
        case 0x37fe1cu: goto label_37fe1c;
        default: break;
    }

    ctx->pc = 0x37fda8u;

    // 0x37fda8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x37fda8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x37fdac: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x37fdacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x37fdb0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x37fdb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x37fdb4: 0x2442ecc8  addiu       $v0, $v0, -0x1338
    ctx->pc = 0x37fdb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962376));
    // 0x37fdb8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x37fdb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x37fdbc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x37fdbcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37fdc0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x37fdc0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37fdc4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x37fdc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x37fdc8: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x37fdc8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x37fdcc: 0x26240058  addiu       $a0, $s1, 0x58
    ctx->pc = 0x37fdccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 88));
    // 0x37fdd0: 0xc0e5a6e  jal         func_3969B8
    ctx->pc = 0x37FDD0u;
    SET_GPR_U32(ctx, 31, 0x37FDD8u);
    ctx->pc = 0x37FDD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37FDD0u;
    // 0x37fdd4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3969B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3969B8u, 0x37FDD0u, 0x37FDD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37FDD8u;
label_37fdd8:
    // 0x37fdd8: 0x26240030  addiu       $a0, $s1, 0x30
    ctx->pc = 0x37fdd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
    // 0x37fddc: 0xc0e5ae6  jal         func_396B98
    ctx->pc = 0x37FDDCu;
    SET_GPR_U32(ctx, 31, 0x37FDE4u);
    ctx->pc = 0x37FDE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37FDDCu;
    // 0x37fde0: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x396B98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x396B98u, 0x37FDDCu, 0x37FDE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37FDE4u;
label_37fde4:
    // 0x37fde4: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x37fde4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x37fde8: 0xc0e5aaa  jal         func_396AA8
    ctx->pc = 0x37FDE8u;
    SET_GPR_U32(ctx, 31, 0x37FDF0u);
    ctx->pc = 0x37FDECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37FDE8u;
    // 0x37fdec: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x396AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x396AA8u, 0x37FDE8u, 0x37FDF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37FDF0u;
label_37fdf0:
    // 0x37fdf0: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x37fdf0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x37fdf4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x37fdf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37fdf8: 0x2442ed80  addiu       $v0, $v0, -0x1280
    ctx->pc = 0x37fdf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962560));
    // 0x37fdfc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x37fdfcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37fe00: 0xc115cda  jal         func_457368
    ctx->pc = 0x37FE00u;
    SET_GPR_U32(ctx, 31, 0x37FE08u);
    ctx->pc = 0x37FE04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37FE00u;
    // 0x37fe04: 0xae220004  sw          $v0, 0x4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x37FE00u, 0x37FE08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37FE08u;
label_37fe08:
    // 0x37fe08: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x37fe08u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x37fe0c: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x37FE0Cu;
    {
        const bool branch_taken_0x37fe0c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x37FE10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37FE0Cu;
        // 0x37fe10: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37fe0c) {
            ctx->pc = 0x37FE20u;
            goto label_37fe20;
        }
    }
    ctx->pc = 0x37FE14u;
    // 0x37fe14: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x37FE14u;
    SET_GPR_U32(ctx, 31, 0x37FE1Cu);
    ctx->pc = 0x37FE18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37FE14u;
    // 0x37fe18: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x37FE14u, 0x37FE1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37FE1Cu;
label_37fe1c:
    // 0x37fe1c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x37fe1cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_37fe20:
    // 0x37fe20: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x37fe20u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x37fe24: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x37fe24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x37fe28: 0x3e00008  jr          $ra
    ctx->pc = 0x37FE28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x37FE2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37FE28u;
        // 0x37fe2c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37FE28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x37FE30u;
}
