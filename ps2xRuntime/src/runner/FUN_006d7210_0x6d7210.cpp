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

// Function: FUN_006d7210
// Address: 0x6d7210 - 0x6d7600
void FUN_006d7210_0x6d7210(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006d7210_0x6d7210");
#endif

    switch (ctx->pc) {
        case 0x6d7234u: goto label_6d7234;
        case 0x6d7240u: goto label_6d7240;
        case 0x6d725cu: goto label_6d725c;
        case 0x6d7278u: goto label_6d7278;
        case 0x6d7294u: goto label_6d7294;
        case 0x6d72b0u: goto label_6d72b0;
        case 0x6d72ccu: goto label_6d72cc;
        case 0x6d72e8u: goto label_6d72e8;
        case 0x6d7304u: goto label_6d7304;
        case 0x6d7320u: goto label_6d7320;
        case 0x6d733cu: goto label_6d733c;
        case 0x6d7358u: goto label_6d7358;
        case 0x6d7374u: goto label_6d7374;
        case 0x6d7390u: goto label_6d7390;
        case 0x6d73acu: goto label_6d73ac;
        case 0x6d73c8u: goto label_6d73c8;
        case 0x6d73e4u: goto label_6d73e4;
        case 0x6d7400u: goto label_6d7400;
        case 0x6d741cu: goto label_6d741c;
        case 0x6d7438u: goto label_6d7438;
        case 0x6d7454u: goto label_6d7454;
        case 0x6d7470u: goto label_6d7470;
        case 0x6d748cu: goto label_6d748c;
        case 0x6d74acu: goto label_6d74ac;
        case 0x6d74c8u: goto label_6d74c8;
        case 0x6d74d8u: goto label_6d74d8;
        case 0x6d74e8u: goto label_6d74e8;
        case 0x6d7504u: goto label_6d7504;
        case 0x6d7520u: goto label_6d7520;
        case 0x6d752cu: goto label_6d752c;
        case 0x6d7534u: goto label_6d7534;
        case 0x6d7548u: goto label_6d7548;
        case 0x6d7554u: goto label_6d7554;
        case 0x6d755cu: goto label_6d755c;
        case 0x6d7570u: goto label_6d7570;
        case 0x6d757cu: goto label_6d757c;
        case 0x6d7580u: goto label_6d7580;
        case 0x6d75a4u: goto label_6d75a4;
        case 0x6d75acu: goto label_6d75ac;
        case 0x6d75c4u: goto label_6d75c4;
        case 0x6d75ccu: goto label_6d75cc;
        case 0x6d75e0u: goto label_6d75e0;
        case 0x6d75e8u: goto label_6d75e8;
        default: break;
    }

    ctx->pc = 0x6d7210u;

    // 0x6d7210: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x6d7210u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x6d7214: 0x42600  sll         $a0, $a0, 24
    ctx->pc = 0x6d7214u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 24));
    // 0x6d7218: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x6d7218u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x6d721c: 0x49603  sra         $s2, $a0, 24
    ctx->pc = 0x6d721cu;
    SET_GPR_S32(ctx, 18, SRA32(GPR_S32(ctx, 4), 24));
    // 0x6d7220: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x6d7220u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x6d7224: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x6d7224u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x6d7228: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x6d7228u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x6d722c: 0xc19bca6  jal         func_66F298
    ctx->pc = 0x6D722Cu;
    SET_GPR_U32(ctx, 31, 0x6D7234u);
    ctx->pc = 0x6D7230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D722Cu;
    // 0x6d7230: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F298u, 0x6D722Cu, 0x6D7234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D7234u;
label_6d7234:
    // 0x6d7234: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x6d7234u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d7238: 0xc19bcf6  jal         func_66F3D8
    ctx->pc = 0x6D7238u;
    SET_GPR_U32(ctx, 31, 0x6D7240u);
    ctx->pc = 0x6D723Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D7238u;
    // 0x6d723c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F3D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F3D8u, 0x6D7238u, 0x6D7240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D7240u;
