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

// Function: FUN_00774460
// Address: 0x774460 - 0x774590
void FUN_00774460_0x774460(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00774460_0x774460");
#endif

    switch (ctx->pc) {
        case 0x7744a0u: goto label_7744a0;
        case 0x7744c8u: goto label_7744c8;
        case 0x7744d8u: goto label_7744d8;
        case 0x7744e0u: goto label_7744e0;
        case 0x7744e8u: goto label_7744e8;
        case 0x7744fcu: goto label_7744fc;
        case 0x774514u: goto label_774514;
        case 0x774520u: goto label_774520;
        case 0x774534u: goto label_774534;
        case 0x774540u: goto label_774540;
        case 0x774560u: goto label_774560;
        default: break;
    }

    ctx->pc = 0x774460u;

    // 0x774460: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x774460u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x774464: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x774464u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x774468: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x774468u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77446c: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x77446cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x774470: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x774470u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x774474: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x774474u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x774478: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x774478u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x77447c: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x77447cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x774480: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x774480u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x774484: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x774484u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x774488: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x774488u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x77448c: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x77448cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x774490: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x774490u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x774494: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x774494u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x774498: 0xc19e570  jal         func_6795C0
    ctx->pc = 0x774498u;
    SET_GPR_U32(ctx, 31, 0x7744A0u);
    ctx->pc = 0x77449Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x774498u;
    // 0x77449c: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6795C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6795C0u, 0x774498u, 0x7744A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7744A0u;
label_7744a0:
    // 0x7744a0: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x7744a0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7744a4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7744a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7744a8: 0x1462002e  bne         $v1, $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x7744A8u;
    {
        const bool branch_taken_0x7744a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x7744ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7744A8u;
        // 0x7744ac: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7744a8) {
            ctx->pc = 0x774564u;
            goto label_774564;
        }
    }
    ctx->pc = 0x7744B0u;
    // 0x7744b0: 0x3c100085  lui         $s0, 0x85
    ctx->pc = 0x7744b0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)133 << 16));
    // 0x7744b4: 0x241e0031  addiu       $fp, $zero, 0x31
    ctx->pc = 0x7744b4u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
    // 0x7744b8: 0x261020c8  addiu       $s0, $s0, 0x20C8
    ctx->pc = 0x7744b8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8392));
    // 0x7744bc: 0x2417003f  addiu       $s7, $zero, 0x3F
    ctx->pc = 0x7744bcu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x7744c0: 0xc1f632a  jal         func_7D8CA8
    ctx->pc = 0x7744C0u;
    SET_GPR_U32(ctx, 31, 0x7744C8u);
    ctx->pc = 0x7744C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7744C0u;
    // 0x7744c4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8CA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8CA8u, 0x7744C0u, 0x7744C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7744C8u;
label_7744c8:
    // 0x7744c8: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x7744c8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7744cc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7744ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7744d0: 0xc1f5984  jal         func_7D6610
    ctx->pc = 0x7744D0u;
    SET_GPR_U32(ctx, 31, 0x7744D8u);
    ctx->pc = 0x7744D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7744D0u;
    // 0x7744d4: 0x2405002c  addiu       $a1, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D6610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6610u, 0x7744D0u, 0x7744D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7744D8u;
label_7744d8:
    // 0x7744d8: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x7744d8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7744dc: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x7744dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_7744e0:
    // 0x7744e0: 0xc19e77a  jal         func_679DE8
    ctx->pc = 0x7744E0u;
    SET_GPR_U32(ctx, 31, 0x7744E8u);
    ctx->pc = 0x7744E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7744E0u;
    // 0x7744e4: 0x24120032  addiu       $s2, $zero, 0x32 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    ctx->in_delay_slot = false;
    ctx->pc = 0x679DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x679DE8u, 0x7744E0u, 0x7744E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7744E8u;
