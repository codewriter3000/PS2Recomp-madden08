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

// Function: sub_00710040
// Address: 0x710040 - 0x710120
void sub_00710040_0x710040(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00710040_0x710040");
#endif

    switch (ctx->pc) {
        case 0x710068u: goto label_710068;
        case 0x710084u: goto label_710084;
        case 0x710090u: goto label_710090;
        case 0x7100a0u: goto label_7100a0;
        case 0x7100acu: goto label_7100ac;
        case 0x7100c0u: goto label_7100c0;
        case 0x7100d0u: goto label_7100d0;
        case 0x7100d8u: goto label_7100d8;
        case 0x7100e0u: goto label_7100e0;
        case 0x7100e8u: goto label_7100e8;
        case 0x7100f0u: goto label_7100f0;
        case 0x7100f8u: goto label_7100f8;
        default: break;
    }

    ctx->pc = 0x710040u;

    // 0x710040: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x710040u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x710044: 0x2405002c  addiu       $a1, $zero, 0x2C
    ctx->pc = 0x710044u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x710048: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x710048u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x71004c: 0x309200ff  andi        $s2, $a0, 0xFF
    ctx->pc = 0x71004cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x710050: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x710050u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x710054: 0x3c040085  lui         $a0, 0x85
    ctx->pc = 0x710054u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)133 << 16));
    // 0x710058: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x710058u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x71005c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x71005cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x710060: 0xc1f5984  jal         func_7D6610
    ctx->pc = 0x710060u;
    SET_GPR_U32(ctx, 31, 0x710068u);
    ctx->pc = 0x710064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x710060u;
    // 0x710064: 0x248420f8  addiu       $a0, $a0, 0x20F8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8440));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D6610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6610u, 0x710060u, 0x710068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x710068u;
label_710068:
    // 0x710068: 0x3c040087  lui         $a0, 0x87
    ctx->pc = 0x710068u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)135 << 16));
    // 0x71006c: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x71006cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
    // 0x710070: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x710070u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x710074: 0xac82fa68  sw          $v0, -0x598($a0)
    ctx->pc = 0x710074u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x86FA68u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x86FA68u, _value); } while (0);
    // 0x710078: 0x2470fa88  addiu       $s0, $v1, -0x578
    ctx->pc = 0x710078u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 4294965896));
    // 0x71007c: 0xc120878  jal         func_4821E0
    ctx->pc = 0x71007Cu;
    SET_GPR_U32(ctx, 31, 0x710084u);
    ctx->pc = 0x710080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71007Cu;
    // 0x710080: 0xac62fa88  sw          $v0, -0x578($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294965896), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4821E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4821E0u, 0x71007Cu, 0x710084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x710084u;
label_710084:
    // 0x710084: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x710084u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x710088: 0xc1eed72  jal         func_7BB5C8
    ctx->pc = 0x710088u;
    SET_GPR_U32(ctx, 31, 0x710090u);
    ctx->pc = 0x71008Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x710088u;
    // 0x71008c: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BB5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BB5C8u, 0x710088u, 0x710090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x710090u;
label_710090:
    // 0x710090: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x710090u;
    {
        const bool branch_taken_0x710090 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x710090) {
            ctx->pc = 0x7100C8u;
            goto label_7100c8;
        }
    }
    ctx->pc = 0x710098u;
    // 0x710098: 0xc120878  jal         func_4821E0
    ctx->pc = 0x710098u;
    SET_GPR_U32(ctx, 31, 0x7100A0u);
    ctx->pc = 0x4821E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4821E0u, 0x710098u, 0x7100A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7100A0u;
label_7100a0:
    // 0x7100a0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7100a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7100a4: 0xc1eed7c  jal         func_7BB5F0
    ctx->pc = 0x7100A4u;
    SET_GPR_U32(ctx, 31, 0x7100ACu);
    ctx->pc = 0x7100A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7100A4u;
    // 0x7100a8: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BB5F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BB5F0u, 0x7100A4u, 0x7100ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7100ACu;
