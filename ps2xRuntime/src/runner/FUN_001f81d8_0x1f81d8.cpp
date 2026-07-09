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

// Function: FUN_001f81d8
// Address: 0x1f81d8 - 0x1f8378
void FUN_001f81d8_0x1f81d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001f81d8_0x1f81d8");
#endif

    switch (ctx->pc) {
        case 0x1f8208u: goto label_1f8208;
        case 0x1f8228u: goto label_1f8228;
        case 0x1f8230u: goto label_1f8230;
        case 0x1f8238u: goto label_1f8238;
        case 0x1f8240u: goto label_1f8240;
        case 0x1f8258u: goto label_1f8258;
        case 0x1f8260u: goto label_1f8260;
        case 0x1f8268u: goto label_1f8268;
        case 0x1f8270u: goto label_1f8270;
        case 0x1f8288u: goto label_1f8288;
        case 0x1f8290u: goto label_1f8290;
        case 0x1f8298u: goto label_1f8298;
        case 0x1f82a0u: goto label_1f82a0;
        case 0x1f82b8u: goto label_1f82b8;
        case 0x1f82c0u: goto label_1f82c0;
        case 0x1f82c8u: goto label_1f82c8;
        case 0x1f82d0u: goto label_1f82d0;
        case 0x1f82e8u: goto label_1f82e8;
        case 0x1f82f0u: goto label_1f82f0;
        case 0x1f82f8u: goto label_1f82f8;
        case 0x1f8300u: goto label_1f8300;
        case 0x1f8318u: goto label_1f8318;
        case 0x1f8320u: goto label_1f8320;
        case 0x1f8328u: goto label_1f8328;
        case 0x1f8330u: goto label_1f8330;
        case 0x1f8348u: goto label_1f8348;
        case 0x1f8350u: goto label_1f8350;
        case 0x1f8358u: goto label_1f8358;
        case 0x1f8360u: goto label_1f8360;
        default: break;
    }

    ctx->pc = 0x1f81d8u;

    // 0x1f81d8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1f81d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1f81dc: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x1f81dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1f81e0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1f81e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1f81e4: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x1f81e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x1f81e8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1f81e8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f81ec: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x1f81ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x1f81f0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1f81f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1f81f4: 0x24a57168  addiu       $a1, $a1, 0x7168
    ctx->pc = 0x1f81f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29032));
    // 0x1f81f8: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x1f81f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x1f81fc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f81fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8200: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F8200u;
    SET_GPR_U32(ctx, 31, 0x1F8208u);
    ctx->pc = 0x1F8204u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8200u;
    // 0x1f8204: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F8200u, 0x1F8208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8208u;
label_1f8208:
    // 0x1f8208: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f8208u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f820c: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x1f820cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f8210: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x1f8210u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x1f8214: 0x10620052  beq         $v1, $v0, . + 4 + (0x52 << 2)
    ctx->pc = 0x1F8214u;
    {
        const bool branch_taken_0x1f8214 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1F8218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8214u;
        // 0x1f8218: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8214) {
            ctx->pc = 0x1F8360u;
            goto label_1f8360;
        }
    }
    ctx->pc = 0x1F821Cu;
    // 0x1f821c: 0x240503ff  addiu       $a1, $zero, 0x3FF
    ctx->pc = 0x1f821cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x1f8220: 0xc19ac14  jal         func_66B050
    ctx->pc = 0x1F8220u;
    SET_GPR_U32(ctx, 31, 0x1F8228u);
    ctx->pc = 0x1F8224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8220u;
    // 0x1f8224: 0x240601ff  addiu       $a2, $zero, 0x1FF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66B050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66B050u, 0x1F8220u, 0x1F8228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8228u;
