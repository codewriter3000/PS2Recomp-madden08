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

// Function: FUN_00826008
// Address: 0x826008 - 0x826064
void FUN_00826008_0x826008(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00826008_0x826008");
#endif

    switch (ctx->pc) {
        case 0x826008u: goto label_826008;
        case 0x82600cu: goto label_82600c;
        case 0x826010u: goto label_826010;
        case 0x826014u: goto label_826014;
        case 0x826018u: goto label_826018;
        case 0x82601cu: goto label_82601c;
        case 0x826020u: goto label_826020;
        case 0x826024u: goto label_826024;
        case 0x826028u: goto label_826028;
        case 0x82602cu: goto label_82602c;
        case 0x826030u: goto label_826030;
        case 0x826034u: goto label_826034;
        case 0x826038u: goto label_826038;
        case 0x82603cu: goto label_82603c;
        case 0x826040u: goto label_826040;
        case 0x826044u: goto label_826044;
        case 0x826048u: goto label_826048;
        case 0x82604cu: goto label_82604c;
        case 0x826050u: goto label_826050;
        case 0x826054u: goto label_826054;
        case 0x826058u: goto label_826058;
        case 0x82605cu: goto label_82605c;
        case 0x826060u: goto label_826060;
        default: break;
    }

    ctx->pc = 0x826008u;

label_826008:
    // 0x826008: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x826008u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_82600c:
    // 0x82600c: 0x308400fe  andi        $a0, $a0, 0xFE
    ctx->pc = 0x82600cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)254);
label_826010:
    // 0x826010: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x826010u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_826014:
    // 0x826014: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x826014u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_826018:
    // 0x826018: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x826018u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_82601c:
    // 0x82601c: 0x101900  sll         $v1, $s0, 4
    ctx->pc = 0x82601cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
label_826020:
    // 0x826020: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x826020u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
label_826024:
    // 0x826024: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x826024u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_826028:
    // 0x826028: 0x8e07000c  lw          $a3, 0xC($s0)
    ctx->pc = 0x826028u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_82602c:
    // 0x82602c: 0x40f809  jalr        $v0
label_826030:
    if (ctx->pc == 0x826030u) {
        ctx->pc = 0x826030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82602Cu;
        // 0x826030: 0x34640001  ori         $a0, $v1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x826034u;
        goto label_826034;
    }
    ctx->pc = 0x82602Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x826034u);
        ctx->pc = 0x826030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82602Cu;
        // 0x826030: 0x34640001  ori         $a0, $v1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x82602Cu, 0x826034u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x826034u;
label_826034:
    // 0x826034: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
label_826038:
    if (ctx->pc == 0x826038u) {
        ctx->pc = 0x826038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x826034u;
        // 0x826038: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x82603Cu;
        goto label_82603c;
    }
    ctx->pc = 0x826034u;
    {
        const bool branch_taken_0x826034 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x826038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x826034u;
        // 0x826038: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x826034) {
            ctx->pc = 0x826058u;
            goto label_826058;
        }
    }
    ctx->pc = 0x82603Cu;
label_82603c:
    // 0x82603c: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x82603cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_826040:
    // 0x826040: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x826040u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_826044:
    // 0x826044: 0x8c64b8c0  lw          $a0, -0x4740($v1)
    ctx->pc = 0x826044u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294949056)));
label_826048:
    // 0x826048: 0xac70b8c0  sw          $s0, -0x4740($v1)
    ctx->pc = 0x826048u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294949056), GPR_U32(ctx, 16));
label_82604c:
    // 0x82604c: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x82604cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
label_826050:
    // 0x826050: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x826050u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
label_826054:
    // 0x826054: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x826054u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_826058:
    // 0x826058: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x826058u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_82605c:
    // 0x82605c: 0x3e00008  jr          $ra
label_826060:
    if (ctx->pc == 0x826060u) {
        ctx->pc = 0x826060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82605Cu;
        // 0x826060: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x826064u;
        goto label_fallthrough_0x82605c;
    }
    ctx->pc = 0x82605Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x826060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82605Cu;
        // 0x826060: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x82605Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x82605c:
    ctx->pc = 0x826064u;
}
