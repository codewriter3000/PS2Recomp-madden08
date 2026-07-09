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

// Function: sub_00772058
// Address: 0x772058 - 0x7722a0
void sub_00772058_0x772058(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00772058_0x772058");
#endif

    switch (ctx->pc) {
        case 0x77207cu: goto label_77207c;
        case 0x77208cu: goto label_77208c;
        case 0x7720a8u: goto label_7720a8;
        case 0x7720c4u: goto label_7720c4;
        case 0x7720e0u: goto label_7720e0;
        case 0x7720fcu: goto label_7720fc;
        case 0x772118u: goto label_772118;
        case 0x772134u: goto label_772134;
        case 0x772150u: goto label_772150;
        case 0x77216cu: goto label_77216c;
        case 0x772188u: goto label_772188;
        case 0x7721a4u: goto label_7721a4;
        case 0x7721c0u: goto label_7721c0;
        case 0x7721dcu: goto label_7721dc;
        case 0x7721f8u: goto label_7721f8;
        case 0x772214u: goto label_772214;
        case 0x772230u: goto label_772230;
        case 0x77224cu: goto label_77224c;
        case 0x772268u: goto label_772268;
        case 0x772284u: goto label_772284;
        default: break;
    }

    ctx->pc = 0x772058u;

    // 0x772058: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x772058u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x77205c: 0x24050017  addiu       $a1, $zero, 0x17
    ctx->pc = 0x77205cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x772060: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x772060u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x772064: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x772064u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x772068: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x772068u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x77206c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x77206cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x772070: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x772070u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x772074: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x772074u;
    SET_GPR_U32(ctx, 31, 0x77207Cu);
    ctx->pc = 0x772078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x772074u;
    // 0x772078: 0x26110c10  addiu       $s1, $s0, 0xC10 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 3088));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x772074u, 0x77207Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77207Cu;
label_77207c:
    // 0x77207c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x77207cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x772080: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x772080u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x772084: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x772084u;
    SET_GPR_U32(ctx, 31, 0x77208Cu);
    ctx->pc = 0x772088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x772084u;
    // 0x772088: 0x24050109  addiu       $a1, $zero, 0x109 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 265));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x772084u, 0x77208Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77208Cu;
label_77208c:
    // 0x77208c: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x77208cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x772090: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x772090u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x772094: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x772094u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x772098: 0x24050035  addiu       $a1, $zero, 0x35
    ctx->pc = 0x772098u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 53));
    // 0x77209c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x77209cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7720a0: 0xc204d68  jal         func_8135A0
    ctx->pc = 0x7720A0u;
    SET_GPR_U32(ctx, 31, 0x7720A8u);
    ctx->pc = 0x7720A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7720A0u;
    // 0x7720a4: 0x2409000c  addiu       $t1, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8135A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8135A0u, 0x7720A0u, 0x7720A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7720A8u;
label_7720a8:
    // 0x7720a8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7720a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7720ac: 0x24050023  addiu       $a1, $zero, 0x23
    ctx->pc = 0x7720acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    // 0x7720b0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7720b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7720b4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x7720b4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7720b8: 0x2408003f  addiu       $t0, $zero, 0x3F
    ctx->pc = 0x7720b8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x7720bc: 0xc205080  jal         func_814200
    ctx->pc = 0x7720BCu;
    SET_GPR_U32(ctx, 31, 0x7720C4u);
    ctx->pc = 0x7720C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7720BCu;
    // 0x7720c0: 0x2409003f  addiu       $t1, $zero, 0x3F (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814200u, 0x7720BCu, 0x7720C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7720C4u;
label_7720c4:
    // 0x7720c4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7720c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7720c8: 0x24050021  addiu       $a1, $zero, 0x21
    ctx->pc = 0x7720c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x7720cc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7720ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7720d0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x7720d0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7720d4: 0x2408003f  addiu       $t0, $zero, 0x3F
    ctx->pc = 0x7720d4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x7720d8: 0xc205080  jal         func_814200
    ctx->pc = 0x7720D8u;
    SET_GPR_U32(ctx, 31, 0x7720E0u);
    ctx->pc = 0x7720DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7720D8u;
    // 0x7720dc: 0x2409003f  addiu       $t1, $zero, 0x3F (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814200u, 0x7720D8u, 0x7720E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7720E0u;
label_7720e0:
    // 0x7720e0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7720e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7720e4: 0x24050024  addiu       $a1, $zero, 0x24
    ctx->pc = 0x7720e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x7720e8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7720e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7720ec: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x7720ecu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7720f0: 0x2408003f  addiu       $t0, $zero, 0x3F
    ctx->pc = 0x7720f0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x7720f4: 0xc205080  jal         func_814200
    ctx->pc = 0x7720F4u;
    SET_GPR_U32(ctx, 31, 0x7720FCu);
    ctx->pc = 0x7720F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7720F4u;
    // 0x7720f8: 0x2409003f  addiu       $t1, $zero, 0x3F (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814200u, 0x7720F4u, 0x7720FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7720FCu;