label_6d7240:
    // 0x6d7240: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x6d7240u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x6d7244: 0x3c066364  lui         $a2, 0x6364
    ctx->pc = 0x6d7244u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)25444 << 16));
    // 0x6d7248: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6d7248u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d724c: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x6d724cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x6d7250: 0x34c65350  ori         $a2, $a2, 0x5350
    ctx->pc = 0x6d7250u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)21328);
    // 0x6d7254: 0xc1b6244  jal         func_6D8910
    ctx->pc = 0x6D7254u;
    SET_GPR_U32(ctx, 31, 0x6D725Cu);
    ctx->pc = 0x6D7258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D7254u;
    // 0x6d7258: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D8910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8910u, 0x6D7254u, 0x6D725Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D725Cu;
label_6d725c:
    // 0x6d725c: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x6d725cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x6d7260: 0x3c067361  lui         $a2, 0x7361
    ctx->pc = 0x6d7260u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)29537 << 16));
    // 0x6d7264: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6d7264u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d7268: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x6d7268u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x6d726c: 0x34c65350  ori         $a2, $a2, 0x5350
    ctx->pc = 0x6d726cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)21328);
    // 0x6d7270: 0xc1b6244  jal         func_6D8910
    ctx->pc = 0x6D7270u;
    SET_GPR_U32(ctx, 31, 0x6D7278u);
    ctx->pc = 0x6D7274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D7270u;
    // 0x6d7274: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D8910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8910u, 0x6D7270u, 0x6D7278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D7278u;
label_6d7278:
    // 0x6d7278: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x6d7278u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x6d727c: 0x3c066f66  lui         $a2, 0x6F66
    ctx->pc = 0x6d727cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)28518 << 16));
    // 0x6d7280: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6d7280u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d7284: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x6d7284u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x6d7288: 0x34c65350  ori         $a2, $a2, 0x5350
    ctx->pc = 0x6d7288u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)21328);
    // 0x6d728c: 0xc1b6244  jal         func_6D8910
    ctx->pc = 0x6D728Cu;
    SET_GPR_U32(ctx, 31, 0x6D7294u);
    ctx->pc = 0x6D7290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D728Cu;
    // 0x6d7290: 0x2407004b  addiu       $a3, $zero, 0x4B (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 75));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D8910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8910u, 0x6D728Cu, 0x6D7294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D7294u;
label_6d7294:
    // 0x6d7294: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x6d7294u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x6d7298: 0x3c066966  lui         $a2, 0x6966
    ctx->pc = 0x6d7298u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)26982 << 16));
    // 0x6d729c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6d729cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d72a0: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x6d72a0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x6d72a4: 0x34c65350  ori         $a2, $a2, 0x5350
    ctx->pc = 0x6d72a4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)21328);
    // 0x6d72a8: 0xc1b6244  jal         func_6D8910
    ctx->pc = 0x6D72A8u;
    SET_GPR_U32(ctx, 31, 0x6D72B0u);
    ctx->pc = 0x6D72ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D72A8u;
    // 0x6d72ac: 0x24070055  addiu       $a3, $zero, 0x55 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 85));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D8910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8910u, 0x6D72A8u, 0x6D72B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D72B0u;
label_6d72b0:
    // 0x6d72b0: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x6d72b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x6d72b4: 0x3c067376  lui         $a2, 0x7376
    ctx->pc = 0x6d72b4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)29558 << 16));
    // 0x6d72b8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6d72b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d72bc: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x6d72bcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x6d72c0: 0x34c65350  ori         $a2, $a2, 0x5350
    ctx->pc = 0x6d72c0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)21328);
    // 0x6d72c4: 0xc1b6244  jal         func_6D8910
    ctx->pc = 0x6D72C4u;
    SET_GPR_U32(ctx, 31, 0x6D72CCu);
    ctx->pc = 0x6D72C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D72C4u;
    // 0x6d72c8: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D8910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8910u, 0x6D72C4u, 0x6D72CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D72CCu;
