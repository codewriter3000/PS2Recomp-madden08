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

// Function: sub_006E7868
// Address: 0x6e7868 - 0x6e7b80
void sub_006E7868_0x6e7868(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006E7868_0x6e7868");
#endif

    switch (ctx->pc) {
        case 0x6e788cu: goto label_6e788c;
        case 0x6e789cu: goto label_6e789c;
        case 0x6e78acu: goto label_6e78ac;
        case 0x6e78bcu: goto label_6e78bc;
        case 0x6e78ccu: goto label_6e78cc;
        case 0x6e78e0u: goto label_6e78e0;
        case 0x6e78f4u: goto label_6e78f4;
        case 0x6e7908u: goto label_6e7908;
        case 0x6e791cu: goto label_6e791c;
        case 0x6e7930u: goto label_6e7930;
        case 0x6e7944u: goto label_6e7944;
        case 0x6e7958u: goto label_6e7958;
        case 0x6e796cu: goto label_6e796c;
        case 0x6e7980u: goto label_6e7980;
        case 0x6e7994u: goto label_6e7994;
        case 0x6e79a4u: goto label_6e79a4;
        case 0x6e79b4u: goto label_6e79b4;
        case 0x6e79c4u: goto label_6e79c4;
        case 0x6e79d4u: goto label_6e79d4;
        case 0x6e79e0u: goto label_6e79e0;
        case 0x6e7a10u: goto label_6e7a10;
        case 0x6e7a18u: goto label_6e7a18;
        case 0x6e7a2cu: goto label_6e7a2c;
        case 0x6e7a40u: goto label_6e7a40;
        case 0x6e7a48u: goto label_6e7a48;
        case 0x6e7a50u: goto label_6e7a50;
        case 0x6e7a58u: goto label_6e7a58;
        case 0x6e7a60u: goto label_6e7a60;
        case 0x6e7a8cu: goto label_6e7a8c;
        case 0x6e7a94u: goto label_6e7a94;
        case 0x6e7a9cu: goto label_6e7a9c;
        case 0x6e7ac8u: goto label_6e7ac8;
        case 0x6e7aecu: goto label_6e7aec;
        case 0x6e7b10u: goto label_6e7b10;
        case 0x6e7b3cu: goto label_6e7b3c;
        case 0x6e7b44u: goto label_6e7b44;
        case 0x6e7b4cu: goto label_6e7b4c;
        case 0x6e7b54u: goto label_6e7b54;
        case 0x6e7b5cu: goto label_6e7b5c;
        case 0x6e7b64u: goto label_6e7b64;
        default: break;
    }

    ctx->pc = 0x6e7868u;

    // 0x6e7868: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6e7868u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6e786c: 0x3c05006e  lui         $a1, 0x6E
    ctx->pc = 0x6e786cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)110 << 16));
    // 0x6e7870: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6e7870u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6e7874: 0x3c06006e  lui         $a2, 0x6E
    ctx->pc = 0x6e7874u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)110 << 16));
    // 0x6e7878: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6e7878u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e787c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6e787cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6e7880: 0x24c67c20  addiu       $a2, $a2, 0x7C20
    ctx->pc = 0x6e7880u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 31776));
    // 0x6e7884: 0xc1f9096  jal         func_7E4258
    ctx->pc = 0x6E7884u;
    SET_GPR_U32(ctx, 31, 0x6E788Cu);
    ctx->pc = 0x6E7888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E7884u;
    // 0x6e7888: 0x24a57b80  addiu       $a1, $a1, 0x7B80 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31616));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4258u, 0x6E7884u, 0x6E788Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E788Cu;
label_6e788c:
    // 0x6e788c: 0x3c05007f  lui         $a1, 0x7F
    ctx->pc = 0x6e788cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)127 << 16));
    // 0x6e7890: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6e7890u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e7894: 0xc1f909c  jal         func_7E4270
    ctx->pc = 0x6E7894u;
    SET_GPR_U32(ctx, 31, 0x6E789Cu);
    ctx->pc = 0x6E7898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E7894u;
    // 0x6e7898: 0x24a5e460  addiu       $a1, $a1, -0x1BA0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4270u, 0x6E7894u, 0x6E789Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E789Cu;