label_7100ac:
    // 0x7100ac: 0x24030011  addiu       $v1, $zero, 0x11
    ctx->pc = 0x7100acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x7100b0: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x7100B0u;
    {
        const bool branch_taken_0x7100b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x7100b0) {
            ctx->pc = 0x7100C8u;
            goto label_7100c8;
        }
    }
    ctx->pc = 0x7100B8u;
    // 0x7100b8: 0xc1c44c8  jal         func_711320
    ctx->pc = 0x7100B8u;
    SET_GPR_U32(ctx, 31, 0x7100C0u);
    ctx->pc = 0x7100BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7100B8u;
    // 0x7100bc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x711320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x711320u, 0x7100B8u, 0x7100C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7100C0u;
label_7100c0:
    // 0x7100c0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7100C0u;
    {
        const bool branch_taken_0x7100c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7100c0) {
            ctx->pc = 0x7100D0u;
            goto label_7100d0;
        }
    }
    ctx->pc = 0x7100C8u;
label_7100c8:
    // 0x7100c8: 0xc1c44c8  jal         func_711320
    ctx->pc = 0x7100C8u;
    SET_GPR_U32(ctx, 31, 0x7100D0u);
    ctx->pc = 0x7100CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7100C8u;
    // 0x7100cc: 0x2624fa68  addiu       $a0, $s1, -0x598 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 4294965864));
    ctx->in_delay_slot = false;
    ctx->pc = 0x711320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x711320u, 0x7100C8u, 0x7100D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7100D0u;
label_7100d0:
    // 0x7100d0: 0xc1c56c4  jal         func_715B10
    ctx->pc = 0x7100D0u;
    SET_GPR_U32(ctx, 31, 0x7100D8u);
    ctx->pc = 0x715B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x715B10u, 0x7100D0u, 0x7100D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7100D8u;
label_7100d8:
    // 0x7100d8: 0xc1c3fd6  jal         func_70FF58
    ctx->pc = 0x7100D8u;
    SET_GPR_U32(ctx, 31, 0x7100E0u);
    ctx->pc = 0x70FF58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70FF58u, 0x7100D8u, 0x7100E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7100E0u;
label_7100e0:
    // 0x7100e0: 0xc1c8a08  jal         func_722820
    ctx->pc = 0x7100E0u;
    SET_GPR_U32(ctx, 31, 0x7100E8u);
    ctx->pc = 0x722820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722820u, 0x7100E0u, 0x7100E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7100E8u;
label_7100e8:
    // 0x7100e8: 0xc1ca798  jal         func_729E60
    ctx->pc = 0x7100E8u;
    SET_GPR_U32(ctx, 31, 0x7100F0u);
    ctx->pc = 0x729E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x729E60u, 0x7100E8u, 0x7100F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7100F0u;
label_7100f0:
    // 0x7100f0: 0xc1c5ede  jal         func_717B78
    ctx->pc = 0x7100F0u;
    SET_GPR_U32(ctx, 31, 0x7100F8u);
    ctx->pc = 0x717B78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x717B78u, 0x7100F0u, 0x7100F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7100F8u;
label_7100f8:
    // 0x7100f8: 0x12400002  beqz        $s2, . + 4 + (0x2 << 2)
    ctx->pc = 0x7100F8u;
    {
        const bool branch_taken_0x7100f8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x7100FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7100F8u;
        // 0x7100fc: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7100f8) {
            ctx->pc = 0x710104u;
            goto label_710104;
        }
    }
    ctx->pc = 0x710100u;
    // 0x710100: 0xac408738  sw          $zero, -0x78C8($v0)
    ctx->pc = 0x710100u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294936376), GPR_U32(ctx, 0));
label_710104:
    // 0x710104: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x710104u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x710108: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x710108u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x71010c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x71010cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x710110: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x710110u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x710114: 0x3e00008  jr          $ra
    ctx->pc = 0x710114u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x710118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x710114u;
        // 0x710118: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x710114u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x71011Cu;
    // 0x71011c: 0x0  nop
    ctx->pc = 0x71011cu;
    // NOP
}