label_6d72cc:
    // 0x6d72cc: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x6d72ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x6d72d0: 0x3c066c70  lui         $a2, 0x6C70
    ctx->pc = 0x6d72d0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)27760 << 16));
    // 0x6d72d4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6d72d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d72d8: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x6d72d8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x6d72dc: 0x34c65350  ori         $a2, $a2, 0x5350
    ctx->pc = 0x6d72dcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)21328);
    // 0x6d72e0: 0xc1b6244  jal         func_6D8910
    ctx->pc = 0x6D72E0u;
    SET_GPR_U32(ctx, 31, 0x6D72E8u);
    ctx->pc = 0x6D72E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D72E0u;
    // 0x6d72e4: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D8910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8910u, 0x6D72E0u, 0x6D72E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D72E8u;
label_6d72e8:
    // 0x6d72e8: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x6d72e8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x6d72ec: 0x3c064d50  lui         $a2, 0x4D50
    ctx->pc = 0x6d72ecu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)19792 << 16));
    // 0x6d72f0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6d72f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d72f4: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x6d72f4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x6d72f8: 0x34c65350  ori         $a2, $a2, 0x5350
    ctx->pc = 0x6d72f8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)21328);
    // 0x6d72fc: 0xc1b6244  jal         func_6D8910
    ctx->pc = 0x6D72FCu;
    SET_GPR_U32(ctx, 31, 0x6D7304u);
    ctx->pc = 0x6D7300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D72FCu;
    // 0x6d7300: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D8910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8910u, 0x6D72FCu, 0x6D7304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D7304u;
label_6d7304:
    // 0x6d7304: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x6d7304u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x6d7308: 0x3c06464c  lui         $a2, 0x464C
    ctx->pc = 0x6d7308u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17996 << 16));
    // 0x6d730c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6d730cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d7310: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x6d7310u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x6d7314: 0x34c65250  ori         $a2, $a2, 0x5250
    ctx->pc = 0x6d7314u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)21072);
    // 0x6d7318: 0xc1b6244  jal         func_6D8910
    ctx->pc = 0x6D7318u;
    SET_GPR_U32(ctx, 31, 0x6D7320u);
    ctx->pc = 0x6D731Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D7318u;
    // 0x6d731c: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D8910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8910u, 0x6D7318u, 0x6D7320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D7320u;
label_6d7320:
    // 0x6d7320: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x6d7320u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x6d7324: 0x3c06534c  lui         $a2, 0x534C
    ctx->pc = 0x6d7324u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)21324 << 16));
    // 0x6d7328: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6d7328u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d732c: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x6d732cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x6d7330: 0x34c65350  ori         $a2, $a2, 0x5350
    ctx->pc = 0x6d7330u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)21328);
    // 0x6d7334: 0xc1b6244  jal         func_6D8910
    ctx->pc = 0x6D7334u;
    SET_GPR_U32(ctx, 31, 0x6D733Cu);
    ctx->pc = 0x6D7338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D7334u;
    // 0x6d7338: 0x24070032  addiu       $a3, $zero, 0x32 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D8910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8910u, 0x6D7334u, 0x6D733Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D733Cu;
label_6d733c:
    // 0x6d733c: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x6d733cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x6d7340: 0x3c064141  lui         $a2, 0x4141
    ctx->pc = 0x6d7340u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16705 << 16));
    // 0x6d7344: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6d7344u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d7348: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x6d7348u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x6d734c: 0x34c64955  ori         $a2, $a2, 0x4955
    ctx->pc = 0x6d734cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18773);
    // 0x6d7350: 0xc1b6244  jal         func_6D8910
    ctx->pc = 0x6D7350u;
    SET_GPR_U32(ctx, 31, 0x6D7358u);
    ctx->pc = 0x6D7354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D7350u;
    // 0x6d7354: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D8910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8910u, 0x6D7350u, 0x6D7358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D7358u;