label_6e789c:
    // 0x6e789c: 0x3c05006e  lui         $a1, 0x6E
    ctx->pc = 0x6e789cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)110 << 16));
    // 0x6e78a0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6e78a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e78a4: 0xc1f9094  jal         func_7E4250
    ctx->pc = 0x6E78A4u;
    SET_GPR_U32(ctx, 31, 0x6E78ACu);
    ctx->pc = 0x6E78A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E78A4u;
    // 0x6e78a8: 0x24a54450  addiu       $a1, $a1, 0x4450 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17488));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4250u, 0x6E78A4u, 0x6E78ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E78ACu;
label_6e78ac:
    // 0x6e78ac: 0x3c05006e  lui         $a1, 0x6E
    ctx->pc = 0x6e78acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)110 << 16));
    // 0x6e78b0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6e78b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e78b4: 0xc1f909a  jal         func_7E4268
    ctx->pc = 0x6E78B4u;
    SET_GPR_U32(ctx, 31, 0x6E78BCu);
    ctx->pc = 0x6E78B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E78B4u;
    // 0x6e78b8: 0x24a57c60  addiu       $a1, $a1, 0x7C60 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31840));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4268u, 0x6E78B4u, 0x6E78BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E78BCu;
label_6e78bc:
    // 0x6e78bc: 0x3c05006f  lui         $a1, 0x6F
    ctx->pc = 0x6e78bcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)111 << 16));
    // 0x6e78c0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6e78c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e78c4: 0xc1f909e  jal         func_7E4278
    ctx->pc = 0x6E78C4u;
    SET_GPR_U32(ctx, 31, 0x6E78CCu);
    ctx->pc = 0x6E78C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E78C4u;
    // 0x6e78c8: 0x24a58400  addiu       $a1, $a1, -0x7C00 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935552));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4278u, 0x6E78C4u, 0x6E78CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E78CCu;
label_6e78cc:
    // 0x6e78cc: 0x3c06007f  lui         $a2, 0x7F
    ctx->pc = 0x6e78ccu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)127 << 16));
    // 0x6e78d0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6e78d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e78d4: 0x24c6f7c0  addiu       $a2, $a2, -0x840
    ctx->pc = 0x6e78d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294965184));
    // 0x6e78d8: 0xc1f90a0  jal         func_7E4280
    ctx->pc = 0x6E78D8u;
    SET_GPR_U32(ctx, 31, 0x6E78E0u);
    ctx->pc = 0x6E78DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E78D8u;
    // 0x6e78dc: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4280u, 0x6E78D8u, 0x6E78E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E78E0u;
label_6e78e0:
    // 0x6e78e0: 0x3c06007f  lui         $a2, 0x7F
    ctx->pc = 0x6e78e0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)127 << 16));
    // 0x6e78e4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6e78e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e78e8: 0x24c6c7b0  addiu       $a2, $a2, -0x3850
    ctx->pc = 0x6e78e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294952880));
    // 0x6e78ec: 0xc1f90a0  jal         func_7E4280
    ctx->pc = 0x6E78ECu;
    SET_GPR_U32(ctx, 31, 0x6E78F4u);
    ctx->pc = 0x6E78F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E78ECu;
    // 0x6e78f0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4280u, 0x6E78ECu, 0x6E78F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E78F4u;
label_6e78f4:
    // 0x6e78f4: 0x3c06002c  lui         $a2, 0x2C
    ctx->pc = 0x6e78f4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)44 << 16));
    // 0x6e78f8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6e78f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e78fc: 0x24c66908  addiu       $a2, $a2, 0x6908
    ctx->pc = 0x6e78fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 26888));
    // 0x6e7900: 0xc1f90a0  jal         func_7E4280
    ctx->pc = 0x6E7900u;
    SET_GPR_U32(ctx, 31, 0x6E7908u);
    ctx->pc = 0x6E7904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E7900u;
    // 0x6e7904: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4280u, 0x6E7900u, 0x6E7908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E7908u;
