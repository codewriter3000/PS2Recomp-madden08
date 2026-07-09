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

// Function: sub_0049A090
// Address: 0x49a090 - 0x49a1d8
void sub_0049A090_0x49a090(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0049A090_0x49a090");
#endif

    switch (ctx->pc) {
        case 0x49a0a8u: goto label_49a0a8;
        case 0x49a0b0u: goto label_49a0b0;
        case 0x49a0c4u: goto label_49a0c4;
        case 0x49a0d4u: goto label_49a0d4;
        case 0x49a0e8u: goto label_49a0e8;
        case 0x49a0f8u: goto label_49a0f8;
        case 0x49a10cu: goto label_49a10c;
        case 0x49a11cu: goto label_49a11c;
        case 0x49a134u: goto label_49a134;
        case 0x49a14cu: goto label_49a14c;
        case 0x49a164u: goto label_49a164;
        case 0x49a17cu: goto label_49a17c;
        case 0x49a19cu: goto label_49a19c;
        case 0x49a1c0u: goto label_49a1c0;
        default: break;
    }

    ctx->pc = 0x49a090u;

    // 0x49a090: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x49a090u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x49a094: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x49a094u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x49a098: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x49a098u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x49a09c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x49a09cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x49a0a0: 0xc1267b2  jal         func_499EC8
    ctx->pc = 0x49A0A0u;
    SET_GPR_U32(ctx, 31, 0x49A0A8u);
    ctx->pc = 0x49A0A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49A0A0u;
    // 0x49a0a4: 0x241103ff  addiu       $s1, $zero, 0x3FF (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    ctx->in_delay_slot = false;
    ctx->pc = 0x499EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x499EC8u, 0x49A0A0u, 0x49A0A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49A0A8u;
label_49a0a8:
    // 0x49a0a8: 0xc1267d0  jal         func_499F40
    ctx->pc = 0x49A0A8u;
    SET_GPR_U32(ctx, 31, 0x49A0B0u);
    ctx->pc = 0x49A0ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49A0A8u;
    // 0x49a0ac: 0xaf828a60  sw          $v0, -0x75A0($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294937184), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x499F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x499F40u, 0x49A0A8u, 0x49A0B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49A0B0u;
label_49a0b0:
    // 0x49a0b0: 0x8f848a60  lw          $a0, -0x75A0($gp)
    ctx->pc = 0x49a0b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937184)));
    // 0x49a0b4: 0x3c010090  lui         $at, 0x90
    ctx->pc = 0x49a0b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)144 << 16));
    // 0x49a0b8: 0xac2261d4  sw          $v0, 0x61D4($at)
    ctx->pc = 0x49a0b8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x9061D4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9061D4u, _value); } while (0);
    // 0x49a0bc: 0xc1267ee  jal         func_499FB8
    ctx->pc = 0x49A0BCu;
    SET_GPR_U32(ctx, 31, 0x49A0C4u);
    ctx->pc = 0x49A0C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49A0BCu;
    // 0x49a0c0: 0x3c10008b  lui         $s0, 0x8B (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)139 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x499FB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x499FB8u, 0x49A0BCu, 0x49A0C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49A0C4u;
label_49a0c4:
    // 0x49a0c4: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x49a0c4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x49a0c8: 0x8c8461d4  lw          $a0, 0x61D4($a0)
    ctx->pc = 0x49a0c8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9061D4u));
    // 0x49a0cc: 0xc1267ee  jal         func_499FB8
    ctx->pc = 0x49A0CCu;
    SET_GPR_U32(ctx, 31, 0x49A0D4u);
    ctx->pc = 0x49A0D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49A0CCu;
    // 0x49a0d0: 0xaf828a70  sw          $v0, -0x7590($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294937200), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x499FB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x499FB8u, 0x49A0CCu, 0x49A0D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49A0D4u;