label_6d7358:
    // 0x6d7358: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x6d7358u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x6d735c: 0x3c065341  lui         $a2, 0x5341
    ctx->pc = 0x6d735cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)21313 << 16));
    // 0x6d7360: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6d7360u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d7364: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x6d7364u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x6d7368: 0x34c64955  ori         $a2, $a2, 0x4955
    ctx->pc = 0x6d7368u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18773);
    // 0x6d736c: 0xc1b6244  jal         func_6D8910
    ctx->pc = 0x6D736Cu;
    SET_GPR_U32(ctx, 31, 0x6D7374u);
    ctx->pc = 0x6D7370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D736Cu;
    // 0x6d7370: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D8910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8910u, 0x6D736Cu, 0x6D7374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D7374u;
label_6d7374:
    // 0x6d7374: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x6d7374u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x6d7378: 0x3c064f41  lui         $a2, 0x4F41
    ctx->pc = 0x6d7378u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)20289 << 16));
    // 0x6d737c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6d737cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d7380: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x6d7380u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x6d7384: 0x34c64955  ori         $a2, $a2, 0x4955
    ctx->pc = 0x6d7384u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18773);
    // 0x6d7388: 0xc1b6244  jal         func_6D8910
    ctx->pc = 0x6D7388u;
    SET_GPR_U32(ctx, 31, 0x6D7390u);
    ctx->pc = 0x6D738Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D7388u;
    // 0x6d738c: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D8910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8910u, 0x6D7388u, 0x6D7390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D7390u;
label_6d7390:
    // 0x6d7390: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x6d7390u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x6d7394: 0x3c064441  lui         $a2, 0x4441
    ctx->pc = 0x6d7394u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17473 << 16));
    // 0x6d7398: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6d7398u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d739c: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x6d739cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x6d73a0: 0x34c64955  ori         $a2, $a2, 0x4955
    ctx->pc = 0x6d73a0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18773);
    // 0x6d73a4: 0xc1b6244  jal         func_6D8910
    ctx->pc = 0x6D73A4u;
    SET_GPR_U32(ctx, 31, 0x6D73ACu);
    ctx->pc = 0x6D73A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D73A4u;
    // 0x6d73a8: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D8910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8910u, 0x6D73A4u, 0x6D73ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D73ACu;
label_6d73ac:
    // 0x6d73ac: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x6d73acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x6d73b0: 0x3c065651  lui         $a2, 0x5651
    ctx->pc = 0x6d73b0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)22097 << 16));
    // 0x6d73b4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6d73b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d73b8: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x6d73b8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x6d73bc: 0x34c65350  ori         $a2, $a2, 0x5350
    ctx->pc = 0x6d73bcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)21328);
    // 0x6d73c0: 0xc1b6244  jal         func_6D8910
    ctx->pc = 0x6D73C0u;
    SET_GPR_U32(ctx, 31, 0x6D73C8u);
    ctx->pc = 0x6D73C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D73C0u;
    // 0x6d73c4: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D8910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8910u, 0x6D73C0u, 0x6D73C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D73C8u;
label_6d73c8:
    // 0x6d73c8: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x6d73c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x6d73cc: 0x3c064344  lui         $a2, 0x4344
    ctx->pc = 0x6d73ccu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17220 << 16));
    // 0x6d73d0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6d73d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d73d4: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x6d73d4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x6d73d8: 0x34c64955  ori         $a2, $a2, 0x4955
    ctx->pc = 0x6d73d8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18773);
    // 0x6d73dc: 0xc1b6244  jal         func_6D8910
    ctx->pc = 0x6D73DCu;
    SET_GPR_U32(ctx, 31, 0x6D73E4u);
    ctx->pc = 0x6D73E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D73DCu;
    // 0x6d73e0: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D8910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8910u, 0x6D73DCu, 0x6D73E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D73E4u;