label_6e7908:
    // 0x6e7908: 0x3c06006f  lui         $a2, 0x6F
    ctx->pc = 0x6e7908u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)111 << 16));
    // 0x6e790c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6e790cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e7910: 0x24c69ea0  addiu       $a2, $a2, -0x6160
    ctx->pc = 0x6e7910u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294942368));
    // 0x6e7914: 0xc1f90a0  jal         func_7E4280
    ctx->pc = 0x6E7914u;
    SET_GPR_U32(ctx, 31, 0x6E791Cu);
    ctx->pc = 0x6E7918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E7914u;
    // 0x6e7918: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4280u, 0x6E7914u, 0x6E791Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E791Cu;
label_6e791c:
    // 0x6e791c: 0x3c06006f  lui         $a2, 0x6F
    ctx->pc = 0x6e791cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)111 << 16));
    // 0x6e7920: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6e7920u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e7924: 0x24c69b20  addiu       $a2, $a2, -0x64E0
    ctx->pc = 0x6e7924u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294941472));
    // 0x6e7928: 0xc1f90a0  jal         func_7E4280
    ctx->pc = 0x6E7928u;
    SET_GPR_U32(ctx, 31, 0x6E7930u);
    ctx->pc = 0x6E792Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E7928u;
    // 0x6e792c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4280u, 0x6E7928u, 0x6E7930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E7930u;
label_6e7930:
    // 0x6e7930: 0x3c06006f  lui         $a2, 0x6F
    ctx->pc = 0x6e7930u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)111 << 16));
    // 0x6e7934: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6e7934u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e7938: 0x24c69b88  addiu       $a2, $a2, -0x6478
    ctx->pc = 0x6e7938u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294941576));
    // 0x6e793c: 0xc1f90a0  jal         func_7E4280
    ctx->pc = 0x6E793Cu;
    SET_GPR_U32(ctx, 31, 0x6E7944u);
    ctx->pc = 0x6E7940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E793Cu;
    // 0x6e7940: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4280u, 0x6E793Cu, 0x6E7944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E7944u;
label_6e7944:
    // 0x6e7944: 0x3c06007f  lui         $a2, 0x7F
    ctx->pc = 0x6e7944u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)127 << 16));
    // 0x6e7948: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6e7948u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e794c: 0x24c60860  addiu       $a2, $a2, 0x860
    ctx->pc = 0x6e794cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2144));
    // 0x6e7950: 0xc1f90a0  jal         func_7E4280
    ctx->pc = 0x6E7950u;
    SET_GPR_U32(ctx, 31, 0x6E7958u);
    ctx->pc = 0x6E7954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E7950u;
    // 0x6e7954: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4280u, 0x6E7950u, 0x6E7958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E7958u;
label_6e7958:
    // 0x6e7958: 0x3c06007f  lui         $a2, 0x7F
    ctx->pc = 0x6e7958u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)127 << 16));
    // 0x6e795c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6e795cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e7960: 0x24c625c0  addiu       $a2, $a2, 0x25C0
    ctx->pc = 0x6e7960u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9664));
    // 0x6e7964: 0xc1f90a0  jal         func_7E4280
    ctx->pc = 0x6E7964u;
    SET_GPR_U32(ctx, 31, 0x6E796Cu);
    ctx->pc = 0x6E7968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E7964u;
    // 0x6e7968: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4280u, 0x6E7964u, 0x6E796Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E796Cu;
label_6e796c:
    // 0x6e796c: 0x3c06007f  lui         $a2, 0x7F
    ctx->pc = 0x6e796cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)127 << 16));
    // 0x6e7970: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6e7970u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e7974: 0x24c63318  addiu       $a2, $a2, 0x3318
    ctx->pc = 0x6e7974u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 13080));
    // 0x6e7978: 0xc1f90a0  jal         func_7E4280
    ctx->pc = 0x6E7978u;
    SET_GPR_U32(ctx, 31, 0x6E7980u);
    ctx->pc = 0x6E797Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E7978u;
    // 0x6e797c: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4280u, 0x6E7978u, 0x6E7980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E7980u;