label_49a0d4:
    // 0x49a0d4: 0x8f848a60  lw          $a0, -0x75A0($gp)
    ctx->pc = 0x49a0d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937184)));
    // 0x49a0d8: 0x3c010090  lui         $at, 0x90
    ctx->pc = 0x49a0d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)144 << 16));
    // 0x49a0dc: 0xac2261e4  sw          $v0, 0x61E4($at)
    ctx->pc = 0x49a0dcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x9061E4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9061E4u, _value); } while (0);
    // 0x49a0e0: 0xc1267fc  jal         func_499FF0
    ctx->pc = 0x49A0E0u;
    SET_GPR_U32(ctx, 31, 0x49A0E8u);
    ctx->pc = 0x49A0E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49A0E0u;
    // 0x49a0e4: 0x2610e0e8  addiu       $s0, $s0, -0x1F18 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294959336));
    ctx->in_delay_slot = false;
    ctx->pc = 0x499FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x499FF0u, 0x49A0E0u, 0x49A0E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49A0E8u;
label_49a0e8:
    // 0x49a0e8: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x49a0e8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x49a0ec: 0x8c8461d4  lw          $a0, 0x61D4($a0)
    ctx->pc = 0x49a0ecu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9061D4u));
    // 0x49a0f0: 0xc1267fc  jal         func_499FF0
    ctx->pc = 0x49A0F0u;
    SET_GPR_U32(ctx, 31, 0x49A0F8u);
    ctx->pc = 0x49A0F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49A0F0u;
    // 0x49a0f4: 0xaf828a78  sw          $v0, -0x7588($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294937208), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x499FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x499FF0u, 0x49A0F0u, 0x49A0F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49A0F8u;
label_49a0f8:
    // 0x49a0f8: 0x8f848a60  lw          $a0, -0x75A0($gp)
    ctx->pc = 0x49a0f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937184)));
    // 0x49a0fc: 0x3c010090  lui         $at, 0x90
    ctx->pc = 0x49a0fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)144 << 16));
    // 0x49a100: 0xac2261ec  sw          $v0, 0x61EC($at)
    ctx->pc = 0x49a100u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x9061ECu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9061ECu, _value); } while (0);
    // 0x49a104: 0xc12680c  jal         func_49A030
    ctx->pc = 0x49A104u;
    SET_GPR_U32(ctx, 31, 0x49A10Cu);
    ctx->pc = 0x49A030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A030u, 0x49A104u, 0x49A10Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49A10Cu;
label_49a10c:
    // 0x49a10c: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x49a10cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x49a110: 0x8c8461d4  lw          $a0, 0x61D4($a0)
    ctx->pc = 0x49a110u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9061D4u));
    // 0x49a114: 0xc12680c  jal         func_49A030
    ctx->pc = 0x49A114u;
    SET_GPR_U32(ctx, 31, 0x49A11Cu);
    ctx->pc = 0x49A118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49A114u;
    // 0x49a118: 0xaf828a80  sw          $v0, -0x7580($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294937216), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A030u, 0x49A114u, 0x49A11Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49A11Cu;
label_49a11c:
    // 0x49a11c: 0x8f858a60  lw          $a1, -0x75A0($gp)
    ctx->pc = 0x49a11cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937184)));
    // 0x49a120: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x49a120u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49a124: 0x3c010090  lui         $at, 0x90
    ctx->pc = 0x49a124u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)144 << 16));
    // 0x49a128: 0xac2261f4  sw          $v0, 0x61F4($at)
    ctx->pc = 0x49a128u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x9061F4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9061F4u, _value); } while (0);
    // 0x49a12c: 0xc1b0d04  jal         func_6C3410
    ctx->pc = 0x49A12Cu;
    SET_GPR_U32(ctx, 31, 0x49A134u);
    ctx->pc = 0x49A130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49A12Cu;
    // 0x49a130: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C3410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C3410u, 0x49A12Cu, 0x49A134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49A134u;
label_49a134:
    // 0x49a134: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x49a134u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x49a138: 0x8ca561d4  lw          $a1, 0x61D4($a1)
    ctx->pc = 0x49a138u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x9061D4u));
    // 0x49a13c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x49a13cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49a140: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x49a140u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49a144: 0xc1b0d04  jal         func_6C3410
    ctx->pc = 0x49A144u;
    SET_GPR_U32(ctx, 31, 0x49A14Cu);
    ctx->pc = 0x49A148u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49A144u;
    // 0x49a148: 0xaf828a88  sw          $v0, -0x7578($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294937224), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C3410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C3410u, 0x49A144u, 0x49A14Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49A14Cu;
