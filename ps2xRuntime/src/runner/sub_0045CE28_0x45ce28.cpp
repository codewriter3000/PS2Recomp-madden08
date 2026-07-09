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

// Function: sub_0045CE28
// Address: 0x45ce28 - 0x45d010
void sub_0045CE28_0x45ce28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0045CE28_0x45ce28");
#endif

    switch (ctx->pc) {
        case 0x45ce40u: goto label_45ce40;
        case 0x45ce48u: goto label_45ce48;
        case 0x45ce5cu: goto label_45ce5c;
        case 0x45ce64u: goto label_45ce64;
        case 0x45ce70u: goto label_45ce70;
        case 0x45ce80u: goto label_45ce80;
        case 0x45ce88u: goto label_45ce88;
        case 0x45ce90u: goto label_45ce90;
        case 0x45cea4u: goto label_45cea4;
        case 0x45ceb0u: goto label_45ceb0;
        case 0x45cebcu: goto label_45cebc;
        case 0x45ceccu: goto label_45cecc;
        case 0x45ced4u: goto label_45ced4;
        case 0x45cedcu: goto label_45cedc;
        case 0x45cef0u: goto label_45cef0;
        case 0x45cf00u: goto label_45cf00;
        case 0x45cf0cu: goto label_45cf0c;
        case 0x45cf1cu: goto label_45cf1c;
        case 0x45cf3cu: goto label_45cf3c;
        case 0x45cf80u: goto label_45cf80;
        case 0x45cf90u: goto label_45cf90;
        case 0x45cfa0u: goto label_45cfa0;
        case 0x45cfb4u: goto label_45cfb4;
        case 0x45cfc8u: goto label_45cfc8;
        case 0x45cfdcu: goto label_45cfdc;
        case 0x45cfe8u: goto label_45cfe8;
        case 0x45cffcu: goto label_45cffc;
        default: break;
    }

    ctx->pc = 0x45ce28u;

    // 0x45ce28: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x45ce28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x45ce2c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x45ce2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x45ce30: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x45ce30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x45ce34: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x45ce34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x45ce38: 0xc117a02  jal         func_45E808
    ctx->pc = 0x45CE38u;
    SET_GPR_U32(ctx, 31, 0x45CE40u);
    ctx->pc = 0x45CE3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45CE38u;
    // 0x45ce3c: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x45CE38u, 0x45CE40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45CE40u;
label_45ce40:
    // 0x45ce40: 0xc117188  jal         func_45C620
    ctx->pc = 0x45CE40u;
    SET_GPR_U32(ctx, 31, 0x45CE48u);
    ctx->pc = 0x45CE44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45CE40u;
    // 0x45ce44: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C620u, 0x45CE40u, 0x45CE48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45CE48u;
label_45ce48:
    // 0x45ce48: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x45ce48u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45ce4c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x45ce4cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45ce50: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x45ce50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45ce54: 0xc115ce6  jal         func_457398
    ctx->pc = 0x45CE54u;
    SET_GPR_U32(ctx, 31, 0x45CE5Cu);
    ctx->pc = 0x45CE58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45CE54u;
    // 0x45ce58: 0x24040068  addiu       $a0, $zero, 0x68 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x45CE54u, 0x45CE5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45CE5Cu;
label_45ce5c:
    // 0x45ce5c: 0xc115d90  jal         func_457640
    ctx->pc = 0x45CE5Cu;
    SET_GPR_U32(ctx, 31, 0x45CE64u);
    ctx->pc = 0x45CE60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45CE5Cu;
    // 0x45ce60: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457640u, 0x45CE5Cu, 0x45CE64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45CE64u;
label_45ce64:
    // 0x45ce64: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x45ce64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45ce68: 0xc117a4c  jal         func_45E930
    ctx->pc = 0x45CE68u;
    SET_GPR_U32(ctx, 31, 0x45CE70u);
    ctx->pc = 0x45CE6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45CE68u;
    // 0x45ce6c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x45CE68u, 0x45CE70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45CE70u;