label_6e7980:
    // 0x6e7980: 0x3c06002c  lui         $a2, 0x2C
    ctx->pc = 0x6e7980u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)44 << 16));
    // 0x6e7984: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6e7984u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e7988: 0x24c67e60  addiu       $a2, $a2, 0x7E60
    ctx->pc = 0x6e7988u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32352));
    // 0x6e798c: 0xc1f90a0  jal         func_7E4280
    ctx->pc = 0x6E798Cu;
    SET_GPR_U32(ctx, 31, 0x6E7994u);
    ctx->pc = 0x6E7990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E798Cu;
    // 0x6e7990: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4280u, 0x6E798Cu, 0x6E7994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E7994u;
label_6e7994:
    // 0x6e7994: 0x3c050076  lui         $a1, 0x76
    ctx->pc = 0x6e7994u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)118 << 16));
    // 0x6e7998: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6e7998u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e799c: 0xc1f96be  jal         func_7E5AF8
    ctx->pc = 0x6E799Cu;
    SET_GPR_U32(ctx, 31, 0x6E79A4u);
    ctx->pc = 0x6E79A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E799Cu;
    // 0x6e79a0: 0x24a57958  addiu       $a1, $a1, 0x7958 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31064));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E5AF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E5AF8u, 0x6E799Cu, 0x6E79A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E79A4u;
label_6e79a4:
    // 0x6e79a4: 0x3c050076  lui         $a1, 0x76
    ctx->pc = 0x6e79a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)118 << 16));
    // 0x6e79a8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6e79a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e79ac: 0xc1f96c0  jal         func_7E5B00
    ctx->pc = 0x6E79ACu;
    SET_GPR_U32(ctx, 31, 0x6E79B4u);
    ctx->pc = 0x6E79B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E79ACu;
    // 0x6e79b0: 0x24a57998  addiu       $a1, $a1, 0x7998 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E5B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E5B00u, 0x6E79ACu, 0x6E79B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E79B4u;
label_6e79b4:
    // 0x6e79b4: 0x3c050076  lui         $a1, 0x76
    ctx->pc = 0x6e79b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)118 << 16));
    // 0x6e79b8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6e79b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e79bc: 0xc1f96ba  jal         func_7E5AE8
    ctx->pc = 0x6E79BCu;
    SET_GPR_U32(ctx, 31, 0x6E79C4u);
    ctx->pc = 0x6E79C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E79BCu;
    // 0x6e79c0: 0x24a578d0  addiu       $a1, $a1, 0x78D0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30928));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E5AE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E5AE8u, 0x6E79BCu, 0x6E79C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E79C4u;
label_6e79c4:
    // 0x6e79c4: 0x3c050076  lui         $a1, 0x76
    ctx->pc = 0x6e79c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)118 << 16));
    // 0x6e79c8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6e79c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e79cc: 0xc1f96bc  jal         func_7E5AF0
    ctx->pc = 0x6E79CCu;
    SET_GPR_U32(ctx, 31, 0x6E79D4u);
    ctx->pc = 0x6E79D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E79CCu;
    // 0x6e79d0: 0x24a57910  addiu       $a1, $a1, 0x7910 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30992));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E5AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E5AF0u, 0x6E79CCu, 0x6E79D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E79D4u;
label_6e79d4:
    // 0x6e79d4: 0x3c040076  lui         $a0, 0x76
    ctx->pc = 0x6e79d4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)118 << 16));
    // 0x6e79d8: 0xc1fcd24  jal         func_7F3490
    ctx->pc = 0x6E79D8u;
    SET_GPR_U32(ctx, 31, 0x6E79E0u);
    ctx->pc = 0x6E79DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E79D8u;
    // 0x6e79dc: 0x248479e0  addiu       $a0, $a0, 0x79E0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31200));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3490u, 0x6E79D8u, 0x6E79E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E79E0u;