label_49a14c:
    // 0x49a14c: 0x8f858a60  lw          $a1, -0x75A0($gp)
    ctx->pc = 0x49a14cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937184)));
    // 0x49a150: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x49a150u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x49a154: 0x3c010090  lui         $at, 0x90
    ctx->pc = 0x49a154u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)144 << 16));
    // 0x49a158: 0xac2261fc  sw          $v0, 0x61FC($at)
    ctx->pc = 0x49a158u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x9061FCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9061FCu, _value); } while (0);
    // 0x49a15c: 0xc1b0d04  jal         func_6C3410
    ctx->pc = 0x49A15Cu;
    SET_GPR_U32(ctx, 31, 0x49A164u);
    ctx->pc = 0x49A160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49A15Cu;
    // 0x49a160: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C3410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C3410u, 0x49A15Cu, 0x49A164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49A164u;
label_49a164:
    // 0x49a164: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x49a164u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x49a168: 0x8ca561d4  lw          $a1, 0x61D4($a1)
    ctx->pc = 0x49a168u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x9061D4u));
    // 0x49a16c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x49a16cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x49a170: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x49a170u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49a174: 0xc1b0d04  jal         func_6C3410
    ctx->pc = 0x49A174u;
    SET_GPR_U32(ctx, 31, 0x49A17Cu);
    ctx->pc = 0x49A178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49A174u;
    // 0x49a178: 0xaf828a90  sw          $v0, -0x7570($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294937232), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C3410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C3410u, 0x49A174u, 0x49A17Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49A17Cu;
label_49a17c:
    // 0x49a17c: 0x8f878a60  lw          $a3, -0x75A0($gp)
    ctx->pc = 0x49a17cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937184)));
    // 0x49a180: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x49a180u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49a184: 0x27868a68  addiu       $a2, $gp, -0x7598
    ctx->pc = 0x49a184u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 28), 4294937192));
    // 0x49a188: 0xaf918a68  sw          $s1, -0x7598($gp)
    ctx->pc = 0x49a188u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294937192), GPR_U32(ctx, 17));
    // 0x49a18c: 0x3c010090  lui         $at, 0x90
    ctx->pc = 0x49a18cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)144 << 16));
    // 0x49a190: 0xac226204  sw          $v0, 0x6204($at)
    ctx->pc = 0x49a190u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x906204u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x906204u, _value); } while (0);
    // 0x49a194: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x49A194u;
    SET_GPR_U32(ctx, 31, 0x49A19Cu);
    ctx->pc = 0x49A198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49A194u;
    // 0x49a198: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x49A194u, 0x49A19Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49A19Cu;
label_49a19c:
    // 0x49a19c: 0x3c070090  lui         $a3, 0x90
    ctx->pc = 0x49a19cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)144 << 16));
    // 0x49a1a0: 0x8ce761d4  lw          $a3, 0x61D4($a3)
    ctx->pc = 0x49a1a0u;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x9061D4u));
    // 0x49a1a4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x49a1a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49a1a8: 0x3c010090  lui         $at, 0x90
    ctx->pc = 0x49a1a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)144 << 16));
    // 0x49a1ac: 0xac3161dc  sw          $s1, 0x61DC($at)
    ctx->pc = 0x49a1acu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 17)); ps2TraceGuestWrite(rdram, 0x9061DCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9061DCu, _value); } while (0);
    // 0x49a1b0: 0x3c060090  lui         $a2, 0x90
    ctx->pc = 0x49a1b0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)144 << 16));
    // 0x49a1b4: 0x24c661dc  addiu       $a2, $a2, 0x61DC
    ctx->pc = 0x49a1b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 25052));
    // 0x49a1b8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x49A1B8u;
    SET_GPR_U32(ctx, 31, 0x49A1C0u);
    ctx->pc = 0x49A1BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49A1B8u;
    // 0x49a1bc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x49A1B8u, 0x49A1C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49A1C0u;
label_49a1c0:
    // 0x49a1c0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x49a1c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x49a1c4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x49a1c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x49a1c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x49a1c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x49a1cc: 0x3e00008  jr          $ra
    ctx->pc = 0x49A1CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x49A1D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49A1CCu;
        // 0x49a1d0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x49A1CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x49A1D4u;
    // 0x49a1d4: 0x0  nop
    ctx->pc = 0x49a1d4u;
    // NOP
}
