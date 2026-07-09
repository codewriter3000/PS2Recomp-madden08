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

// Function: sub_00825FB8
// Address: 0x825fb8 - 0x826068
void sub_00825FB8_0x825fb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00825FB8_0x825fb8");
#endif

    switch (ctx->pc) {
        case 0x825fb8u: goto label_825fb8;
        case 0x825fbcu: goto label_825fbc;
        case 0x825fc0u: goto label_825fc0;
        case 0x825fc4u: goto label_825fc4;
        case 0x825fc8u: goto label_825fc8;
        case 0x825fccu: goto label_825fcc;
        case 0x825fd0u: goto label_825fd0;
        case 0x825fd4u: goto label_825fd4;
        case 0x825fd8u: goto label_825fd8;
        case 0x825fdcu: goto label_825fdc;
        case 0x825fe0u: goto label_825fe0;
        case 0x825fe4u: goto label_825fe4;
        case 0x825fe8u: goto label_825fe8;
        case 0x825fecu: goto label_825fec;
        case 0x825ff0u: goto label_825ff0;
        case 0x825ff4u: goto label_825ff4;
        case 0x825ff8u: goto label_825ff8;
        case 0x825ffcu: goto label_825ffc;
        case 0x826000u: goto label_826000;
        case 0x826004u: goto label_826004;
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
        case 0x826064u: goto label_826064;
        default: break;
    }

    ctx->pc = 0x825fb8u;

label_825fb8:
    // 0x825fb8: 0x3c050097  lui         $a1, 0x97
    ctx->pc = 0x825fb8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)151 << 16));
label_825fbc:
    // 0x825fbc: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x825fbcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_825fc0:
    // 0x825fc0: 0x24a2b4c0  addiu       $v0, $a1, -0x4B40
    ctx->pc = 0x825fc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948032));
label_825fc4:
    // 0x825fc4: 0x2404003f  addiu       $a0, $zero, 0x3F
    ctx->pc = 0x825fc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
label_825fc8:
    // 0x825fc8: 0xac62b8c0  sw          $v0, -0x4740($v1)
    ctx->pc = 0x825fc8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294949056), GPR_U32(ctx, 2));
label_825fcc:
    // 0x825fcc: 0x24430400  addiu       $v1, $v0, 0x400
    ctx->pc = 0x825fccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1024));
label_825fd0:
    // 0x825fd0: 0x244203f0  addiu       $v0, $v0, 0x3F0
    ctx->pc = 0x825fd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1008));
label_825fd4:
    // 0x825fd4: 0x0  nop
    ctx->pc = 0x825fd4u;
    // NOP
label_825fd8:
    // 0x825fd8: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x825fd8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
label_825fdc:
    // 0x825fdc: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x825fdcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
label_825fe0:
    // 0x825fe0: 0x2442fff0  addiu       $v0, $v0, -0x10
    ctx->pc = 0x825fe0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967280));
label_825fe4:
    // 0x825fe4: 0x2463fff0  addiu       $v1, $v1, -0x10
    ctx->pc = 0x825fe4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967280));
label_825fe8:
    // 0x825fe8: 0x0  nop
    ctx->pc = 0x825fe8u;
    // NOP
label_825fec:
    // 0x825fec: 0x481fffa  bgez        $a0, . + 4 + (-0x6 << 2)
label_825ff0:
    if (ctx->pc == 0x825FF0u) {
        ctx->pc = 0x825FF4u;
        goto label_825ff4;
    }
    ctx->pc = 0x825FECu;
    {
        const bool branch_taken_0x825fec = (GPR_S32(ctx, 4) >= 0);
        if (branch_taken_0x825fec) {
            ctx->pc = 0x825FD8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_825fd8;
        }
    }
    ctx->pc = 0x825FF4u;
label_825ff4:
    // 0x825ff4: 0x24a3b4c0  addiu       $v1, $a1, -0x4B40
    ctx->pc = 0x825ff4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948032));
label_825ff8:
    // 0x825ff8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x825ff8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_825ffc:
    // 0x825ffc: 0x3e00008  jr          $ra
label_826000:
    if (ctx->pc == 0x826000u) {
        ctx->pc = 0x826000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x825FFCu;
        // 0x826000: 0xac6003f0  sw          $zero, 0x3F0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 1008), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x826004u;
        goto label_826004;
    }
    ctx->pc = 0x825FFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x826000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x825FFCu;
        // 0x826000: 0xac6003f0  sw          $zero, 0x3F0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 1008), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x825FFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x826004u;
label_826004:
    // 0x826004: 0x0  nop
    ctx->pc = 0x826004u;
    // NOP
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
        goto label_826064;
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
    ctx->pc = 0x826064u;
label_826064:
    // 0x826064: 0x0  nop
    ctx->pc = 0x826064u;
    // NOP
}
