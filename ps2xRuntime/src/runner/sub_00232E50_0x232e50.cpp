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

// Function: sub_00232E50
// Address: 0x232e50 - 0x232ef0
void sub_00232E50_0x232e50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00232E50_0x232e50");
#endif

    switch (ctx->pc) {
        case 0x232e60u: goto label_232e60;
        case 0x232e68u: goto label_232e68;
        case 0x232e8cu: goto label_232e8c;
        case 0x232eb8u: goto label_232eb8;
        case 0x232ec4u: goto label_232ec4;
        case 0x232eccu: goto label_232ecc;
        case 0x232ed4u: goto label_232ed4;
        case 0x232ee0u: goto label_232ee0;
        default: break;
    }

    ctx->pc = 0x232e50u;

    // 0x232e50: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x232e50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x232e54: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x232e54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x232e58: 0xc1b1426  jal         func_6C5098
    ctx->pc = 0x232E58u;
    SET_GPR_U32(ctx, 31, 0x232E60u);
    ctx->pc = 0x232E5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x232E58u;
    // 0x232e5c: 0xafa40004  sw          $a0, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C5098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C5098u, 0x232E58u, 0x232E60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232E60u;
label_232e60:
    // 0x232e60: 0xc0743be  jal         func_1D0EF8
    ctx->pc = 0x232E60u;
    SET_GPR_U32(ctx, 31, 0x232E68u);
    ctx->pc = 0x232E64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x232E60u;
    // 0x232e64: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D0EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D0EF8u, 0x232E60u, 0x232E68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232E68u;
label_232e68:
    // 0x232e68: 0x1440001e  bnez        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x232E68u;
    {
        const bool branch_taken_0x232e68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x232E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232E68u;
        // 0x232e6c: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x232e68) {
            ctx->pc = 0x232EE4u;
            goto label_232ee4;
        }
    }
    ctx->pc = 0x232E70u;
    // 0x232e70: 0x8f83dce0  lw          $v1, -0x2320($gp)
    ctx->pc = 0x232e70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958304)));
    // 0x232e74: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x232e74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x232e78: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x232e78u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x232e7c: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x232E7Cu;
    {
        const bool branch_taken_0x232e7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x232e7c) {
            ctx->pc = 0x232EE4u;
            goto label_232ee4;
        }
    }
    ctx->pc = 0x232E84u;
    // 0x232e84: 0xc08cdb2  jal         func_2336C8
    ctx->pc = 0x232E84u;
    SET_GPR_U32(ctx, 31, 0x232E8Cu);
    ctx->pc = 0x232E88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x232E84u;
    // 0x232e88: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2336C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2336C8u, 0x232E84u, 0x232E8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232E8Cu;
label_232e8c:
    // 0x232e8c: 0x97a30004  lhu         $v1, 0x4($sp)
    ctx->pc = 0x232e8cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x232e90: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x232e90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x232e94: 0x244247e8  addiu       $v0, $v0, 0x47E8
    ctx->pc = 0x232e94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18408));
    // 0x232e98: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x232e98u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x232e9c: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x232e9cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x232ea0: 0x37a80004  ori         $t0, $sp, 0x4
    ctx->pc = 0x232ea0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x232ea4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x232ea4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x232ea8: 0xa4430004  sh          $v1, 0x4($v0)
    ctx->pc = 0x232ea8u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x8847ECu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x8847ECu, _value); } while (0);
    // 0x232eac: 0x24a58650  addiu       $a1, $a1, -0x79B0
    ctx->pc = 0x232eacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936144));
    // 0x232eb0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x232EB0u;
    SET_GPR_U32(ctx, 31, 0x232EB8u);
    ctx->pc = 0x232EB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x232EB0u;
    // 0x232eb4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x232EB0u, 0x232EB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232EB8u;
label_232eb8:
    // 0x232eb8: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x232eb8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x232ebc: 0xc074298  jal         func_1D0A60
    ctx->pc = 0x232EBCu;
    SET_GPR_U32(ctx, 31, 0x232EC4u);
    ctx->pc = 0x232EC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x232EBCu;
    // 0x232ec0: 0x8fa50004  lw          $a1, 0x4($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D0A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D0A60u, 0x232EBCu, 0x232EC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232EC4u;
label_232ec4:
    // 0x232ec4: 0xc08cdb2  jal         func_2336C8
    ctx->pc = 0x232EC4u;
    SET_GPR_U32(ctx, 31, 0x232ECCu);
    ctx->pc = 0x232EC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x232EC4u;
    // 0x232ec8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2336C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2336C8u, 0x232EC4u, 0x232ECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232ECCu;
label_232ecc:
    // 0x232ecc: 0xc1b1426  jal         func_6C5098
    ctx->pc = 0x232ECCu;
    SET_GPR_U32(ctx, 31, 0x232ED4u);
    ctx->pc = 0x6C5098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C5098u, 0x232ECCu, 0x232ED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232ED4u;
label_232ed4:
    // 0x232ed4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x232ed4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x232ed8: 0xc08caea  jal         func_232BA8
    ctx->pc = 0x232ED8u;
    SET_GPR_U32(ctx, 31, 0x232EE0u);
    ctx->pc = 0x232EDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x232ED8u;
    // 0x232edc: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x232BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x232BA8u, 0x232ED8u, 0x232EE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232EE0u;
label_232ee0:
    // 0x232ee0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x232ee0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_232ee4:
    // 0x232ee4: 0x3e00008  jr          $ra
    ctx->pc = 0x232EE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x232EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232EE4u;
        // 0x232ee8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x232EE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x232EECu;
    // 0x232eec: 0x0  nop
    ctx->pc = 0x232eecu;
    // NOP
}
