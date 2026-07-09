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

// Function: sub_0027F1B8
// Address: 0x27f1b8 - 0x27f2d0
void sub_0027F1B8_0x27f1b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0027F1B8_0x27f1b8");
#endif

    switch (ctx->pc) {
        case 0x27f200u: goto label_27f200;
        case 0x27f218u: goto label_27f218;
        case 0x27f22cu: goto label_27f22c;
        case 0x27f250u: goto label_27f250;
        case 0x27f2a0u: goto label_27f2a0;
        case 0x27f2b8u: goto label_27f2b8;
        default: break;
    }

    ctx->pc = 0x27f1b8u;

    // 0x27f1b8: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x27f1b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x27f1bc: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x27f1bcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x27f1c0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x27f1c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x27f1c4: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x27f1c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x27f1c8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x27f1c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x27f1cc: 0x24a52750  addiu       $a1, $a1, 0x2750
    ctx->pc = 0x27f1ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 10064));
    // 0x27f1d0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x27f1d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x27f1d4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x27f1d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27f1d8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x27f1d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x27f1dc: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x27f1dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27f1e0: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x27f1e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x27f1e4: 0x240703ff  addiu       $a3, $zero, 0x3FF
    ctx->pc = 0x27f1e4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x27f1e8: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x27f1e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x27f1ec: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x27f1ecu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27f1f0: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x27f1f0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x27f1f4: 0x24090002  addiu       $t1, $zero, 0x2
    ctx->pc = 0x27f1f4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x27f1f8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x27F1F8u;
    SET_GPR_U32(ctx, 31, 0x27F200u);
    ctx->pc = 0x27F1FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27F1F8u;
    // 0x27f1fc: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x27F1F8u, 0x27F200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27F200u;
label_27f200:
    // 0x27f200: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x27f200u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27f204: 0x14600015  bnez        $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x27F204u;
    {
        const bool branch_taken_0x27f204 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x27F208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27F204u;
        // 0x27f208: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27f204) {
            ctx->pc = 0x27F25Cu;
            goto label_27f25c;
        }
    }
    ctx->pc = 0x27F20Cu;
    // 0x27f20c: 0x3c110016  lui         $s1, 0x16
    ctx->pc = 0x27f20cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)22 << 16));
    // 0x27f210: 0x3c100016  lui         $s0, 0x16
    ctx->pc = 0x27f210u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)22 << 16));
    // 0x27f214: 0x0  nop
    ctx->pc = 0x27f214u;
    // NOP
label_27f218:
    // 0x27f218: 0x262527b8  addiu       $a1, $s1, 0x27B8
    ctx->pc = 0x27f218u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 10168));
    // 0x27f21c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x27f21cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27f220: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x27f220u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x27f224: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x27F224u;
    SET_GPR_U32(ctx, 31, 0x27F22Cu);
    ctx->pc = 0x27F228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27F224u;
    // 0x27f228: 0x27a80014  addiu       $t0, $sp, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x27F224u, 0x27F22Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27F22Cu;
label_27f22c:
    // 0x27f22c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x27f22cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27f230: 0x1460000a  bnez        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x27F230u;
    {
        const bool branch_taken_0x27f230 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x27F234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27F230u;
        // 0x27f234: 0x8fa70014  lw          $a3, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27f230) {
            ctx->pc = 0x27F25Cu;
            goto label_27f25c;
        }
    }
    ctx->pc = 0x27F238u;
    // 0x27f238: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x27f238u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27f23c: 0x8fa80010  lw          $t0, 0x10($sp)
    ctx->pc = 0x27f23cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x27f240: 0x260527e8  addiu       $a1, $s0, 0x27E8
    ctx->pc = 0x27f240u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 10216));
    // 0x27f244: 0x240603ff  addiu       $a2, $zero, 0x3FF
    ctx->pc = 0x27f244u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x27f248: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x27F248u;
    SET_GPR_U32(ctx, 31, 0x27F250u);
    ctx->pc = 0x27F24Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27F248u;
    // 0x27f24c: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x27F248u, 0x27F250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27F250u;