label_6e79e0:
    // 0x6e79e0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6e79e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6e79e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6e79e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6e79e8: 0x3e00008  jr          $ra
    ctx->pc = 0x6E79E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6E79ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E79E8u;
        // 0x6e79ec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E79E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6E79F0u;
    // 0x6e79f0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6e79f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6e79f4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6e79f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6e79f8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x6e79f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x6e79fc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6e79fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e7a00: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6e7a00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6e7a04: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x6e7a04u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e7a08: 0xc1ba566  jal         func_6E9598
    ctx->pc = 0x6E7A08u;
    SET_GPR_U32(ctx, 31, 0x6E7A10u);
    ctx->pc = 0x6E7A0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E7A08u;
    // 0x6e7a0c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E9598u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9598u, 0x6E7A08u, 0x6E7A10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E7A10u;
label_6e7a10:
    // 0x6e7a10: 0xc1b9ca0  jal         func_6E7280
    ctx->pc = 0x6E7A10u;
    SET_GPR_U32(ctx, 31, 0x6E7A18u);
    ctx->pc = 0x6E7280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E7280u, 0x6E7A10u, 0x6E7A18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E7A18u;
label_6e7a18:
    // 0x6e7a18: 0x9382c650  lbu         $v0, -0x39B0($gp)
    ctx->pc = 0x6e7a18u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294952528)));
    // 0x6e7a1c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6E7A1Cu;
    {
        const bool branch_taken_0x6e7a1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E7A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E7A1Cu;
        // 0x6e7a20: 0x9382c651  lbu         $v0, -0x39AF($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294952529)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e7a1c) {
            ctx->pc = 0x6E7A30u;
            goto label_6e7a30;
        }
    }
    ctx->pc = 0x6E7A24u;
    // 0x6e7a24: 0xc1fb430  jal         func_7ED0C0
    ctx->pc = 0x6E7A24u;
    SET_GPR_U32(ctx, 31, 0x6E7A2Cu);
    ctx->pc = 0x6E7A28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E7A24u;
    // 0x6e7a28: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7ED0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7ED0C0u, 0x6E7A24u, 0x6E7A2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E7A2Cu;
label_6e7a2c:
    // 0x6e7a2c: 0x9382c651  lbu         $v0, -0x39AF($gp)
    ctx->pc = 0x6e7a2cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294952529)));
label_6e7a30:
    // 0x6e7a30: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6E7A30u;
    {
        const bool branch_taken_0x6e7a30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6e7a30) {
            ctx->pc = 0x6E7A40u;
            goto label_6e7a40;
        }
    }
    ctx->pc = 0x6E7A38u;
    // 0x6e7a38: 0xc1ef848  jal         func_7BE120
    ctx->pc = 0x6E7A38u;
    SET_GPR_U32(ctx, 31, 0x6E7A40u);
    ctx->pc = 0x6E7A3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E7A38u;
    // 0x6e7a3c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BE120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BE120u, 0x6E7A38u, 0x6E7A40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E7A40u;
label_6e7a40:
    // 0x6e7a40: 0xc1f00ae  jal         func_7C02B8
    ctx->pc = 0x6E7A40u;
    SET_GPR_U32(ctx, 31, 0x6E7A48u);
    ctx->pc = 0x6E7A44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E7A40u;
    // 0x6e7a44: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C02B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C02B8u, 0x6E7A40u, 0x6E7A48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E7A48u;
label_6e7a48:
    // 0x6e7a48: 0xc1ef260  jal         func_7BC980
    ctx->pc = 0x6E7A48u;
    SET_GPR_U32(ctx, 31, 0x6E7A50u);
    ctx->pc = 0x7BC980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BC980u, 0x6E7A48u, 0x6E7A50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E7A50u;
label_6e7a50:
    // 0x6e7a50: 0xc1fb04a  jal         func_7EC128
    ctx->pc = 0x6E7A50u;
    SET_GPR_U32(ctx, 31, 0x6E7A58u);
    ctx->pc = 0x6E7A54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E7A50u;
    // 0x6e7a54: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EC128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EC128u, 0x6E7A50u, 0x6E7A58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E7A58u;
label_6e7a58:
    // 0x6e7a58: 0xc1fb108  jal         func_7EC420
    ctx->pc = 0x6E7A58u;
    SET_GPR_U32(ctx, 31, 0x6E7A60u);
    ctx->pc = 0x6E7A5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E7A58u;
    // 0x6e7a5c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EC420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EC420u, 0x6E7A58u, 0x6E7A60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E7A60u;