label_45ce70:
    // 0x45ce70: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x45ce70u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45ce74: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x45ce74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x45ce78: 0xc115d5a  jal         func_457568
    ctx->pc = 0x45CE78u;
    SET_GPR_U32(ctx, 31, 0x45CE80u);
    ctx->pc = 0x45CE7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45CE78u;
    // 0x45ce7c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x45CE78u, 0x45CE80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45CE80u;
label_45ce80:
    // 0x45ce80: 0xc117a02  jal         func_45E808
    ctx->pc = 0x45CE80u;
    SET_GPR_U32(ctx, 31, 0x45CE88u);
    ctx->pc = 0x45CE84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45CE80u;
    // 0x45ce84: 0xae300008  sw          $s0, 0x8($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x45CE80u, 0x45CE88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45CE88u;
label_45ce88:
    // 0x45ce88: 0xc117188  jal         func_45C620
    ctx->pc = 0x45CE88u;
    SET_GPR_U32(ctx, 31, 0x45CE90u);
    ctx->pc = 0x45CE8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45CE88u;
    // 0x45ce8c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C620u, 0x45CE88u, 0x45CE90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45CE90u;
label_45ce90:
    // 0x45ce90: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x45ce90u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45ce94: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x45ce94u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45ce98: 0x24040030  addiu       $a0, $zero, 0x30
    ctx->pc = 0x45ce98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x45ce9c: 0xc115ce6  jal         func_457398
    ctx->pc = 0x45CE9Cu;
    SET_GPR_U32(ctx, 31, 0x45CEA4u);
    ctx->pc = 0x45CEA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45CE9Cu;
    // 0x45cea0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x45CE9Cu, 0x45CEA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45CEA4u;
label_45cea4:
    // 0x45cea4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x45cea4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45cea8: 0xc115ebc  jal         func_457AF0
    ctx->pc = 0x45CEA8u;
    SET_GPR_U32(ctx, 31, 0x45CEB0u);
    ctx->pc = 0x45CEACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45CEA8u;
    // 0x45ceac: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457AF0u, 0x45CEA8u, 0x45CEB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45CEB0u;
label_45ceb0:
    // 0x45ceb0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x45ceb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45ceb4: 0xc117a4c  jal         func_45E930
    ctx->pc = 0x45CEB4u;
    SET_GPR_U32(ctx, 31, 0x45CEBCu);
    ctx->pc = 0x45CEB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45CEB4u;
    // 0x45ceb8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x45CEB4u, 0x45CEBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45CEBCu;
label_45cebc:
    // 0x45cebc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x45cebcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45cec0: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x45cec0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x45cec4: 0xc115d5a  jal         func_457568
    ctx->pc = 0x45CEC4u;
    SET_GPR_U32(ctx, 31, 0x45CECCu);
    ctx->pc = 0x45CEC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45CEC4u;
    // 0x45cec8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x45CEC4u, 0x45CECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45CECCu;
label_45cecc:
    // 0x45cecc: 0xc117a02  jal         func_45E808
    ctx->pc = 0x45CECCu;
    SET_GPR_U32(ctx, 31, 0x45CED4u);
    ctx->pc = 0x45CED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45CECCu;
    // 0x45ced0: 0xae30000c  sw          $s0, 0xC($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x45CECCu, 0x45CED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45CED4u;
label_45ced4:
    // 0x45ced4: 0xc117188  jal         func_45C620
    ctx->pc = 0x45CED4u;
    SET_GPR_U32(ctx, 31, 0x45CEDCu);
    ctx->pc = 0x45CED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45CED4u;
    // 0x45ced8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C620u, 0x45CED4u, 0x45CEDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45CEDCu;
label_45cedc:
    // 0x45cedc: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x45cedcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45cee0: 0x240405f8  addiu       $a0, $zero, 0x5F8
    ctx->pc = 0x45cee0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1528));
    // 0x45cee4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x45cee4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45cee8: 0xc115ce6  jal         func_457398
    ctx->pc = 0x45CEE8u;
    SET_GPR_U32(ctx, 31, 0x45CEF0u);
    ctx->pc = 0x45CEECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45CEE8u;
    // 0x45ceec: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x45CEE8u, 0x45CEF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45CEF0u;