label_6d73e4:
    // 0x6d73e4: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x6d73e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x6d73e8: 0x3c064241  lui         $a2, 0x4241
    ctx->pc = 0x6d73e8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16961 << 16));
    // 0x6d73ec: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6d73ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d73f0: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x6d73f0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x6d73f4: 0x34c64955  ori         $a2, $a2, 0x4955
    ctx->pc = 0x6d73f4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18773);
    // 0x6d73f8: 0xc1b6244  jal         func_6D8910
    ctx->pc = 0x6D73F8u;
    SET_GPR_U32(ctx, 31, 0x6D7400u);
    ctx->pc = 0x6D73FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D73F8u;
    // 0x6d73fc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D8910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8910u, 0x6D73F8u, 0x6D7400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D7400u;
label_6d7400:
    // 0x6d7400: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x6d7400u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x6d7404: 0x3c065342  lui         $a2, 0x5342
    ctx->pc = 0x6d7404u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)21314 << 16));
    // 0x6d7408: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6d7408u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d740c: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x6d740cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x6d7410: 0x34c64955  ori         $a2, $a2, 0x4955
    ctx->pc = 0x6d7410u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18773);
    // 0x6d7414: 0xc1b6244  jal         func_6D8910
    ctx->pc = 0x6D7414u;
    SET_GPR_U32(ctx, 31, 0x6D741Cu);
    ctx->pc = 0x6D7418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D7414u;
    // 0x6d7418: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D8910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8910u, 0x6D7414u, 0x6D741Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D741Cu;
label_6d741c:
    // 0x6d741c: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x6d741cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x6d7420: 0x3c064453  lui         $a2, 0x4453
    ctx->pc = 0x6d7420u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17491 << 16));
    // 0x6d7424: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6d7424u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d7428: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x6d7428u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x6d742c: 0x34c64955  ori         $a2, $a2, 0x4955
    ctx->pc = 0x6d742cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18773);
    // 0x6d7430: 0xc1b6244  jal         func_6D8910
    ctx->pc = 0x6D7430u;
    SET_GPR_U32(ctx, 31, 0x6D7438u);
    ctx->pc = 0x6D7434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D7430u;
    // 0x6d7434: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D8910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8910u, 0x6D7430u, 0x6D7438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D7438u;
label_6d7438:
    // 0x6d7438: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x6d7438u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x6d743c: 0x3c065642  lui         $a2, 0x5642
    ctx->pc = 0x6d743cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)22082 << 16));
    // 0x6d7440: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6d7440u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d7444: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x6d7444u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x6d7448: 0x34c64955  ori         $a2, $a2, 0x4955
    ctx->pc = 0x6d7448u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18773);
    // 0x6d744c: 0xc1b6244  jal         func_6D8910
    ctx->pc = 0x6D744Cu;
    SET_GPR_U32(ctx, 31, 0x6D7454u);
    ctx->pc = 0x6D7450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D744Cu;
    // 0x6d7450: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D8910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8910u, 0x6D744Cu, 0x6D7454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D7454u;
label_6d7454:
    // 0x6d7454: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x6d7454u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x6d7458: 0x3c065050  lui         $a2, 0x5050
    ctx->pc = 0x6d7458u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)20560 << 16));
    // 0x6d745c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6d745cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d7460: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x6d7460u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x6d7464: 0x34c64955  ori         $a2, $a2, 0x4955
    ctx->pc = 0x6d7464u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18773);
    // 0x6d7468: 0xc1b6244  jal         func_6D8910
    ctx->pc = 0x6D7468u;
    SET_GPR_U32(ctx, 31, 0x6D7470u);
    ctx->pc = 0x6D746Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D7468u;
    // 0x6d746c: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D8910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8910u, 0x6D7468u, 0x6D7470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D7470u;
label_6d7470:
    // 0x6d7470: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x6d7470u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x6d7474: 0x3c064954  lui         $a2, 0x4954
    ctx->pc = 0x6d7474u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)18772 << 16));
    // 0x6d7478: 0x240703ff  addiu       $a3, $zero, 0x3FF
    ctx->pc = 0x6d7478u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x6d747c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6d747cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d7480: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x6d7480u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x6d7484: 0xc1b6244  jal         func_6D8910
    ctx->pc = 0x6D7484u;
    SET_GPR_U32(ctx, 31, 0x6D748Cu);
    ctx->pc = 0x6D7488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D7484u;
    // 0x6d7488: 0x34c64655  ori         $a2, $a2, 0x4655 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18005);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D8910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8910u, 0x6D7484u, 0x6D748Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D748Cu;