label_1f8228:
    // 0x1f8228: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x1F8228u;
    SET_GPR_U32(ctx, 31, 0x1F8230u);
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x1F8228u, 0x1F8230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8230u;
label_1f8230:
    // 0x1f8230: 0xc07d604  jal         func_1F5810
    ctx->pc = 0x1F8230u;
    SET_GPR_U32(ctx, 31, 0x1F8238u);
    ctx->pc = 0x1F8234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8230u;
    // 0x1f8234: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F5810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F5810u, 0x1F8230u, 0x1F8238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8238u;
label_1f8238:
    // 0x1f8238: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x1F8238u;
    SET_GPR_U32(ctx, 31, 0x1F8240u);
    ctx->pc = 0x1F823Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8238u;
    // 0x1f823c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x1F8238u, 0x1F8240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8240u;
label_1f8240:
    // 0x1f8240: 0x16000048  bnez        $s0, . + 4 + (0x48 << 2)
    ctx->pc = 0x1F8240u;
    {
        const bool branch_taken_0x1f8240 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F8244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8240u;
        // 0x1f8244: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8240) {
            ctx->pc = 0x1F8364u;
            goto label_1f8364;
        }
    }
    ctx->pc = 0x1F8248u;
    // 0x1f8248: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1f8248u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1f824c: 0x240503ff  addiu       $a1, $zero, 0x3FF
    ctx->pc = 0x1f824cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x1f8250: 0xc19ac14  jal         func_66B050
    ctx->pc = 0x1F8250u;
    SET_GPR_U32(ctx, 31, 0x1F8258u);
    ctx->pc = 0x1F8254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8250u;
    // 0x1f8254: 0x240601ff  addiu       $a2, $zero, 0x1FF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66B050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66B050u, 0x1F8250u, 0x1F8258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8258u;
label_1f8258:
    // 0x1f8258: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x1F8258u;
    SET_GPR_U32(ctx, 31, 0x1F8260u);
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x1F8258u, 0x1F8260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8260u;
label_1f8260:
    // 0x1f8260: 0xc07d684  jal         func_1F5A10
    ctx->pc = 0x1F8260u;
    SET_GPR_U32(ctx, 31, 0x1F8268u);
    ctx->pc = 0x1F8264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8260u;
    // 0x1f8264: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F5A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F5A10u, 0x1F8260u, 0x1F8268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8268u;
label_1f8268:
    // 0x1f8268: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x1F8268u;
    SET_GPR_U32(ctx, 31, 0x1F8270u);
    ctx->pc = 0x1F826Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8268u;
    // 0x1f826c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x1F8268u, 0x1F8270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8270u;
label_1f8270:
    // 0x1f8270: 0x1600003c  bnez        $s0, . + 4 + (0x3C << 2)
    ctx->pc = 0x1F8270u;
    {
        const bool branch_taken_0x1f8270 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F8274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8270u;
        // 0x1f8274: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8270) {
            ctx->pc = 0x1F8364u;
            goto label_1f8364;
        }
    }
    ctx->pc = 0x1F8278u;
    // 0x1f8278: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x1f8278u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1f827c: 0x240503ff  addiu       $a1, $zero, 0x3FF
    ctx->pc = 0x1f827cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x1f8280: 0xc19ac14  jal         func_66B050
    ctx->pc = 0x1F8280u;
    SET_GPR_U32(ctx, 31, 0x1F8288u);
    ctx->pc = 0x1F8284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8280u;
    // 0x1f8284: 0x240601ff  addiu       $a2, $zero, 0x1FF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66B050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66B050u, 0x1F8280u, 0x1F8288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8288u;
label_1f8288:
    // 0x1f8288: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x1F8288u;
    SET_GPR_U32(ctx, 31, 0x1F8290u);
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x1F8288u, 0x1F8290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8290u;
label_1f8290:
    // 0x1f8290: 0xc07f856  jal         func_1FE158
    ctx->pc = 0x1F8290u;
    SET_GPR_U32(ctx, 31, 0x1F8298u);
    ctx->pc = 0x1FE158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FE158u, 0x1F8290u, 0x1F8298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8298u;