label_45cef0:
    // 0x45cef0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x45cef0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45cef4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x45cef4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45cef8: 0xc1185e2  jal         func_461788
    ctx->pc = 0x45CEF8u;
    SET_GPR_U32(ctx, 31, 0x45CF00u);
    ctx->pc = 0x45CEFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45CEF8u;
    // 0x45cefc: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x461788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x461788u, 0x45CEF8u, 0x45CF00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45CF00u;
label_45cf00:
    // 0x45cf00: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x45cf00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45cf04: 0xc117a4c  jal         func_45E930
    ctx->pc = 0x45CF04u;
    SET_GPR_U32(ctx, 31, 0x45CF0Cu);
    ctx->pc = 0x45CF08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45CF04u;
    // 0x45cf08: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x45CF04u, 0x45CF0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45CF0Cu;
label_45cf0c:
    // 0x45cf0c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x45cf0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45cf10: 0x8e240010  lw          $a0, 0x10($s1)
    ctx->pc = 0x45cf10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x45cf14: 0xc115d5a  jal         func_457568
    ctx->pc = 0x45CF14u;
    SET_GPR_U32(ctx, 31, 0x45CF1Cu);
    ctx->pc = 0x45CF18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45CF14u;
    // 0x45cf18: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x45CF14u, 0x45CF1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45CF1Cu;
label_45cf1c:
    // 0x45cf1c: 0xae300010  sw          $s0, 0x10($s1)
    ctx->pc = 0x45cf1cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 16));
    // 0x45cf20: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x45cf20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x45cf24: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x45cf24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45cf28: 0x8f8320f0  lw          $v1, 0x20F0($gp)
    ctx->pc = 0x45cf28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
    // 0x45cf2c: 0x24620004  addiu       $v0, $v1, 0x4
    ctx->pc = 0x45cf2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x45cf30: 0x3100a  movz        $v0, $zero, $v1
    ctx->pc = 0x45cf30u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
    // 0x45cf34: 0xc117028  jal         func_45C0A0
    ctx->pc = 0x45CF34u;
    SET_GPR_U32(ctx, 31, 0x45CF3Cu);
    ctx->pc = 0x45CF38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45CF34u;
    // 0x45cf38: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C0A0u, 0x45CF34u, 0x45CF3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45CF3Cu;
label_45cf3c:
    // 0x45cf3c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x45cf3cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x45cf40: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x45cf40u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x45cf44: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x45cf44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x45cf48: 0x3e00008  jr          $ra
    ctx->pc = 0x45CF48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45CF4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45CF48u;
        // 0x45cf4c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45CF48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x45CF50u;
    // 0x45cf50: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x45cf50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x45cf54: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x45cf54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x45cf58: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x45cf58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x45cf5c: 0x24425ef8  addiu       $v0, $v0, 0x5EF8
    ctx->pc = 0x45cf5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24312));
    // 0x45cf60: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x45cf60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x45cf64: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x45cf64u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45cf68: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x45cf68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x45cf6c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x45cf6cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45cf70: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x45cf70u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x45cf74: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x45cf74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45cf78: 0xc115d5a  jal         func_457568
    ctx->pc = 0x45CF78u;
    SET_GPR_U32(ctx, 31, 0x45CF80u);
    ctx->pc = 0x45CF7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45CF78u;
    // 0x45cf7c: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x45CF78u, 0x45CF80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45CF80u;
label_45cf80:
    // 0x45cf80: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x45cf80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x45cf84: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x45cf84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45cf88: 0xc115d5a  jal         func_457568
    ctx->pc = 0x45CF88u;
    SET_GPR_U32(ctx, 31, 0x45CF90u);
    ctx->pc = 0x45CF8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45CF88u;
    // 0x45cf8c: 0xae000010  sw          $zero, 0x10($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x45CF88u, 0x45CF90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45CF90u;