label_6d748c:
    // 0x6d748c: 0x3c070091  lui         $a3, 0x91
    ctx->pc = 0x6d748cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)145 << 16));
    // 0x6d7490: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x6d7490u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x6d7494: 0x3c065750  lui         $a2, 0x5750
    ctx->pc = 0x6d7494u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)22352 << 16));
    // 0x6d7498: 0x24e79908  addiu       $a3, $a3, -0x66F8
    ctx->pc = 0x6d7498u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294940936));
    // 0x6d749c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6d749cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d74a0: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x6d74a0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x6d74a4: 0xc1b6266  jal         func_6D8998
    ctx->pc = 0x6D74A4u;
    SET_GPR_U32(ctx, 31, 0x6D74ACu);
    ctx->pc = 0x6D74A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D74A4u;
    // 0x6d74a8: 0x34c65350  ori         $a2, $a2, 0x5350 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)21328);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D8998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8998u, 0x6D74A4u, 0x6D74ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D74ACu;
label_6d74ac:
    // 0x6d74ac: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x6d74acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x6d74b0: 0x3c065053  lui         $a2, 0x5053
    ctx->pc = 0x6d74b0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)20563 << 16));
    // 0x6d74b4: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x6d74b4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6d74b8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6d74b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d74bc: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x6d74bcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x6d74c0: 0xc1b6244  jal         func_6D8910
    ctx->pc = 0x6D74C0u;
    SET_GPR_U32(ctx, 31, 0x6D74C8u);
    ctx->pc = 0x6D74C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D74C0u;
    // 0x6d74c4: 0x34c65350  ori         $a2, $a2, 0x5350 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)21328);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D8910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8910u, 0x6D74C0u, 0x6D74C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D74C8u;
label_6d74c8:
    // 0x6d74c8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6d74c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d74cc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x6d74ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6d74d0: 0xc1b60b4  jal         func_6D82D0
    ctx->pc = 0x6D74D0u;
    SET_GPR_U32(ctx, 31, 0x6D74D8u);
    ctx->pc = 0x6D74D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D74D0u;
    // 0x6d74d4: 0x2406003b  addiu       $a2, $zero, 0x3B (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D82D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D82D0u, 0x6D74D0u, 0x6D74D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D74D8u;
label_6d74d8:
    // 0x6d74d8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6d74d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d74dc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6d74dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d74e0: 0xc1b60b4  jal         func_6D82D0
    ctx->pc = 0x6D74E0u;
    SET_GPR_U32(ctx, 31, 0x6D74E8u);
    ctx->pc = 0x6D74E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D74E0u;
    // 0x6d74e4: 0x2406003b  addiu       $a2, $zero, 0x3B (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D82D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D82D0u, 0x6D74E0u, 0x6D74E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D74E8u;
label_6d74e8:
    // 0x6d74e8: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x6d74e8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x6d74ec: 0x3c064449  lui         $a2, 0x4449
    ctx->pc = 0x6d74ecu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17481 << 16));
    // 0x6d74f0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6d74f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d74f4: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x6d74f4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x6d74f8: 0x34c64442  ori         $a2, $a2, 0x4442
    ctx->pc = 0x6d74f8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)17474);
    // 0x6d74fc: 0xc1b6244  jal         func_6D8910
    ctx->pc = 0x6D74FCu;
    SET_GPR_U32(ctx, 31, 0x6D7504u);
    ctx->pc = 0x6D7500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D74FCu;
    // 0x6d7500: 0x2407003f  addiu       $a3, $zero, 0x3F (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D8910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8910u, 0x6D74FCu, 0x6D7504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D7504u;
