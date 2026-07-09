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

// Function: sub_00567918
// Address: 0x567918 - 0x5679d8
void sub_00567918_0x567918(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00567918_0x567918");
#endif

    switch (ctx->pc) {
        case 0x567928u: goto label_567928;
        case 0x567938u: goto label_567938;
        case 0x56794cu: goto label_56794c;
        case 0x567958u: goto label_567958;
        case 0x56796cu: goto label_56796c;
        case 0x56797cu: goto label_56797c;
        case 0x567984u: goto label_567984;
        case 0x56798cu: goto label_56798c;
        case 0x567994u: goto label_567994;
        case 0x56799cu: goto label_56799c;
        case 0x5679a4u: goto label_5679a4;
        case 0x5679acu: goto label_5679ac;
        case 0x5679b4u: goto label_5679b4;
        case 0x5679c0u: goto label_5679c0;
        case 0x5679c8u: goto label_5679c8;
        default: break;
    }

    ctx->pc = 0x567918u;

    // 0x567918: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x567918u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x56791c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x56791cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x567920: 0xc1c0ef0  jal         func_703BC0
    ctx->pc = 0x567920u;
    SET_GPR_U32(ctx, 31, 0x567928u);
    ctx->pc = 0x703BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x703BC0u, 0x567920u, 0x567928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x567928u;
label_567928:
    // 0x567928: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x567928u;
    {
        const bool branch_taken_0x567928 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x56792Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x567928u;
        // 0x56792c: 0x8f8291b4  lw          $v0, -0x6E4C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x567928) {
            ctx->pc = 0x567950u;
            goto label_567950;
        }
    }
    ctx->pc = 0x567930u;
    // 0x567930: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x567930u;
    SET_GPR_U32(ctx, 31, 0x567938u);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x567930u, 0x567938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x567938u;
label_567938:
    // 0x567938: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x567938u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56793c: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x56793cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x567940: 0x24060011  addiu       $a2, $zero, 0x11
    ctx->pc = 0x567940u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x567944: 0xc1f939c  jal         func_7E4E70
    ctx->pc = 0x567944u;
    SET_GPR_U32(ctx, 31, 0x56794Cu);
    ctx->pc = 0x567948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x567944u;
    // 0x567948: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4E70u, 0x567944u, 0x56794Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56794Cu;
label_56794c:
    // 0x56794c: 0x8f8291b4  lw          $v0, -0x6E4C($gp)
    ctx->pc = 0x56794cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
label_567950:
    // 0x567950: 0xc1493c0  jal         func_524F00
    ctx->pc = 0x567950u;
    SET_GPR_U32(ctx, 31, 0x567958u);
    ctx->pc = 0x567954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x567950u;
    // 0x567954: 0x8c44024c  lw          $a0, 0x24C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 588)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x524F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x524F00u, 0x567950u, 0x567958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x567958u;
label_567958:
    // 0x567958: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x567958u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x56795c: 0x8f8591b4  lw          $a1, -0x6E4C($gp)
    ctx->pc = 0x56795cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x567960: 0xac43000c  sw          $v1, 0xC($v0)
    ctx->pc = 0x567960u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 3));
    // 0x567964: 0xc149396  jal         func_524E58
    ctx->pc = 0x567964u;
    SET_GPR_U32(ctx, 31, 0x56796Cu);
    ctx->pc = 0x567968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x567964u;
    // 0x567968: 0x8ca4024c  lw          $a0, 0x24C($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 588)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x524E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x524E58u, 0x567964u, 0x56796Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56796Cu;
label_56796c:
    // 0x56796c: 0x8f8291b4  lw          $v0, -0x6E4C($gp)
    ctx->pc = 0x56796cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x567970: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x567970u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x567974: 0xc1f6302  jal         func_7D8C08
    ctx->pc = 0x567974u;
    SET_GPR_U32(ctx, 31, 0x56797Cu);
    ctx->pc = 0x567978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x567974u;
    // 0x567978: 0xa040029a  sb          $zero, 0x29A($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 666), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8C08u, 0x567974u, 0x56797Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56797Cu;
label_56797c:
    // 0x56797c: 0xc149406  jal         func_525018
    ctx->pc = 0x56797Cu;
    SET_GPR_U32(ctx, 31, 0x567984u);
    ctx->pc = 0x525018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x525018u, 0x56797Cu, 0x567984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x567984u;
label_567984:
    // 0x567984: 0xc14af18  jal         func_52BC60
    ctx->pc = 0x567984u;
    SET_GPR_U32(ctx, 31, 0x56798Cu);
    ctx->pc = 0x567988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x567984u;
    // 0x567988: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BC60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BC60u, 0x567984u, 0x56798Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56798Cu;
label_56798c:
    // 0x56798c: 0xc15bf6e  jal         func_56FDB8
    ctx->pc = 0x56798Cu;
    SET_GPR_U32(ctx, 31, 0x567994u);
    ctx->pc = 0x56FDB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x56FDB8u, 0x56798Cu, 0x567994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x567994u;
label_567994:
    // 0x567994: 0xc14af5a  jal         func_52BD68
    ctx->pc = 0x567994u;
    SET_GPR_U32(ctx, 31, 0x56799Cu);
    ctx->pc = 0x567998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x567994u;
    // 0x567998: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD68u, 0x567994u, 0x56799Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56799Cu;
label_56799c:
    // 0x56799c: 0xc14af3a  jal         func_52BCE8
    ctx->pc = 0x56799Cu;
    SET_GPR_U32(ctx, 31, 0x5679A4u);
    ctx->pc = 0x5679A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56799Cu;
    // 0x5679a0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BCE8u, 0x56799Cu, 0x5679A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5679A4u;
label_5679a4:
    // 0x5679a4: 0xc148bf4  jal         func_522FD0
    ctx->pc = 0x5679A4u;
    SET_GPR_U32(ctx, 31, 0x5679ACu);
    ctx->pc = 0x5679A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5679A4u;
    // 0x5679a8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522FD0u, 0x5679A4u, 0x5679ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5679ACu;
label_5679ac:
    // 0x5679ac: 0xc1a0076  jal         func_6801D8
    ctx->pc = 0x5679ACu;
    SET_GPR_U32(ctx, 31, 0x5679B4u);
    ctx->pc = 0x5679B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5679ACu;
    // 0x5679b0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6801D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6801D8u, 0x5679ACu, 0x5679B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5679B4u;
label_5679b4:
    // 0x5679b4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5679b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5679b8: 0xc16496e  jal         func_5925B8
    ctx->pc = 0x5679B8u;
    SET_GPR_U32(ctx, 31, 0x5679C0u);
    ctx->pc = 0x5679BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5679B8u;
    // 0x5679bc: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5925B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5925B8u, 0x5679B8u, 0x5679C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5679C0u;
label_5679c0:
    // 0x5679c0: 0xc159f04  jal         func_567C10
    ctx->pc = 0x5679C0u;
    SET_GPR_U32(ctx, 31, 0x5679C8u);
    ctx->pc = 0x567C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x567C10u, 0x5679C0u, 0x5679C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5679C8u;
label_5679c8:
    // 0x5679c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5679c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5679cc: 0x3e00008  jr          $ra
    ctx->pc = 0x5679CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5679D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5679CCu;
        // 0x5679d0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5679CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5679D4u;
    // 0x5679d4: 0x0  nop
    ctx->pc = 0x5679d4u;
    // NOP
}
