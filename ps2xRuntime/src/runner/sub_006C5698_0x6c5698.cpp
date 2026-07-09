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

// Function: sub_006C5698
// Address: 0x6c5698 - 0x6c5738
void sub_006C5698_0x6c5698(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006C5698_0x6c5698");
#endif

    switch (ctx->pc) {
        case 0x6c56b4u: goto label_6c56b4;
        case 0x6c56c0u: goto label_6c56c0;
        case 0x6c56c8u: goto label_6c56c8;
        case 0x6c56d0u: goto label_6c56d0;
        case 0x6c5728u: goto label_6c5728;
        default: break;
    }

    ctx->pc = 0x6c5698u;

    // 0x6c5698: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6c5698u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6c569c: 0x9383bc5a  lbu         $v1, -0x43A6($gp)
    ctx->pc = 0x6c569cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294949978)));
    // 0x6c56a0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6c56a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6c56a4: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6C56A4u;
    {
        const bool branch_taken_0x6c56a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6C56A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C56A4u;
        // 0x6c56a8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c56a4) {
            ctx->pc = 0x6C56B8u;
            goto label_6c56b8;
        }
    }
    ctx->pc = 0x6C56ACu;
    // 0x6c56ac: 0xc18f378  jal         func_63CDE0
    ctx->pc = 0x6C56ACu;
    SET_GPR_U32(ctx, 31, 0x6C56B4u);
    ctx->pc = 0x6C56B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C56ACu;
    // 0x6c56b0: 0x8f84bc54  lw          $a0, -0x43AC($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949972)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63CDE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63CDE0u, 0x6C56ACu, 0x6C56B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C56B4u;
label_6c56b4:
    // 0x6c56b4: 0xa380bc5a  sb          $zero, -0x43A6($gp)
    ctx->pc = 0x6c56b4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294949978), (uint8_t)GPR_U32(ctx, 0));
label_6c56b8:
    // 0x6c56b8: 0xc1b1a1a  jal         func_6C6868
    ctx->pc = 0x6C56B8u;
    SET_GPR_U32(ctx, 31, 0x6C56C0u);
    ctx->pc = 0x6C6868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C6868u, 0x6C56B8u, 0x6C56C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C56C0u;
label_6c56c0:
    // 0x6c56c0: 0xc1b1a30  jal         func_6C68C0
    ctx->pc = 0x6C56C0u;
    SET_GPR_U32(ctx, 31, 0x6C56C8u);
    ctx->pc = 0x6C68C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C68C0u, 0x6C56C0u, 0x6C56C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C56C8u;
label_6c56c8:
    // 0x6c56c8: 0xc1b1a46  jal         func_6C6918
    ctx->pc = 0x6C56C8u;
    SET_GPR_U32(ctx, 31, 0x6C56D0u);
    ctx->pc = 0x6C6918u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C6918u, 0x6C56C8u, 0x6C56D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C56D0u;
label_6c56d0:
    // 0x6c56d0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x6c56d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x6c56d4: 0x24037fff  addiu       $v1, $zero, 0x7FFF
    ctx->pc = 0x6c56d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x6c56d8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x6c56d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x6c56dc: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x6c56dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x6c56e0: 0xa783bc5c  sh          $v1, -0x43A4($gp)
    ctx->pc = 0x6c56e0u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294949980), (uint16_t)GPR_U32(ctx, 3));
    // 0x6c56e4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6c56e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c56e8: 0x34a54952  ori         $a1, $a1, 0x4952
    ctx->pc = 0x6c56e8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18770);
    // 0x6c56ec: 0xaf82bb70  sw          $v0, -0x4490($gp)
    ctx->pc = 0x6c56ecu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294949744), GPR_U32(ctx, 2));
    // 0x6c56f0: 0xa780bc48  sh          $zero, -0x43B8($gp)
    ctx->pc = 0x6c56f0u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294949960), (uint16_t)GPR_U32(ctx, 0));
    // 0x6c56f4: 0xa780bc4a  sh          $zero, -0x43B6($gp)
    ctx->pc = 0x6c56f4u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294949962), (uint16_t)GPR_U32(ctx, 0));
    // 0x6c56f8: 0xa780bc4c  sh          $zero, -0x43B4($gp)
    ctx->pc = 0x6c56f8u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294949964), (uint16_t)GPR_U32(ctx, 0));
    // 0x6c56fc: 0xa780bc4e  sh          $zero, -0x43B2($gp)
    ctx->pc = 0x6c56fcu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294949966), (uint16_t)GPR_U32(ctx, 0));
    // 0x6c5700: 0xa780bc50  sh          $zero, -0x43B0($gp)
    ctx->pc = 0x6c5700u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294949968), (uint16_t)GPR_U32(ctx, 0));
    // 0x6c5704: 0xa780bc52  sh          $zero, -0x43AE($gp)
    ctx->pc = 0x6c5704u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294949970), (uint16_t)GPR_U32(ctx, 0));
    // 0x6c5708: 0xaf80bc54  sw          $zero, -0x43AC($gp)
    ctx->pc = 0x6c5708u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294949972), GPR_U32(ctx, 0));
    // 0x6c570c: 0xa380bc58  sb          $zero, -0x43A8($gp)
    ctx->pc = 0x6c570cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294949976), (uint8_t)GPR_U32(ctx, 0));
    // 0x6c5710: 0xa380bc59  sb          $zero, -0x43A7($gp)
    ctx->pc = 0x6c5710u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294949977), (uint8_t)GPR_U32(ctx, 0));
    // 0x6c5714: 0xa380bc5a  sb          $zero, -0x43A6($gp)
    ctx->pc = 0x6c5714u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294949978), (uint8_t)GPR_U32(ctx, 0));
    // 0x6c5718: 0xaf82bb64  sw          $v0, -0x449C($gp)
    ctx->pc = 0x6c5718u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294949732), GPR_U32(ctx, 2));
    // 0x6c571c: 0xaf82bb68  sw          $v0, -0x4498($gp)
    ctx->pc = 0x6c571cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294949736), GPR_U32(ctx, 2));
    // 0x6c5720: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x6C5720u;
    SET_GPR_U32(ctx, 31, 0x6C5728u);
    ctx->pc = 0x6C5724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C5720u;
    // 0x6c5724: 0xaf82bb6c  sw          $v0, -0x4494($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294949740), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x6C5720u, 0x6C5728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C5728u;
label_6c5728:
    // 0x6c5728: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6c5728u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6c572c: 0x3e00008  jr          $ra
    ctx->pc = 0x6C572Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C5730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C572Cu;
        // 0x6c5730: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C572Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C5734u;
    // 0x6c5734: 0x0  nop
    ctx->pc = 0x6c5734u;
    // NOP
}