label_6d7504:
    // 0x6d7504: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x6d7504u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x6d7508: 0x3c065044  lui         $a2, 0x5044
    ctx->pc = 0x6d7508u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)20548 << 16));
    // 0x6d750c: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x6d750cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x6d7510: 0x34c64455  ori         $a2, $a2, 0x4455
    ctx->pc = 0x6d7510u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)17493);
    // 0x6d7514: 0x2407003f  addiu       $a3, $zero, 0x3F
    ctx->pc = 0x6d7514u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x6d7518: 0xc1b6244  jal         func_6D8910
    ctx->pc = 0x6D7518u;
    SET_GPR_U32(ctx, 31, 0x6D7520u);
    ctx->pc = 0x6D751Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D7518u;
    // 0x6d751c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D8910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8910u, 0x6D7518u, 0x6D7520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D7520u;
label_6d7520:
    // 0x6d7520: 0x3c10008f  lui         $s0, 0x8F
    ctx->pc = 0x6d7520u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)143 << 16));
    // 0x6d7524: 0xc19bd06  jal         func_66F418
    ctx->pc = 0x6D7524u;
    SET_GPR_U32(ctx, 31, 0x6D752Cu);
    ctx->pc = 0x6D7528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D7524u;
    // 0x6d7528: 0x2610a9d8  addiu       $s0, $s0, -0x5628 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294945240));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F418u, 0x6D7524u, 0x6D752Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D752Cu;
label_6d752c:
    // 0x6d752c: 0xc19bcc8  jal         func_66F320
    ctx->pc = 0x6D752Cu;
    SET_GPR_U32(ctx, 31, 0x6D7534u);
    ctx->pc = 0x6D7530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D752Cu;
    // 0x6d7530: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F320u, 0x6D752Cu, 0x6D7534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D7534u;
label_6d7534:
    // 0x6d7534: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6d7534u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d7538: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x6d7538u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d753c: 0x3407ffff  ori         $a3, $zero, 0xFFFF
    ctx->pc = 0x6d753cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x6d7540: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6D7540u;
    SET_GPR_U32(ctx, 31, 0x6D7548u);
    ctx->pc = 0x6D7544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D7540u;
    // 0x6d7544: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6D7540u, 0x6D7548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D7548u;
label_6d7548:
    // 0x6d7548: 0x3c10008f  lui         $s0, 0x8F
    ctx->pc = 0x6d7548u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)143 << 16));
    // 0x6d754c: 0xc19bd06  jal         func_66F418
    ctx->pc = 0x6D754Cu;
    SET_GPR_U32(ctx, 31, 0x6D7554u);
    ctx->pc = 0x6D7550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D754Cu;
    // 0x6d7550: 0x2610aa10  addiu       $s0, $s0, -0x55F0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294945296));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F418u, 0x6D754Cu, 0x6D7554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D7554u;
label_6d7554:
    // 0x6d7554: 0xc19bcc8  jal         func_66F320
    ctx->pc = 0x6D7554u;
    SET_GPR_U32(ctx, 31, 0x6D755Cu);
    ctx->pc = 0x6D7558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D7554u;
    // 0x6d7558: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F320u, 0x6D7554u, 0x6D755Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D755Cu;
label_6d755c:
    // 0x6d755c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6d755cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d7560: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x6d7560u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d7564: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6d7564u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d7568: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6D7568u;
    SET_GPR_U32(ctx, 31, 0x6D7570u);
    ctx->pc = 0x6D756Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D7568u;
    // 0x6d756c: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6D7568u, 0x6D7570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D7570u;
label_6d7570:
    // 0x6d7570: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6d7570u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d7574: 0xc193e44  jal         func_64F910
    ctx->pc = 0x6D7574u;
    SET_GPR_U32(ctx, 31, 0x6D757Cu);
    ctx->pc = 0x6D7578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D7574u;
    // 0x6d7578: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x64F910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64F910u, 0x6D7574u, 0x6D757Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D757Cu;