label_6e7a60:
    // 0x6e7a60: 0x8f82c604  lw          $v0, -0x39FC($gp)
    ctx->pc = 0x6e7a60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952452)));
    // 0x6e7a64: 0x1602001d  bne         $s0, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x6E7A64u;
    {
        const bool branch_taken_0x6e7a64 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x6E7A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E7A64u;
        // 0x6e7a68: 0x8f82c624  lw          $v0, -0x39DC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952484)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e7a64) {
            ctx->pc = 0x6E7ADCu;
            goto label_6e7adc;
        }
    }
    ctx->pc = 0x6E7A6Cu;
    // 0x6e7a6c: 0x8f84c654  lw          $a0, -0x39AC($gp)
    ctx->pc = 0x6e7a6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952532)));
    // 0x6e7a70: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6E7A70u;
    {
        const bool branch_taken_0x6e7a70 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E7A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E7A70u;
        // 0x6e7a74: 0x8f82c64c  lw          $v0, -0x39B4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952524)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e7a70) {
            ctx->pc = 0x6E7A94u;
            goto label_6e7a94;
        }
    }
    ctx->pc = 0x6E7A78u;
    // 0x6e7a78: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x6e7a78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x6e7a7c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6E7A7Cu;
    {
        const bool branch_taken_0x6e7a7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6e7a7c) {
            ctx->pc = 0x6E7A94u;
            goto label_6e7a94;
        }
    }
    ctx->pc = 0x6E7A84u;
    // 0x6e7a84: 0xc1f94b8  jal         func_7E52E0
    ctx->pc = 0x6E7A84u;
    SET_GPR_U32(ctx, 31, 0x6E7A8Cu);
    ctx->pc = 0x6E7A88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E7A84u;
    // 0x6e7a88: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E52E0u, 0x6E7A84u, 0x6E7A8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E7A8Cu;
label_6e7a8c:
    // 0x6e7a8c: 0xc1d93d0  jal         func_764F40
    ctx->pc = 0x6E7A8Cu;
    SET_GPR_U32(ctx, 31, 0x6E7A94u);
    ctx->pc = 0x764F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x764F40u, 0x6E7A8Cu, 0x6E7A94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E7A94u;
label_6e7a94:
    // 0x6e7a94: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x6E7A94u;
    SET_GPR_U32(ctx, 31, 0x6E7A9Cu);
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x6E7A94u, 0x6E7A9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E7A9Cu;
label_6e7a9c:
    // 0x6e7a9c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x6e7a9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6e7aa0: 0x1443000a  bne         $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x6E7AA0u;
    {
        const bool branch_taken_0x6e7aa0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x6E7AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E7AA0u;
        // 0x6e7aa4: 0x8f84c660  lw          $a0, -0x39A0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952544)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e7aa0) {
            ctx->pc = 0x6E7ACCu;
            goto label_6e7acc;
        }
    }
    ctx->pc = 0x6E7AA8u;
    // 0x6e7aa8: 0x8f84c65c  lw          $a0, -0x39A4($gp)
    ctx->pc = 0x6e7aa8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952540)));
    // 0x6e7aac: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6E7AACu;
    {
        const bool branch_taken_0x6e7aac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E7AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E7AACu;
        // 0x6e7ab0: 0x8f82c64c  lw          $v0, -0x39B4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952524)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e7aac) {
            ctx->pc = 0x6E7AC8u;
            goto label_6e7ac8;
        }
    }
    ctx->pc = 0x6E7AB4u;
    // 0x6e7ab4: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x6e7ab4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x6e7ab8: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x6E7AB8u;
    {
        const bool branch_taken_0x6e7ab8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6e7ab8) {
            ctx->pc = 0x6E7ABCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6E7AB8u;
            // 0x6e7abc: 0x8f84c660  lw          $a0, -0x39A0($gp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952544)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6E7ACCu;
            goto label_6e7acc;
        }
    }
    ctx->pc = 0x6E7AC0u;
    // 0x6e7ac0: 0xc1f94b8  jal         func_7E52E0
    ctx->pc = 0x6E7AC0u;
    SET_GPR_U32(ctx, 31, 0x6E7AC8u);
    ctx->pc = 0x6E7AC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E7AC0u;
    // 0x6e7ac4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E52E0u, 0x6E7AC0u, 0x6E7AC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E7AC8u;