label_45cf90:
    // 0x45cf90: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x45cf90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x45cf94: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x45cf94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45cf98: 0xc115d5a  jal         func_457568
    ctx->pc = 0x45CF98u;
    SET_GPR_U32(ctx, 31, 0x45CFA0u);
    ctx->pc = 0x45CF9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45CF98u;
    // 0x45cf9c: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x45CF98u, 0x45CFA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45CFA0u;
label_45cfa0:
    // 0x45cfa0: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x45cfa0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x45cfa4: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x45CFA4u;
    {
        const bool branch_taken_0x45cfa4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x45CFA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45CFA4u;
        // 0x45cfa8: 0xae000008  sw          $zero, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45cfa4) {
            ctx->pc = 0x45CFB4u;
            goto label_45cfb4;
        }
    }
    ctx->pc = 0x45CFACu;
    // 0x45cfac: 0xc115d3c  jal         func_4574F0
    ctx->pc = 0x45CFACu;
    SET_GPR_U32(ctx, 31, 0x45CFB4u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x45CFACu, 0x45CFB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45CFB4u;
label_45cfb4:
    // 0x45cfb4: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x45cfb4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x45cfb8: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x45CFB8u;
    {
        const bool branch_taken_0x45cfb8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x45cfb8) {
            ctx->pc = 0x45CFBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x45CFB8u;
            // 0x45cfbc: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x45CFCCu;
            goto label_45cfcc;
        }
    }
    ctx->pc = 0x45CFC0u;
    // 0x45cfc0: 0xc115d3c  jal         func_4574F0
    ctx->pc = 0x45CFC0u;
    SET_GPR_U32(ctx, 31, 0x45CFC8u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x45CFC0u, 0x45CFC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45CFC8u;
label_45cfc8:
    // 0x45cfc8: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x45cfc8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_45cfcc:
    // 0x45cfcc: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x45CFCCu;
    {
        const bool branch_taken_0x45cfcc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x45cfcc) {
            ctx->pc = 0x45CFD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x45CFCCu;
            // 0x45cfd0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x45CFE0u;
            goto label_45cfe0;
        }
    }
    ctx->pc = 0x45CFD4u;
    // 0x45cfd4: 0xc115d3c  jal         func_4574F0
    ctx->pc = 0x45CFD4u;
    SET_GPR_U32(ctx, 31, 0x45CFDCu);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x45CFD4u, 0x45CFDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45CFDCu;
label_45cfdc:
    // 0x45cfdc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x45cfdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_45cfe0:
    // 0x45cfe0: 0xc115d7a  jal         func_4575E8
    ctx->pc = 0x45CFE0u;
    SET_GPR_U32(ctx, 31, 0x45CFE8u);
    ctx->pc = 0x45CFE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45CFE0u;
    // 0x45cfe4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4575E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4575E8u, 0x45CFE0u, 0x45CFE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45CFE8u;
label_45cfe8:
    // 0x45cfe8: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x45cfe8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x45cfec: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x45CFECu;
    {
        const bool branch_taken_0x45cfec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x45cfec) {
            ctx->pc = 0x45CFF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x45CFECu;
            // 0x45cff0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x45D000u;
            goto label_45d000;
        }
    }
    ctx->pc = 0x45CFF4u;
    // 0x45cff4: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x45CFF4u;
    SET_GPR_U32(ctx, 31, 0x45CFFCu);
    ctx->pc = 0x45CFF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45CFF4u;
    // 0x45cff8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x45CFF4u, 0x45CFFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45CFFCu;
label_45cffc:
    // 0x45cffc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x45cffcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_45d000:
    // 0x45d000: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x45d000u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x45d004: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x45d004u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x45d008: 0x3e00008  jr          $ra
    ctx->pc = 0x45D008u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45D00Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45D008u;
        // 0x45d00c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45D008u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x45D010u;
}
