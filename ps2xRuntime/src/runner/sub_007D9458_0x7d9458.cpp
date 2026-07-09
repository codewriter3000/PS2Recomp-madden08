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

// Function: sub_007D9458
// Address: 0x7d9458 - 0x7d96d8
void sub_007D9458_0x7d9458(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007D9458_0x7d9458");
#endif

    switch (ctx->pc) {
        case 0x7d94ccu: goto label_7d94cc;
        case 0x7d94f0u: goto label_7d94f0;
        case 0x7d9508u: goto label_7d9508;
        case 0x7d951cu: goto label_7d951c;
        case 0x7d9530u: goto label_7d9530;
        case 0x7d9560u: goto label_7d9560;
        case 0x7d9580u: goto label_7d9580;
        case 0x7d95f0u: goto label_7d95f0;
        case 0x7d95fcu: goto label_7d95fc;
        case 0x7d9610u: goto label_7d9610;
        case 0x7d9640u: goto label_7d9640;
        case 0x7d9660u: goto label_7d9660;
        default: break;
    }

    ctx->pc = 0x7d9458u;

    // 0x7d9458: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x7d9458u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x7d945c: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x7d945cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x7d9460: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x7d9460u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x7d9464: 0x120882d  daddu       $s1, $t1, $zero
    ctx->pc = 0x7d9464u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d9468: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x7d9468u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x7d946c: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x7d946cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d9470: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x7d9470u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x7d9474: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x7d9474u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d9478: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x7d9478u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x7d947c: 0x100a82d  daddu       $s5, $t0, $zero
    ctx->pc = 0x7d947cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d9480: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x7d9480u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x7d9484: 0x24170001  addiu       $s7, $zero, 0x1
    ctx->pc = 0x7d9484u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7d9488: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x7d9488u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x7d948c: 0xc0f02d  daddu       $fp, $a2, $zero
    ctx->pc = 0x7d948cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d9490: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x7d9490u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x7d9494: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x7d9494u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x7d9498: 0x10970006  beq         $a0, $s7, . + 4 + (0x6 << 2)
    ctx->pc = 0x7D9498u;
    {
        const bool branch_taken_0x7d9498 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 23));
        ctx->pc = 0x7D949Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D9498u;
        // 0x7d949c: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d9498) {
            ctx->pc = 0x7D94B4u;
            goto label_7d94b4;
        }
    }
    ctx->pc = 0x7D94A0u;
    // 0x7d94a0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x7d94a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7d94a4: 0x1082004a  beq         $a0, $v0, . + 4 + (0x4A << 2)
    ctx->pc = 0x7D94A4u;
    {
        const bool branch_taken_0x7d94a4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x7D94A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D94A4u;
        // 0x7d94a8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d94a4) {
            ctx->pc = 0x7D95D0u;
            goto label_7d95d0;
        }
    }
    ctx->pc = 0x7D94ACu;
    // 0x7d94ac: 0x1000007b  b           . + 4 + (0x7B << 2)
    ctx->pc = 0x7D94ACu;
    {
        const bool branch_taken_0x7d94ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D94B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D94ACu;
        // 0x7d94b0: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d94ac) {
            ctx->pc = 0x7D969Cu;
            goto label_7d969c;
        }
    }
    ctx->pc = 0x7D94B4u;
label_7d94b4:
    // 0x7d94b4: 0x2e620002  sltiu       $v0, $s3, 0x2
    ctx->pc = 0x7d94b4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x7d94b8: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x7d94b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x7d94bc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7d94bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d94c0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7d94c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d94c4: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x7D94C4u;
    SET_GPR_U32(ctx, 31, 0x7D94CCu);
    ctx->pc = 0x7D94C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D94C4u;
    // 0x7d94c8: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x7D94C4u, 0x7D94CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D94CCu;
label_7d94cc:
    // 0x7d94cc: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x7d94ccu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d94d0: 0x2663ffff  addiu       $v1, $s3, -0x1
    ctx->pc = 0x7d94d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967295));
    // 0x7d94d4: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x7d94d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    // 0x7d94d8: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x7d94d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x7d94dc: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x7d94dcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x7d94e0: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x7d94e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x7d94e4: 0xaeb60000  sw          $s6, 0x0($s5)
    ctx->pc = 0x7d94e4u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 22));
    // 0x7d94e8: 0xaec30000  sw          $v1, 0x0($s6)
    ctx->pc = 0x7d94e8u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 3));
    // 0x7d94ec: 0x0  nop
    ctx->pc = 0x7d94ecu;
    // NOP