label_27f250:
    // 0x27f250: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x27f250u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27f254: 0x1060fff0  beqz        $v1, . + 4 + (-0x10 << 2)
    ctx->pc = 0x27F254u;
    {
        const bool branch_taken_0x27f254 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x27F258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27F254u;
        // 0x27f258: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27f254) {
            ctx->pc = 0x27F218u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_27f218;
        }
    }
    ctx->pc = 0x27F25Cu;
label_27f25c:
    // 0x27f25c: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x27F25Cu;
    {
        const bool branch_taken_0x27f25c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x27F260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27F25Cu;
        // 0x27f260: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27f25c) {
            ctx->pc = 0x27F280u;
            goto label_27f280;
        }
    }
    ctx->pc = 0x27F264u;
    // 0x27f264: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x27f264u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x27f268: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x27F268u;
    {
        const bool branch_taken_0x27f268 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x27F26Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27F268u;
        // 0x27f26c: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27f268) {
            ctx->pc = 0x27F280u;
            goto label_27f280;
        }
    }
    ctx->pc = 0x27F270u;
    // 0x27f270: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x27F270u;
    {
        const bool branch_taken_0x27f270 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x27F274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27F270u;
        // 0x27f274: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27f270) {
            ctx->pc = 0x27F280u;
            goto label_27f280;
        }
    }
    ctx->pc = 0x27F278u;
    // 0x27f278: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x27F278u;
    {
        const bool branch_taken_0x27f278 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x27F27Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27F278u;
        // 0x27f27c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27f278) {
            ctx->pc = 0x27F288u;
            goto label_27f288;
        }
    }
    ctx->pc = 0x27F280u;
label_27f280:
    // 0x27f280: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x27f280u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x27f284: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x27f284u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_27f288:
    // 0x27f288: 0x14820007  bne         $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x27F288u;
    {
        const bool branch_taken_0x27f288 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x27F28Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27F288u;
        // 0x27f28c: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27f288) {
            ctx->pc = 0x27F2A8u;
            goto label_27f2a8;
        }
    }
    ctx->pc = 0x27F290u;
    // 0x27f290: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x27F290u;
    {
        const bool branch_taken_0x27f290 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x27F294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27F290u;
        // 0x27f294: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27f290) {
            ctx->pc = 0x27F2BCu;
            goto label_27f2bc;
        }
    }
    ctx->pc = 0x27F298u;
    // 0x27f298: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x27F298u;
    SET_GPR_U32(ctx, 31, 0x27F2A0u);
    ctx->pc = 0x27F29Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27F298u;
    // 0x27f29c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x27F298u, 0x27F2A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27F2A0u;
label_27f2a0:
    // 0x27f2a0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x27F2A0u;
    {
        const bool branch_taken_0x27f2a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27F2A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27F2A0u;
        // 0x27f2a4: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27f2a0) {
            ctx->pc = 0x27F2BCu;
            goto label_27f2bc;
        }
    }
    ctx->pc = 0x27F2A8u;
label_27f2a8:
    // 0x27f2a8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x27F2A8u;
    {
        const bool branch_taken_0x27f2a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x27F2ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27F2A8u;
        // 0x27f2ac: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27f2a8) {
            ctx->pc = 0x27F2BCu;
            goto label_27f2bc;
        }
    }
    ctx->pc = 0x27F2B0u;
    // 0x27f2b0: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x27F2B0u;
    SET_GPR_U32(ctx, 31, 0x27F2B8u);
    ctx->pc = 0x27F2B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27F2B0u;
    // 0x27f2b4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x27F2B0u, 0x27F2B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27F2B8u;
label_27f2b8:
    // 0x27f2b8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x27f2b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_27f2bc:
    // 0x27f2bc: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x27f2bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x27f2c0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x27f2c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x27f2c4: 0x3e00008  jr          $ra
    ctx->pc = 0x27F2C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x27F2C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27F2C4u;
        // 0x27f2c8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27F2C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x27F2CCu;
    // 0x27f2cc: 0x0  nop
    ctx->pc = 0x27f2ccu;
    // NOP
}