label_6e7ac8:
    // 0x6e7ac8: 0x8f84c660  lw          $a0, -0x39A0($gp)
    ctx->pc = 0x6e7ac8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952544)));
label_6e7acc:
    // 0x6e7acc: 0x1080001b  beqz        $a0, . + 4 + (0x1B << 2)
    ctx->pc = 0x6E7ACCu;
    {
        const bool branch_taken_0x6e7acc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E7AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E7ACCu;
        // 0x6e7ad0: 0x8f82c64c  lw          $v0, -0x39B4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952524)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e7acc) {
            ctx->pc = 0x6E7B3Cu;
            goto label_6e7b3c;
        }
    }
    ctx->pc = 0x6E7AD4u;
    // 0x6e7ad4: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x6E7AD4u;
    {
        const bool branch_taken_0x6e7ad4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E7AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E7AD4u;
        // 0x6e7ad8: 0x30420008  andi        $v0, $v0, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e7ad4) {
            ctx->pc = 0x6E7B00u;
            goto label_6e7b00;
        }
    }
    ctx->pc = 0x6E7ADCu;
label_6e7adc:
    // 0x6e7adc: 0x1602000e  bne         $s0, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x6E7ADCu;
    {
        const bool branch_taken_0x6e7adc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x6E7AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E7ADCu;
        // 0x6e7ae0: 0x8f82c614  lw          $v0, -0x39EC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952468)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e7adc) {
            ctx->pc = 0x6E7B18u;
            goto label_6e7b18;
        }
    }
    ctx->pc = 0x6E7AE4u;
    // 0x6e7ae4: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x6E7AE4u;
    SET_GPR_U32(ctx, 31, 0x6E7AECu);
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x6E7AE4u, 0x6E7AECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E7AECu;
label_6e7aec:
    // 0x6e7aec: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x6E7AECu;
    {
        const bool branch_taken_0x6e7aec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6E7AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E7AECu;
        // 0x6e7af0: 0x8f84c65c  lw          $a0, -0x39A4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952540)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e7aec) {
            ctx->pc = 0x6E7B3Cu;
            goto label_6e7b3c;
        }
    }
    ctx->pc = 0x6E7AF4u;
    // 0x6e7af4: 0x10800011  beqz        $a0, . + 4 + (0x11 << 2)
    ctx->pc = 0x6E7AF4u;
    {
        const bool branch_taken_0x6e7af4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E7AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E7AF4u;
        // 0x6e7af8: 0x8f82c64c  lw          $v0, -0x39B4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952524)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e7af4) {
            ctx->pc = 0x6E7B3Cu;
            goto label_6e7b3c;
        }
    }
    ctx->pc = 0x6E7AFCu;
    // 0x6e7afc: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x6e7afcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
label_6e7b00:
    // 0x6e7b00: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x6E7B00u;
    {
        const bool branch_taken_0x6e7b00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6e7b00) {
            ctx->pc = 0x6E7B3Cu;
            goto label_6e7b3c;
        }
    }
    ctx->pc = 0x6E7B08u;
    // 0x6e7b08: 0xc1f94b8  jal         func_7E52E0
    ctx->pc = 0x6E7B08u;
    SET_GPR_U32(ctx, 31, 0x6E7B10u);
    ctx->pc = 0x6E7B0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E7B08u;
    // 0x6e7b0c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E52E0u, 0x6E7B08u, 0x6E7B10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E7B10u;
label_6e7b10:
    // 0x6e7b10: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x6E7B10u;
    {
        const bool branch_taken_0x6e7b10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6e7b10) {
            ctx->pc = 0x6E7B3Cu;
            goto label_6e7b3c;
        }
    }
    ctx->pc = 0x6E7B18u;