label_7d94f0:
    // 0x7d94f0: 0x24170001  addiu       $s7, $zero, 0x1
    ctx->pc = 0x7d94f0u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7d94f4: 0x12600012  beqz        $s3, . + 4 + (0x12 << 2)
    ctx->pc = 0x7D94F4u;
    {
        const bool branch_taken_0x7d94f4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D94F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D94F4u;
        // 0x7d94f8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d94f4) {
            ctx->pc = 0x7D9540u;
            goto label_7d9540;
        }
    }
    ctx->pc = 0x7D94FCu;
    // 0x7d94fc: 0x280902d  daddu       $s2, $s4, $zero
    ctx->pc = 0x7d94fcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d9500: 0x3c0882d  daddu       $s1, $fp, $zero
    ctx->pc = 0x7d9500u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d9504: 0x0  nop
    ctx->pc = 0x7d9504u;
    // NOP
label_7d9508:
    // 0x7d9508: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x7d9508u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x7d950c: 0x10800062  beqz        $a0, . + 4 + (0x62 << 2)
    ctx->pc = 0x7D950Cu;
    {
        const bool branch_taken_0x7d950c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D9510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D950Cu;
        // 0x7d9510: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d950c) {
            ctx->pc = 0x7D9698u;
            goto label_7d9698;
        }
    }
    ctx->pc = 0x7D9514u;
    // 0x7d9514: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x7D9514u;
    SET_GPR_U32(ctx, 31, 0x7D951Cu);
    ctx->pc = 0x7D9518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D9514u;
    // 0x7d9518: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x7D9514u, 0x7D951Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D951Cu;
label_7d951c:
    // 0x7d951c: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x7d951cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x7d9520: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x7d9520u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d9524: 0x8ea60000  lw          $a2, 0x0($s5)
    ctx->pc = 0x7d9524u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x7d9528: 0xc1f64f8  jal         func_7D93E0
    ctx->pc = 0x7D9528u;
    SET_GPR_U32(ctx, 31, 0x7D9530u);
    ctx->pc = 0x7D952Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D9528u;
    // 0x7d952c: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D93E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D93E0u, 0x7D9528u, 0x7D9530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D9530u;
label_7d9530:
    // 0x7d9530: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x7d9530u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x7d9534: 0x213102b  sltu        $v0, $s0, $s3
    ctx->pc = 0x7d9534u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x7d9538: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x7D9538u;
    {
        const bool branch_taken_0x7d9538 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7D953Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D9538u;
        // 0x7d953c: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d9538) {
            ctx->pc = 0x7D9508u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7d9508;
        }
    }
    ctx->pc = 0x7D9540u;
label_7d9540:
    // 0x7d9540: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x7d9540u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7d9544: 0x14400053  bnez        $v0, . + 4 + (0x53 << 2)
    ctx->pc = 0x7D9544u;
    {
        const bool branch_taken_0x7d9544 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7D9548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D9544u;
        // 0x7d9548: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d9544) {
            ctx->pc = 0x7D9694u;
            goto label_7d9694;
        }
    }
    ctx->pc = 0x7D954Cu;
    // 0x7d954c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x7d954cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d9550: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x7D9550u;
    {
        const bool branch_taken_0x7d9550 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D9554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D9550u;
        // 0x7d9554: 0x2663ffff  addiu       $v1, $s3, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d9550) {
            ctx->pc = 0x7D95ACu;
            goto label_7d95ac;
        }
    }
    ctx->pc = 0x7D9558u;
    // 0x7d9558: 0x60402d  daddu       $t0, $v1, $zero
    ctx->pc = 0x7d9558u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d955c: 0x26040001  addiu       $a0, $s0, 0x1
    ctx->pc = 0x7d955cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_7d9560:
    // 0x7d9560: 0x93102b  sltu        $v0, $a0, $s3
    ctx->pc = 0x7d9560u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x7d9564: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x7D9564u;
    {
        const bool branch_taken_0x7d9564 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D9568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D9564u;
        // 0x7d9568: 0x80382d  daddu       $a3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d9564) {
            ctx->pc = 0x7D959Cu;
            goto label_7d959c;
        }
    }
    ctx->pc = 0x7D956Cu;
    // 0x7d956c: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x7d956cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x7d9570: 0x71880  sll         $v1, $a3, 2
    ctx->pc = 0x7d9570u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x7d9574: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x7d9574u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x7d9578: 0x742821  addu        $a1, $v1, $s4
    ctx->pc = 0x7d9578u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x7d957c: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x7d957cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_7d9580:
    // 0x7d9580: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x7d9580u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x7d9584: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x7d9584u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x7d9588: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x7d9588u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x7d958c: 0x93182b  sltu        $v1, $a0, $s3
    ctx->pc = 0x7d958cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x7d9590: 0xc21026  xor         $v0, $a2, $v0
    ctx->pc = 0x7d9590u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) ^ GPR_U64(ctx, 2));
    // 0x7d9594: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x7D9594u;
    {
        const bool branch_taken_0x7d9594 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7D9598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D9594u;
        // 0x7d9598: 0x2b80a  movz        $s7, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 23, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d9594) {
            ctx->pc = 0x7D9580u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7d9580;
        }
    }
    ctx->pc = 0x7D959Cu;