label_1f8298:
    // 0x1f8298: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x1F8298u;
    SET_GPR_U32(ctx, 31, 0x1F82A0u);
    ctx->pc = 0x1F829Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8298u;
    // 0x1f829c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x1F8298u, 0x1F82A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F82A0u;
label_1f82a0:
    // 0x1f82a0: 0x16000030  bnez        $s0, . + 4 + (0x30 << 2)
    ctx->pc = 0x1F82A0u;
    {
        const bool branch_taken_0x1f82a0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F82A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F82A0u;
        // 0x1f82a4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f82a0) {
            ctx->pc = 0x1F8364u;
            goto label_1f8364;
        }
    }
    ctx->pc = 0x1F82A8u;
    // 0x1f82a8: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x1f82a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1f82ac: 0x240503ff  addiu       $a1, $zero, 0x3FF
    ctx->pc = 0x1f82acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x1f82b0: 0xc19ac14  jal         func_66B050
    ctx->pc = 0x1F82B0u;
    SET_GPR_U32(ctx, 31, 0x1F82B8u);
    ctx->pc = 0x1F82B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F82B0u;
    // 0x1f82b4: 0x240601ff  addiu       $a2, $zero, 0x1FF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66B050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66B050u, 0x1F82B0u, 0x1F82B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F82B8u;
label_1f82b8:
    // 0x1f82b8: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x1F82B8u;
    SET_GPR_U32(ctx, 31, 0x1F82C0u);
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x1F82B8u, 0x1F82C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F82C0u;
label_1f82c0:
    // 0x1f82c0: 0xc07d7a2  jal         func_1F5E88
    ctx->pc = 0x1F82C0u;
    SET_GPR_U32(ctx, 31, 0x1F82C8u);
    ctx->pc = 0x1F82C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F82C0u;
    // 0x1f82c4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F5E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F5E88u, 0x1F82C0u, 0x1F82C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F82C8u;
label_1f82c8:
    // 0x1f82c8: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x1F82C8u;
    SET_GPR_U32(ctx, 31, 0x1F82D0u);
    ctx->pc = 0x1F82CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F82C8u;
    // 0x1f82cc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x1F82C8u, 0x1F82D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F82D0u;
label_1f82d0:
    // 0x1f82d0: 0x16000024  bnez        $s0, . + 4 + (0x24 << 2)
    ctx->pc = 0x1F82D0u;
    {
        const bool branch_taken_0x1f82d0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F82D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F82D0u;
        // 0x1f82d4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f82d0) {
            ctx->pc = 0x1F8364u;
            goto label_1f8364;
        }
    }
    ctx->pc = 0x1F82D8u;
    // 0x1f82d8: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x1f82d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1f82dc: 0x240503ff  addiu       $a1, $zero, 0x3FF
    ctx->pc = 0x1f82dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x1f82e0: 0xc19ac14  jal         func_66B050
    ctx->pc = 0x1F82E0u;
    SET_GPR_U32(ctx, 31, 0x1F82E8u);
    ctx->pc = 0x1F82E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F82E0u;
    // 0x1f82e4: 0x240601ff  addiu       $a2, $zero, 0x1FF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66B050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66B050u, 0x1F82E0u, 0x1F82E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F82E8u;
label_1f82e8:
    // 0x1f82e8: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x1F82E8u;
    SET_GPR_U32(ctx, 31, 0x1F82F0u);
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x1F82E8u, 0x1F82F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F82F0u;
label_1f82f0:
    // 0x1f82f0: 0xc07d6f4  jal         func_1F5BD0
    ctx->pc = 0x1F82F0u;
    SET_GPR_U32(ctx, 31, 0x1F82F8u);
    ctx->pc = 0x1F5BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F5BD0u, 0x1F82F0u, 0x1F82F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F82F8u;
label_1f82f8:
    // 0x1f82f8: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x1F82F8u;
    SET_GPR_U32(ctx, 31, 0x1F8300u);
    ctx->pc = 0x1F82FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F82F8u;
    // 0x1f82fc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x1F82F8u, 0x1F8300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8300u;