label_7744e8:
    // 0x7744e8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7744e8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7744ec: 0x12370014  beq         $s1, $s7, . + 4 + (0x14 << 2)
    ctx->pc = 0x7744ECu;
    {
        const bool branch_taken_0x7744ec = (GPR_U64(ctx, 17) == GPR_U64(ctx, 23));
        ctx->pc = 0x7744F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7744ECu;
        // 0x7744f0: 0x3d4900a  movz        $s2, $fp, $s4 (Delay Slot)
        if (GPR_U64(ctx, 20) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 30));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7744ec) {
            ctx->pc = 0x774540u;
            goto label_774540;
        }
    }
    ctx->pc = 0x7744F4u;
    // 0x7744f4: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x7744F4u;
    SET_GPR_U32(ctx, 31, 0x7744FCu);
    ctx->pc = 0x7744F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7744F4u;
    // 0x7744f8: 0x2630001e  addiu       $s0, $s1, 0x1E (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 30));
    ctx->in_delay_slot = false;
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x7744F4u, 0x7744FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7744FCu;
label_7744fc:
    // 0x7744fc: 0x2623fff5  addiu       $v1, $s1, -0xB
    ctx->pc = 0x7744fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967285));
    // 0x774500: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x774500u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x774504: 0x62800b  movn        $s0, $v1, $v0
    ctx->pc = 0x774504u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
    // 0x774508: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x774508u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77450c: 0xc1f5c16  jal         func_7D7058
    ctx->pc = 0x77450Cu;
    SET_GPR_U32(ctx, 31, 0x774514u);
    ctx->pc = 0x774510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77450Cu;
    // 0x774510: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7058u, 0x77450Cu, 0x774514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x774514u;
label_774514:
    // 0x774514: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x774514u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x774518: 0xc1f878c  jal         func_7E1E30
    ctx->pc = 0x774518u;
    SET_GPR_U32(ctx, 31, 0x774520u);
    ctx->pc = 0x77451Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x774518u;
    // 0x77451c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E1E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E1E30u, 0x774518u, 0x774520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x774520u;
label_774520:
    // 0x774520: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x774520u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x774524: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x774524u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x774528: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x774528u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77452c: 0xc1dd248  jal         func_774920
    ctx->pc = 0x77452Cu;
    SET_GPR_U32(ctx, 31, 0x774534u);
    ctx->pc = 0x774530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77452Cu;
    // 0x774530: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x774920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x774920u, 0x77452Cu, 0x774534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x774534u;
label_774534:
    // 0x774534: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x774534u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x774538: 0xc1f5fd4  jal         func_7D7F50
    ctx->pc = 0x774538u;
    SET_GPR_U32(ctx, 31, 0x774540u);
    ctx->pc = 0x77453Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x774538u;
    // 0x77453c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7F50u, 0x774538u, 0x774540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x774540u;
label_774540:
    // 0x774540: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x774540u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x774544: 0x2e820002  sltiu       $v0, $s4, 0x2
    ctx->pc = 0x774544u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x774548: 0x5440ffe5  bnel        $v0, $zero, . + 4 + (-0x1B << 2)
    ctx->pc = 0x774548u;
    {
        const bool branch_taken_0x774548 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x774548) {
            ctx->pc = 0x77454Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x774548u;
            // 0x77454c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7744E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7744e0;
        }
    }
    ctx->pc = 0x774550u;
    // 0x774550: 0x16c00004  bnez        $s6, . + 4 + (0x4 << 2)
    ctx->pc = 0x774550u;
    {
        const bool branch_taken_0x774550 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        ctx->pc = 0x774554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x774550u;
        // 0x774554: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x774550) {
            ctx->pc = 0x774564u;
            goto label_774564;
        }
    }
    ctx->pc = 0x774558u;
    // 0x774558: 0xc1f5b0a  jal         func_7D6C28
    ctx->pc = 0x774558u;
    SET_GPR_U32(ctx, 31, 0x774560u);
    ctx->pc = 0x77455Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x774558u;
    // 0x77455c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D6C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6C28u, 0x774558u, 0x774560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x774560u;
label_774560:
    // 0x774560: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x774560u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_774564:
    // 0x774564: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x774564u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x774568: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x774568u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x77456c: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x77456cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x774570: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x774570u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x774574: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x774574u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x774578: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x774578u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x77457c: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x77457cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x774580: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x774580u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x774584: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x774584u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x774588: 0x3e00008  jr          $ra
    ctx->pc = 0x774588u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x77458Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x774588u;
        // 0x77458c: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x774588u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x774590u;
}