label_7d959c:
    // 0x7d959c: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x7d959cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d95a0: 0x208102b  sltu        $v0, $s0, $t0
    ctx->pc = 0x7d95a0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x7d95a4: 0x5440ffee  bnel        $v0, $zero, . + 4 + (-0x12 << 2)
    ctx->pc = 0x7D95A4u;
    {
        const bool branch_taken_0x7d95a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7d95a4) {
            ctx->pc = 0x7D95A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7D95A4u;
            // 0x7d95a8: 0x26040001  addiu       $a0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7D9560u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7d9560;
        }
    }
    ctx->pc = 0x7D95ACu;
label_7d95ac:
    // 0x7d95ac: 0x16e0003a  bnez        $s7, . + 4 + (0x3A << 2)
    ctx->pc = 0x7D95ACu;
    {
        const bool branch_taken_0x7d95ac = (GPR_U64(ctx, 23) != GPR_U64(ctx, 0));
        ctx->pc = 0x7D95B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D95ACu;
        // 0x7d95b0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d95ac) {
            ctx->pc = 0x7D9698u;
            goto label_7d9698;
        }
    }
    ctx->pc = 0x7D95B4u;
    // 0x7d95b4: 0x8ec20000  lw          $v0, 0x0($s6)
    ctx->pc = 0x7d95b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x7d95b8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x7d95b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x7d95bc: 0x2c430080  sltiu       $v1, $v0, 0x80
    ctx->pc = 0x7d95bcu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)128) ? 1 : 0);
    // 0x7d95c0: 0x1460ffcb  bnez        $v1, . + 4 + (-0x35 << 2)
    ctx->pc = 0x7D95C0u;
    {
        const bool branch_taken_0x7d95c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7D95C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D95C0u;
        // 0x7d95c4: 0xaec20000  sw          $v0, 0x0($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d95c0) {
            ctx->pc = 0x7D94F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7d94f0;
        }
    }
    ctx->pc = 0x7D95C8u;
    // 0x7d95c8: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x7D95C8u;
    {
        const bool branch_taken_0x7d95c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D95CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D95C8u;
        // 0x7d95cc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d95c8) {
            ctx->pc = 0x7D9698u;
            goto label_7d9698;
        }
    }
    ctx->pc = 0x7D95D0u;
label_7d95d0:
    // 0x7d95d0: 0xaea00000  sw          $zero, 0x0($s5)
    ctx->pc = 0x7d95d0u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 0));
    // 0x7d95d4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x7d95d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d95d8: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x7d95d8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
    // 0x7d95dc: 0x12600010  beqz        $s3, . + 4 + (0x10 << 2)
    ctx->pc = 0x7D95DCu;
    {
        const bool branch_taken_0x7d95dc = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D95E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D95DCu;
        // 0x7d95e0: 0x2e760002  sltiu       $s6, $s3, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 22, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d95dc) {
            ctx->pc = 0x7D9620u;
            goto label_7d9620;
        }
    }
    ctx->pc = 0x7D95E4u;
    // 0x7d95e4: 0x3c0882d  daddu       $s1, $fp, $zero
    ctx->pc = 0x7d95e4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d95e8: 0x280902d  daddu       $s2, $s4, $zero
    ctx->pc = 0x7d95e8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d95ec: 0x0  nop
    ctx->pc = 0x7d95ecu;
    // NOP
label_7d95f0:
    // 0x7d95f0: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x7d95f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x7d95f4: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x7D95F4u;
    SET_GPR_U32(ctx, 31, 0x7D95FCu);
    ctx->pc = 0x7D95F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D95F4u;
    // 0x7d95f8: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x7D95F4u, 0x7D95FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D95FCu;
label_7d95fc:
    // 0x7d95fc: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x7d95fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x7d9600: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x7d9600u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d9604: 0x8ea60000  lw          $a2, 0x0($s5)
    ctx->pc = 0x7d9604u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x7d9608: 0xc1f6500  jal         func_7D9400
    ctx->pc = 0x7D9608u;
    SET_GPR_U32(ctx, 31, 0x7D9610u);
    ctx->pc = 0x7D960Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D9608u;
    // 0x7d960c: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D9400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D9400u, 0x7D9608u, 0x7D9610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D9610u;
label_7d9610:
    // 0x7d9610: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x7d9610u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x7d9614: 0x213102b  sltu        $v0, $s0, $s3
    ctx->pc = 0x7d9614u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x7d9618: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x7D9618u;
    {
        const bool branch_taken_0x7d9618 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7D961Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D9618u;
        // 0x7d961c: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d9618) {
            ctx->pc = 0x7D95F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7d95f0;
        }
    }
    ctx->pc = 0x7D9620u;