label_6e7b18:
    // 0x6e7b18: 0x16020008  bne         $s0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6E7B18u;
    {
        const bool branch_taken_0x6e7b18 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x6E7B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E7B18u;
        // 0x6e7b1c: 0x8f84c658  lw          $a0, -0x39A8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952536)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e7b18) {
            ctx->pc = 0x6E7B3Cu;
            goto label_6e7b3c;
        }
    }
    ctx->pc = 0x6E7B20u;
    // 0x6e7b20: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6E7B20u;
    {
        const bool branch_taken_0x6e7b20 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E7B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E7B20u;
        // 0x6e7b24: 0x8f82c64c  lw          $v0, -0x39B4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952524)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e7b20) {
            ctx->pc = 0x6E7B3Cu;
            goto label_6e7b3c;
        }
    }
    ctx->pc = 0x6E7B28u;
    // 0x6e7b28: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x6e7b28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x6e7b2c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6E7B2Cu;
    {
        const bool branch_taken_0x6e7b2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6e7b2c) {
            ctx->pc = 0x6E7B3Cu;
            goto label_6e7b3c;
        }
    }
    ctx->pc = 0x6E7B34u;
    // 0x6e7b34: 0xc1f94b8  jal         func_7E52E0
    ctx->pc = 0x6E7B34u;
    SET_GPR_U32(ctx, 31, 0x6E7B3Cu);
    ctx->pc = 0x6E7B38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E7B34u;
    // 0x6e7b38: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E52E0u, 0x6E7B34u, 0x6E7B3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E7B3Cu;
label_6e7b3c:
    // 0x6e7b3c: 0xc1f00ae  jal         func_7C02B8
    ctx->pc = 0x6E7B3Cu;
    SET_GPR_U32(ctx, 31, 0x6E7B44u);
    ctx->pc = 0x6E7B40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E7B3Cu;
    // 0x6e7b40: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C02B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C02B8u, 0x6E7B3Cu, 0x6E7B44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E7B44u;
label_6e7b44:
    // 0x6e7b44: 0xc1ef848  jal         func_7BE120
    ctx->pc = 0x6E7B44u;
    SET_GPR_U32(ctx, 31, 0x6E7B4Cu);
    ctx->pc = 0x6E7B48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E7B44u;
    // 0x6e7b48: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BE120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BE120u, 0x6E7B44u, 0x6E7B4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E7B4Cu;
label_6e7b4c:
    // 0x6e7b4c: 0xc1fb430  jal         func_7ED0C0
    ctx->pc = 0x6E7B4Cu;
    SET_GPR_U32(ctx, 31, 0x6E7B54u);
    ctx->pc = 0x6E7B50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E7B4Cu;
    // 0x6e7b50: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7ED0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7ED0C0u, 0x6E7B4Cu, 0x6E7B54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E7B54u;
label_6e7b54:
    // 0x6e7b54: 0xc1fb04a  jal         func_7EC128
    ctx->pc = 0x6E7B54u;
    SET_GPR_U32(ctx, 31, 0x6E7B5Cu);
    ctx->pc = 0x6E7B58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E7B54u;
    // 0x6e7b58: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EC128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EC128u, 0x6E7B54u, 0x6E7B5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E7B5Cu;
label_6e7b5c:
    // 0x6e7b5c: 0xc1fad04  jal         func_7EB410
    ctx->pc = 0x6E7B5Cu;
    SET_GPR_U32(ctx, 31, 0x6E7B64u);
    ctx->pc = 0x6E7B60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E7B5Cu;
    // 0x6e7b60: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EB410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EB410u, 0x6E7B5Cu, 0x6E7B64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E7B64u;
label_6e7b64:
    // 0x6e7b64: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6e7b64u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6e7b68: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x6e7b68u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e7b6c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x6e7b6cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6e7b70: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6e7b70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6e7b74: 0x3e00008  jr          $ra
    ctx->pc = 0x6E7B74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6E7B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E7B74u;
        // 0x6e7b78: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E7B74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6E7B7Cu;
    // 0x6e7b7c: 0x0  nop
    ctx->pc = 0x6e7b7cu;
    // NOP
}