label_7720fc:
    // 0x7720fc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7720fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x772100: 0x24050022  addiu       $a1, $zero, 0x22
    ctx->pc = 0x772100u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x772104: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x772104u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x772108: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x772108u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77210c: 0x2408007f  addiu       $t0, $zero, 0x7F
    ctx->pc = 0x77210cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x772110: 0xc205080  jal         func_814200
    ctx->pc = 0x772110u;
    SET_GPR_U32(ctx, 31, 0x772118u);
    ctx->pc = 0x772114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x772110u;
    // 0x772114: 0x2409003f  addiu       $t1, $zero, 0x3F (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814200u, 0x772110u, 0x772118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x772118u;
label_772118:
    // 0x772118: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x772118u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77211c: 0x24050025  addiu       $a1, $zero, 0x25
    ctx->pc = 0x77211cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    // 0x772120: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x772120u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x772124: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x772124u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x772128: 0x2408007f  addiu       $t0, $zero, 0x7F
    ctx->pc = 0x772128u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x77212c: 0xc205080  jal         func_814200
    ctx->pc = 0x77212Cu;
    SET_GPR_U32(ctx, 31, 0x772134u);
    ctx->pc = 0x772130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77212Cu;
    // 0x772130: 0x2409003f  addiu       $t1, $zero, 0x3F (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814200u, 0x77212Cu, 0x772134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x772134u;
label_772134:
    // 0x772134: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x772134u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x772138: 0x24050035  addiu       $a1, $zero, 0x35
    ctx->pc = 0x772138u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 53));
    // 0x77213c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x77213cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x772140: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x772140u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x772144: 0x2408003f  addiu       $t0, $zero, 0x3F
    ctx->pc = 0x772144u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x772148: 0xc205080  jal         func_814200
    ctx->pc = 0x772148u;
    SET_GPR_U32(ctx, 31, 0x772150u);
    ctx->pc = 0x77214Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x772148u;
    // 0x77214c: 0x2409000f  addiu       $t1, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814200u, 0x772148u, 0x772150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x772150u;
label_772150:
    // 0x772150: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x772150u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x772154: 0x2405002e  addiu       $a1, $zero, 0x2E
    ctx->pc = 0x772154u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    // 0x772158: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x772158u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77215c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x77215cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x772160: 0x2408003f  addiu       $t0, $zero, 0x3F
    ctx->pc = 0x772160u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x772164: 0xc205080  jal         func_814200
    ctx->pc = 0x772164u;
    SET_GPR_U32(ctx, 31, 0x77216Cu);
    ctx->pc = 0x772168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x772164u;
    // 0x772168: 0x2409003f  addiu       $t1, $zero, 0x3F (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814200u, 0x772164u, 0x77216Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77216Cu;
label_77216c:
    // 0x77216c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x77216cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x772170: 0x2405002f  addiu       $a1, $zero, 0x2F
    ctx->pc = 0x772170u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    // 0x772174: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x772174u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x772178: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x772178u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77217c: 0x2408003f  addiu       $t0, $zero, 0x3F
    ctx->pc = 0x77217cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x772180: 0xc205080  jal         func_814200
    ctx->pc = 0x772180u;
    SET_GPR_U32(ctx, 31, 0x772188u);
    ctx->pc = 0x772184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x772180u;
    // 0x772184: 0x2409000f  addiu       $t1, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814200u, 0x772180u, 0x772188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x772188u;
label_772188:
    // 0x772188: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x772188u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77218c: 0x24050033  addiu       $a1, $zero, 0x33
    ctx->pc = 0x77218cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
    // 0x772190: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x772190u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x772194: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x772194u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x772198: 0x2408001f  addiu       $t0, $zero, 0x1F
    ctx->pc = 0x772198u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x77219c: 0xc205080  jal         func_814200
    ctx->pc = 0x77219Cu;
    SET_GPR_U32(ctx, 31, 0x7721A4u);
    ctx->pc = 0x7721A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77219Cu;
    // 0x7721a0: 0x2409001f  addiu       $t1, $zero, 0x1F (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814200u, 0x77219Cu, 0x7721A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7721A4u;
label_7721a4:
    // 0x7721a4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7721a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7721a8: 0x24050036  addiu       $a1, $zero, 0x36
    ctx->pc = 0x7721a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 54));
    // 0x7721ac: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7721acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7721b0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x7721b0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7721b4: 0x2408003f  addiu       $t0, $zero, 0x3F
    ctx->pc = 0x7721b4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x7721b8: 0xc205080  jal         func_814200
    ctx->pc = 0x7721B8u;
    SET_GPR_U32(ctx, 31, 0x7721C0u);
    ctx->pc = 0x7721BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7721B8u;
    // 0x7721bc: 0x2409001f  addiu       $t1, $zero, 0x1F (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814200u, 0x7721B8u, 0x7721C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7721C0u;
