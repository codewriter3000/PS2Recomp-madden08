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

// Function: FUN_00716578
// Address: 0x716578 - 0x7165f0
void FUN_00716578_0x716578(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00716578_0x716578");
#endif

    switch (ctx->pc) {
        case 0x716590u: goto label_716590;
        case 0x71659cu: goto label_71659c;
        case 0x7165bcu: goto label_7165bc;
        case 0x7165d8u: goto label_7165d8;
        default: break;
    }

    ctx->pc = 0x716578u;

    // 0x716578: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x716578u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x71657c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x71657cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x716580: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x716580u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x716584: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x716584u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x716588: 0xc17577a  jal         func_5D5DE8
    ctx->pc = 0x716588u;
    SET_GPR_U32(ctx, 31, 0x716590u);
    ctx->pc = 0x71658Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x716588u;
    // 0x71658c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DE8u, 0x716588u, 0x716590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x716590u;
label_716590:
    // 0x716590: 0x8f83cbec  lw          $v1, -0x3414($gp)
    ctx->pc = 0x716590u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953964)));
    // 0x716594: 0xc175730  jal         func_5D5CC0
    ctx->pc = 0x716594u;
    SET_GPR_U32(ctx, 31, 0x71659Cu);
    ctx->pc = 0x716598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x716594u;
    // 0x716598: 0xa4620046  sh          $v0, 0x46($v1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 3), 70), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CC0u, 0x716594u, 0x71659Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71659Cu;
label_71659c:
    // 0x71659c: 0x8f83cbec  lw          $v1, -0x3414($gp)
    ctx->pc = 0x71659cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953964)));
    // 0x7165a0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x7165a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7165a4: 0xa06200a1  sb          $v0, 0xA1($v1)
    ctx->pc = 0x7165a4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 161), (uint8_t)GPR_U32(ctx, 2));
    // 0x7165a8: 0x8f85cbec  lw          $a1, -0x3414($gp)
    ctx->pc = 0x7165a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953964)));
    // 0x7165ac: 0x94a20044  lhu         $v0, 0x44($a1)
    ctx->pc = 0x7165acu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 68)));
    // 0x7165b0: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x7165b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x7165b4: 0xc17577a  jal         func_5D5DE8
    ctx->pc = 0x7165B4u;
    SET_GPR_U32(ctx, 31, 0x7165BCu);
    ctx->pc = 0x7165B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7165B4u;
    // 0x7165b8: 0xa4a20044  sh          $v0, 0x44($a1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 5), 68), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DE8u, 0x7165B4u, 0x7165BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7165BCu;
label_7165bc:
    // 0x7165bc: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x7165bcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x7165c0: 0x8f82cbec  lw          $v0, -0x3414($gp)
    ctx->pc = 0x7165c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953964)));
    // 0x7165c4: 0x904300a0  lbu         $v1, 0xA0($v0)
    ctx->pc = 0x7165c4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 160)));
    // 0x7165c8: 0x12030005  beq         $s0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x7165C8u;
    {
        const bool branch_taken_0x7165c8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        ctx->pc = 0x7165CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7165C8u;
        // 0x7165cc: 0x24040029  addiu       $a0, $zero, 0x29 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7165c8) {
            ctx->pc = 0x7165E0u;
            goto label_7165e0;
        }
    }
    ctx->pc = 0x7165D0u;
    // 0x7165d0: 0xc1c3e10  jal         func_70F840
    ctx->pc = 0x7165D0u;
    SET_GPR_U32(ctx, 31, 0x7165D8u);
    ctx->pc = 0x7165D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7165D0u;
    // 0x7165d4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F840u, 0x7165D0u, 0x7165D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7165D8u;
label_7165d8:
    // 0x7165d8: 0x8f82cbec  lw          $v0, -0x3414($gp)
    ctx->pc = 0x7165d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953964)));
    // 0x7165dc: 0xa05000a0  sb          $s0, 0xA0($v0)
    ctx->pc = 0x7165dcu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 160), (uint8_t)GPR_U32(ctx, 16));
label_7165e0:
    // 0x7165e0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7165e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7165e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7165e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7165e8: 0x3e00008  jr          $ra
    ctx->pc = 0x7165E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7165ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7165E8u;
        // 0x7165ec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7165E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7165F0u;
}