label_1f8300:
    // 0x1f8300: 0x16000018  bnez        $s0, . + 4 + (0x18 << 2)
    ctx->pc = 0x1F8300u;
    {
        const bool branch_taken_0x1f8300 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F8304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8300u;
        // 0x1f8304: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8300) {
            ctx->pc = 0x1F8364u;
            goto label_1f8364;
        }
    }
    ctx->pc = 0x1F8308u;
    // 0x1f8308: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x1f8308u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1f830c: 0x240503ff  addiu       $a1, $zero, 0x3FF
    ctx->pc = 0x1f830cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x1f8310: 0xc19ac14  jal         func_66B050
    ctx->pc = 0x1F8310u;
    SET_GPR_U32(ctx, 31, 0x1F8318u);
    ctx->pc = 0x1F8314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8310u;
    // 0x1f8314: 0x240601ff  addiu       $a2, $zero, 0x1FF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66B050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66B050u, 0x1F8310u, 0x1F8318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8318u;
label_1f8318:
    // 0x1f8318: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x1F8318u;
    SET_GPR_U32(ctx, 31, 0x1F8320u);
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x1F8318u, 0x1F8320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8320u;
label_1f8320:
    // 0x1f8320: 0xc07d74e  jal         func_1F5D38
    ctx->pc = 0x1F8320u;
    SET_GPR_U32(ctx, 31, 0x1F8328u);
    ctx->pc = 0x1F5D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F5D38u, 0x1F8320u, 0x1F8328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8328u;
label_1f8328:
    // 0x1f8328: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x1F8328u;
    SET_GPR_U32(ctx, 31, 0x1F8330u);
    ctx->pc = 0x1F832Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8328u;
    // 0x1f832c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x1F8328u, 0x1F8330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8330u;
label_1f8330:
    // 0x1f8330: 0x1600000c  bnez        $s0, . + 4 + (0xC << 2)
    ctx->pc = 0x1F8330u;
    {
        const bool branch_taken_0x1f8330 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F8334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8330u;
        // 0x1f8334: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8330) {
            ctx->pc = 0x1F8364u;
            goto label_1f8364;
        }
    }
    ctx->pc = 0x1F8338u;
    // 0x1f8338: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x1f8338u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1f833c: 0x240503ff  addiu       $a1, $zero, 0x3FF
    ctx->pc = 0x1f833cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x1f8340: 0xc19ac14  jal         func_66B050
    ctx->pc = 0x1F8340u;
    SET_GPR_U32(ctx, 31, 0x1F8348u);
    ctx->pc = 0x1F8344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8340u;
    // 0x1f8344: 0x240601ff  addiu       $a2, $zero, 0x1FF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66B050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66B050u, 0x1F8340u, 0x1F8348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8348u;
label_1f8348:
    // 0x1f8348: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x1F8348u;
    SET_GPR_U32(ctx, 31, 0x1F8350u);
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x1F8348u, 0x1F8350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8350u;
label_1f8350:
    // 0x1f8350: 0xc07df50  jal         func_1F7D40
    ctx->pc = 0x1F8350u;
    SET_GPR_U32(ctx, 31, 0x1F8358u);
    ctx->pc = 0x1F7D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7D40u, 0x1F8350u, 0x1F8358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8358u;
label_1f8358:
    // 0x1f8358: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x1F8358u;
    SET_GPR_U32(ctx, 31, 0x1F8360u);
    ctx->pc = 0x1F835Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8358u;
    // 0x1f835c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x1F8358u, 0x1F8360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8360u;
label_1f8360:
    // 0x1f8360: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1f8360u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1f8364:
    // 0x1f8364: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1f8364u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1f8368: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x1f8368u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1f836c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1f836cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f8370: 0x3e00008  jr          $ra
    ctx->pc = 0x1F8370u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F8374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8370u;
        // 0x1f8374: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F8370u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F8378u;
}