label_7721c0:
    // 0x7721c0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7721c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7721c4: 0x24050023  addiu       $a1, $zero, 0x23
    ctx->pc = 0x7721c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    // 0x7721c8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x7721c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7721cc: 0x24070005  addiu       $a3, $zero, 0x5
    ctx->pc = 0x7721ccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x7721d0: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x7721d0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7721d4: 0xc2050a8  jal         func_8142A0
    ctx->pc = 0x7721D4u;
    SET_GPR_U32(ctx, 31, 0x7721DCu);
    ctx->pc = 0x7721D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7721D4u;
    // 0x7721d8: 0x2409000e  addiu       $t1, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8142A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8142A0u, 0x7721D4u, 0x7721DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7721DCu;
label_7721dc:
    // 0x7721dc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7721dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7721e0: 0x24050021  addiu       $a1, $zero, 0x21
    ctx->pc = 0x7721e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x7721e4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x7721e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7721e8: 0x24070005  addiu       $a3, $zero, 0x5
    ctx->pc = 0x7721e8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x7721ec: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x7721ecu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7721f0: 0xc2050a8  jal         func_8142A0
    ctx->pc = 0x7721F0u;
    SET_GPR_U32(ctx, 31, 0x7721F8u);
    ctx->pc = 0x7721F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7721F0u;
    // 0x7721f4: 0x2409000e  addiu       $t1, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8142A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8142A0u, 0x7721F0u, 0x7721F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7721F8u;
label_7721f8:
    // 0x7721f8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7721f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7721fc: 0x24050024  addiu       $a1, $zero, 0x24
    ctx->pc = 0x7721fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x772200: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x772200u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x772204: 0x24070005  addiu       $a3, $zero, 0x5
    ctx->pc = 0x772204u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x772208: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x772208u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77220c: 0xc2050a8  jal         func_8142A0
    ctx->pc = 0x77220Cu;
    SET_GPR_U32(ctx, 31, 0x772214u);
    ctx->pc = 0x772210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77220Cu;
    // 0x772210: 0x24090004  addiu       $t1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8142A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8142A0u, 0x77220Cu, 0x772214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x772214u;
label_772214:
    // 0x772214: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x772214u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x772218: 0x24050022  addiu       $a1, $zero, 0x22
    ctx->pc = 0x772218u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x77221c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x77221cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x772220: 0x24070005  addiu       $a3, $zero, 0x5
    ctx->pc = 0x772220u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x772224: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x772224u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x772228: 0xc2050a8  jal         func_8142A0
    ctx->pc = 0x772228u;
    SET_GPR_U32(ctx, 31, 0x772230u);
    ctx->pc = 0x77222Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x772228u;
    // 0x77222c: 0x2409000e  addiu       $t1, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8142A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8142A0u, 0x772228u, 0x772230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x772230u;
label_772230:
    // 0x772230: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x772230u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x772234: 0x24050025  addiu       $a1, $zero, 0x25
    ctx->pc = 0x772234u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    // 0x772238: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x772238u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x77223c: 0x24070005  addiu       $a3, $zero, 0x5
    ctx->pc = 0x77223cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x772240: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x772240u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x772244: 0xc2050a8  jal         func_8142A0
    ctx->pc = 0x772244u;
    SET_GPR_U32(ctx, 31, 0x77224Cu);
    ctx->pc = 0x772248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x772244u;
    // 0x772248: 0x2409000e  addiu       $t1, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8142A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8142A0u, 0x772244u, 0x77224Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77224Cu;
label_77224c:
    // 0x77224c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x77224cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x772250: 0x2405002e  addiu       $a1, $zero, 0x2E
    ctx->pc = 0x772250u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    // 0x772254: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x772254u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x772258: 0x24070005  addiu       $a3, $zero, 0x5
    ctx->pc = 0x772258u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x77225c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x77225cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x772260: 0xc2050a8  jal         func_8142A0
    ctx->pc = 0x772260u;
    SET_GPR_U32(ctx, 31, 0x772268u);
    ctx->pc = 0x772264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x772260u;
    // 0x772264: 0x24090004  addiu       $t1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8142A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8142A0u, 0x772260u, 0x772268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x772268u;
label_772268:
    // 0x772268: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x772268u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77226c: 0x2405002f  addiu       $a1, $zero, 0x2F
    ctx->pc = 0x77226cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    // 0x772270: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x772270u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x772274: 0x24070005  addiu       $a3, $zero, 0x5
    ctx->pc = 0x772274u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x772278: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x772278u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77227c: 0xc2050a8  jal         func_8142A0
    ctx->pc = 0x77227Cu;
    SET_GPR_U32(ctx, 31, 0x772284u);
    ctx->pc = 0x772280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77227Cu;
    // 0x772280: 0x24090004  addiu       $t1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8142A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8142A0u, 0x77227Cu, 0x772284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x772284u;
label_772284:
    // 0x772284: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x772284u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x772288: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x772288u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x77228c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x77228cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x772290: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x772290u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x772294: 0x3e00008  jr          $ra
    ctx->pc = 0x772294u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x772298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x772294u;
        // 0x772298: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x772294u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x77229Cu;
    // 0x77229c: 0x0  nop
    ctx->pc = 0x77229cu;
    // NOP
}
