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

// Function: sub_00230138
// Address: 0x230138 - 0x2301d8
void sub_00230138_0x230138(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00230138_0x230138");
#endif

    switch (ctx->pc) {
        case 0x230150u: goto label_230150;
        case 0x230174u: goto label_230174;
        case 0x2301a0u: goto label_2301a0;
        case 0x2301acu: goto label_2301ac;
        case 0x2301b4u: goto label_2301b4;
        case 0x2301bcu: goto label_2301bc;
        case 0x2301c8u: goto label_2301c8;
        default: break;
    }

    ctx->pc = 0x230138u;

    // 0x230138: 0x8f82dbe0  lw          $v0, -0x2420($gp)
    ctx->pc = 0x230138u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958048)));
    // 0x23013c: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x23013cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x230140: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x230140u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x230144: 0xafa40004  sw          $a0, 0x4($sp)
    ctx->pc = 0x230144u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 4));
    // 0x230148: 0xc0743be  jal         func_1D0EF8
    ctx->pc = 0x230148u;
    SET_GPR_U32(ctx, 31, 0x230150u);
    ctx->pc = 0x23014Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x230148u;
    // 0x23014c: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D0EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D0EF8u, 0x230148u, 0x230150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x230150u;
label_230150:
    // 0x230150: 0x1440001e  bnez        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x230150u;
    {
        const bool branch_taken_0x230150 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x230154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230150u;
        // 0x230154: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x230150) {
            ctx->pc = 0x2301CCu;
            goto label_2301cc;
        }
    }
    ctx->pc = 0x230158u;
    // 0x230158: 0x8f83dbdc  lw          $v1, -0x2424($gp)
    ctx->pc = 0x230158u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958044)));
    // 0x23015c: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x23015cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x230160: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x230160u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x230164: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x230164u;
    {
        const bool branch_taken_0x230164 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x230164) {
            ctx->pc = 0x2301CCu;
            goto label_2301cc;
        }
    }
    ctx->pc = 0x23016Cu;
    // 0x23016c: 0xc08c2f2  jal         func_230BC8
    ctx->pc = 0x23016Cu;
    SET_GPR_U32(ctx, 31, 0x230174u);
    ctx->pc = 0x230170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23016Cu;
    // 0x230170: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x230BC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x230BC8u, 0x23016Cu, 0x230174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x230174u;
label_230174:
    // 0x230174: 0x97a30004  lhu         $v1, 0x4($sp)
    ctx->pc = 0x230174u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x230178: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x230178u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x23017c: 0x244247a8  addiu       $v0, $v0, 0x47A8
    ctx->pc = 0x23017cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18344));
    // 0x230180: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x230180u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x230184: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x230184u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x230188: 0x37a80004  ori         $t0, $sp, 0x4
    ctx->pc = 0x230188u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x23018c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x23018cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x230190: 0xa4430004  sh          $v1, 0x4($v0)
    ctx->pc = 0x230190u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x8847ACu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x8847ACu, _value); } while (0);
    // 0x230194: 0x24a58650  addiu       $a1, $a1, -0x79B0
    ctx->pc = 0x230194u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936144));
    // 0x230198: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x230198u;
    SET_GPR_U32(ctx, 31, 0x2301A0u);
    ctx->pc = 0x23019Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x230198u;
    // 0x23019c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x230198u, 0x2301A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2301A0u;
label_2301a0:
    // 0x2301a0: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2301a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2301a4: 0xc074298  jal         func_1D0A60
    ctx->pc = 0x2301A4u;
    SET_GPR_U32(ctx, 31, 0x2301ACu);
    ctx->pc = 0x2301A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2301A4u;
    // 0x2301a8: 0x8fa50004  lw          $a1, 0x4($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D0A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D0A60u, 0x2301A4u, 0x2301ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2301ACu;
label_2301ac:
    // 0x2301ac: 0xc08c2f2  jal         func_230BC8
    ctx->pc = 0x2301ACu;
    SET_GPR_U32(ctx, 31, 0x2301B4u);
    ctx->pc = 0x2301B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2301ACu;
    // 0x2301b0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x230BC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x230BC8u, 0x2301ACu, 0x2301B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2301B4u;
label_2301b4:
    // 0x2301b4: 0xc1b1426  jal         func_6C5098
    ctx->pc = 0x2301B4u;
    SET_GPR_U32(ctx, 31, 0x2301BCu);
    ctx->pc = 0x6C5098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C5098u, 0x2301B4u, 0x2301BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2301BCu;
label_2301bc:
    // 0x2301bc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2301bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2301c0: 0xc08bfa8  jal         func_22FEA0
    ctx->pc = 0x2301C0u;
    SET_GPR_U32(ctx, 31, 0x2301C8u);
    ctx->pc = 0x2301C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2301C0u;
    // 0x2301c4: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22FEA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22FEA0u, 0x2301C0u, 0x2301C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2301C8u;
label_2301c8:
    // 0x2301c8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2301c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2301cc:
    // 0x2301cc: 0x3e00008  jr          $ra
    ctx->pc = 0x2301CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2301D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2301CCu;
        // 0x2301d0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2301CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2301D4u;
    // 0x2301d4: 0x0  nop
    ctx->pc = 0x2301d4u;
    // NOP
}