label_6d757c:
    // 0x6d757c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6d757cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6d7580:
    // 0x6d7580: 0x3a41821  addu        $v1, $sp, $a0
    ctx->pc = 0x6d7580u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 4)));
    // 0x6d7584: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x6d7584u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x6d7588: 0x2c820024  sltiu       $v0, $a0, 0x24
    ctx->pc = 0x6d7588u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)36) ? 1 : 0);
    // 0x6d758c: 0x0  nop
    ctx->pc = 0x6d758cu;
    // NOP
    // 0x6d7590: 0x0  nop
    ctx->pc = 0x6d7590u;
    // NOP
    // 0x6d7594: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x6D7594u;
    {
        const bool branch_taken_0x6d7594 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6D7598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D7594u;
        // 0x6d7598: 0xa0600000  sb          $zero, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d7594) {
            ctx->pc = 0x6D7580u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6d7580;
        }
    }
    ctx->pc = 0x6D759Cu;
    // 0x6d759c: 0xc19bd06  jal         func_66F418
    ctx->pc = 0x6D759Cu;
    SET_GPR_U32(ctx, 31, 0x6D75A4u);
    ctx->pc = 0x66F418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F418u, 0x6D759Cu, 0x6D75A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D75A4u;
label_6d75a4:
    // 0x6d75a4: 0xc19bcc8  jal         func_66F320
    ctx->pc = 0x6D75A4u;
    SET_GPR_U32(ctx, 31, 0x6D75ACu);
    ctx->pc = 0x6D75A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D75A4u;
    // 0x6d75a8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F320u, 0x6D75A4u, 0x6D75ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D75ACu;
label_6d75ac:
    // 0x6d75ac: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x6d75acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x6d75b0: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x6d75b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x6d75b4: 0x1043000a  beq         $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x6D75B4u;
    {
        const bool branch_taken_0x6d75b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x6D75B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D75B4u;
        // 0x6d75b8: 0x3c10008f  lui         $s0, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d75b4) {
            ctx->pc = 0x6D75E0u;
            goto label_6d75e0;
        }
    }
    ctx->pc = 0x6D75BCu;
    // 0x6d75bc: 0xc19bd06  jal         func_66F418
    ctx->pc = 0x6D75BCu;
    SET_GPR_U32(ctx, 31, 0x6D75C4u);
    ctx->pc = 0x6D75C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D75BCu;
    // 0x6d75c0: 0x2610aa48  addiu       $s0, $s0, -0x55B8 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294945352));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F418u, 0x6D75BCu, 0x6D75C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D75C4u;
label_6d75c4:
    // 0x6d75c4: 0xc19bcc8  jal         func_66F320
    ctx->pc = 0x6D75C4u;
    SET_GPR_U32(ctx, 31, 0x6D75CCu);
    ctx->pc = 0x6D75C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D75C4u;
    // 0x6d75c8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F320u, 0x6D75C4u, 0x6D75CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D75CCu;
label_6d75cc:
    // 0x6d75cc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6d75ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d75d0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x6d75d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d75d4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6d75d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d75d8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6D75D8u;
    SET_GPR_U32(ctx, 31, 0x6D75E0u);
    ctx->pc = 0x6D75DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D75D8u;
    // 0x6d75dc: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6D75D8u, 0x6D75E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D75E0u;
label_6d75e0:
    // 0x6d75e0: 0xc1b5c60  jal         func_6D7180
    ctx->pc = 0x6D75E0u;
    SET_GPR_U32(ctx, 31, 0x6D75E8u);
    ctx->pc = 0x6D75E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D75E0u;
    // 0x6d75e4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D7180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D7180u, 0x6D75E0u, 0x6D75E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D75E8u;
label_6d75e8:
    // 0x6d75e8: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x6d75e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6d75ec: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x6d75ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6d75f0: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x6d75f0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6d75f4: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x6d75f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6d75f8: 0x3e00008  jr          $ra
    ctx->pc = 0x6D75F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6D75FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D75F8u;
        // 0x6d75fc: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6D75F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6D7600u;
}