label_7d9620:
    // 0x7d9620: 0x16c0001d  bnez        $s6, . + 4 + (0x1D << 2)
    ctx->pc = 0x7D9620u;
    {
        const bool branch_taken_0x7d9620 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        ctx->pc = 0x7D9624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D9620u;
        // 0x7d9624: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d9620) {
            ctx->pc = 0x7D9698u;
            goto label_7d9698;
        }
    }
    ctx->pc = 0x7D9628u;
    // 0x7d9628: 0x2662ffff  addiu       $v0, $s3, -0x1
    ctx->pc = 0x7d9628u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967295));
    // 0x7d962c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x7d962cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d9630: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x7D9630u;
    {
        const bool branch_taken_0x7d9630 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D9634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D9630u;
        // 0x7d9634: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d9630) {
            ctx->pc = 0x7D968Cu;
            goto label_7d968c;
        }
    }
    ctx->pc = 0x7D9638u;
    // 0x7d9638: 0x60402d  daddu       $t0, $v1, $zero
    ctx->pc = 0x7d9638u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d963c: 0x26040001  addiu       $a0, $s0, 0x1
    ctx->pc = 0x7d963cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_7d9640:
    // 0x7d9640: 0x93102b  sltu        $v0, $a0, $s3
    ctx->pc = 0x7d9640u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x7d9644: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x7D9644u;
    {
        const bool branch_taken_0x7d9644 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D9648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D9644u;
        // 0x7d9648: 0x80382d  daddu       $a3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d9644) {
            ctx->pc = 0x7D967Cu;
            goto label_7d967c;
        }
    }
    ctx->pc = 0x7D964Cu;
    // 0x7d964c: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x7d964cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x7d9650: 0x71880  sll         $v1, $a3, 2
    ctx->pc = 0x7d9650u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x7d9654: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x7d9654u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x7d9658: 0x742821  addu        $a1, $v1, $s4
    ctx->pc = 0x7d9658u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x7d965c: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x7d965cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_7d9660:
    // 0x7d9660: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x7d9660u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x7d9664: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x7d9664u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x7d9668: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x7d9668u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x7d966c: 0x93182b  sltu        $v1, $a0, $s3
    ctx->pc = 0x7d966cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x7d9670: 0xc21026  xor         $v0, $a2, $v0
    ctx->pc = 0x7d9670u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) ^ GPR_U64(ctx, 2));
    // 0x7d9674: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x7D9674u;
    {
        const bool branch_taken_0x7d9674 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7D9678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D9674u;
        // 0x7d9678: 0x2b80a  movz        $s7, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 23, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d9674) {
            ctx->pc = 0x7D9660u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7d9660;
        }
    }
    ctx->pc = 0x7D967Cu;
label_7d967c:
    // 0x7d967c: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x7d967cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d9680: 0x208102b  sltu        $v0, $s0, $t0
    ctx->pc = 0x7d9680u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x7d9684: 0x1440ffee  bnez        $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x7D9684u;
    {
        const bool branch_taken_0x7d9684 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7D9688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D9684u;
        // 0x7d9688: 0x26040001  addiu       $a0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d9684) {
            ctx->pc = 0x7D9640u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7d9640;
        }
    }
    ctx->pc = 0x7D968Cu;
label_7d968c:
    // 0x7d968c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x7D968Cu;
    {
        const bool branch_taken_0x7d968c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D9690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D968Cu;
        // 0x7d9690: 0x2e0102d  daddu       $v0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d968c) {
            ctx->pc = 0x7D9698u;
            goto label_7d9698;
        }
    }
    ctx->pc = 0x7D9694u;
label_7d9694:
    // 0x7d9694: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7d9694u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7d9698:
    // 0x7d9698: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x7d9698u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_7d969c:
    // 0x7d969c: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x7d969cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x7d96a0: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x7d96a0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x7d96a4: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x7d96a4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x7d96a8: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x7d96a8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7d96ac: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x7d96acu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7d96b0: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x7d96b0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7d96b4: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x7d96b4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7d96b8: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x7d96b8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7d96bc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7d96bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7d96c0: 0x3e00008  jr          $ra
    ctx->pc = 0x7D96C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7D96C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D96C0u;
        // 0x7d96c4: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D96C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7D96C8u;
    // 0x7d96c8: 0x34424944  ori         $v0, $v0, 0x4944
    ctx->pc = 0x7d96c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)18756);
    // 0x7d96cc: 0x0  nop
    ctx->pc = 0x7d96ccu;
    // NOP
    // 0x7d96d0: 0x34425348  ori         $v0, $v0, 0x5348
    ctx->pc = 0x7d96d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21320);
    // 0x7d96d4: 0x0  nop
    ctx->pc = 0x7d96d4u;
    // NOP
}
