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

// Function: sub_00651118
// Address: 0x651118 - 0x651248
void sub_00651118_0x651118(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00651118_0x651118");
#endif

    switch (ctx->pc) {
        case 0x651160u: goto label_651160;
        case 0x651194u: goto label_651194;
        case 0x6511a0u: goto label_6511a0;
        case 0x6511bcu: goto label_6511bc;
        case 0x651210u: goto label_651210;
        case 0x651228u: goto label_651228;
        default: break;
    }

    ctx->pc = 0x651118u;

    // 0x651118: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x651118u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x65111c: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x65111cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x651120: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x651120u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x651124: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x651124u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x651128: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x651128u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x65112c: 0x24a584f8  addiu       $a1, $a1, -0x7B08
    ctx->pc = 0x65112cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935800));
    // 0x651130: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x651130u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x651134: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x651134u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x651138: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x651138u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x65113c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x65113cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x651140: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x651140u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x651144: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x651144u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x651148: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x651148u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x65114c: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x65114cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x651150: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x651150u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x651154: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x651154u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x651158: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x651158u;
    SET_GPR_U32(ctx, 31, 0x651160u);
    ctx->pc = 0x65115Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x651158u;
    // 0x65115c: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x651158u, 0x651160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x651160u;
label_651160:
    // 0x651160: 0x97a30010  lhu         $v1, 0x10($sp)
    ctx->pc = 0x651160u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x651164: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x651164u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x651168: 0x16000018  bnez        $s0, . + 4 + (0x18 << 2)
    ctx->pc = 0x651168u;
    {
        const bool branch_taken_0x651168 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x65116Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x651168u;
        // 0x65116c: 0xa783a088  sh          $v1, -0x5F78($gp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 28), 4294942856), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x651168) {
            ctx->pc = 0x6511CCu;
            goto label_6511cc;
        }
    }
    ctx->pc = 0x651170u;
    // 0x651170: 0x3062ffff  andi        $v0, $v1, 0xFFFF
    ctx->pc = 0x651170u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x651174: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x651174u;
    {
        const bool branch_taken_0x651174 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x651178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x651174u;
        // 0x651178: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x651174) {
            ctx->pc = 0x6511CCu;
            goto label_6511cc;
        }
    }
    ctx->pc = 0x65117Cu;
    // 0x65117c: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x65117cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x651180: 0x24a57630  addiu       $a1, $a1, 0x7630
    ctx->pc = 0x651180u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30256));
    // 0x651184: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x651184u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x651188: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x651188u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x65118c: 0xc19b6ee  jal         func_66DBB8
    ctx->pc = 0x65118Cu;
    SET_GPR_U32(ctx, 31, 0x651194u);
    ctx->pc = 0x651190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65118Cu;
    // 0x651190: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DBB8u, 0x65118Cu, 0x651194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x651194u;
label_651194:
    // 0x651194: 0x3c12008d  lui         $s2, 0x8D
    ctx->pc = 0x651194u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)141 << 16));
    // 0x651198: 0xaf82a084  sw          $v0, -0x5F7C($gp)
    ctx->pc = 0x651198u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942852), GPR_U32(ctx, 2));
    // 0x65119c: 0x0  nop
    ctx->pc = 0x65119cu;
    // NOP
label_6511a0:
    // 0x6511a0: 0x8f82a084  lw          $v0, -0x5F7C($gp)
    ctx->pc = 0x6511a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942852)));
    // 0x6511a4: 0x113880  sll         $a3, $s1, 2
    ctx->pc = 0x6511a4u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x6511a8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6511a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6511ac: 0x26458560  addiu       $a1, $s2, -0x7AA0
    ctx->pc = 0x6511acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 4294935904));
    // 0x6511b0: 0x473821  addu        $a3, $v0, $a3
    ctx->pc = 0x6511b0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x6511b4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6511B4u;
    SET_GPR_U32(ctx, 31, 0x6511BCu);
    ctx->pc = 0x6511B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6511B4u;
    // 0x6511b8: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6511B4u, 0x6511BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6511BCu;
label_6511bc:
    // 0x6511bc: 0x26230001  addiu       $v1, $s1, 0x1
    ctx->pc = 0x6511bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x6511c0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6511c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6511c4: 0x1200fff6  beqz        $s0, . + 4 + (-0xA << 2)
    ctx->pc = 0x6511C4u;
    {
        const bool branch_taken_0x6511c4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x6511C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6511C4u;
        // 0x6511c8: 0x3071ffff  andi        $s1, $v1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6511c4) {
            ctx->pc = 0x6511A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6511a0;
        }
    }
    ctx->pc = 0x6511CCu;
label_6511cc:
    // 0x6511cc: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6511CCu;
    {
        const bool branch_taken_0x6511cc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x6511D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6511CCu;
        // 0x6511d0: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6511cc) {
            ctx->pc = 0x6511F0u;
            goto label_6511f0;
        }
    }
    ctx->pc = 0x6511D4u;
    // 0x6511d4: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x6511d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x6511d8: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6511D8u;
    {
        const bool branch_taken_0x6511d8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x6511DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6511D8u;
        // 0x6511dc: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6511d8) {
            ctx->pc = 0x6511F0u;
            goto label_6511f0;
        }
    }
    ctx->pc = 0x6511E0u;
    // 0x6511e0: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6511E0u;
    {
        const bool branch_taken_0x6511e0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x6511E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6511E0u;
        // 0x6511e4: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6511e0) {
            ctx->pc = 0x6511F0u;
            goto label_6511f0;
        }
    }
    ctx->pc = 0x6511E8u;
    // 0x6511e8: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6511E8u;
    {
        const bool branch_taken_0x6511e8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x6511ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6511E8u;
        // 0x6511ec: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6511e8) {
            ctx->pc = 0x6511F8u;
            goto label_6511f8;
        }
    }
    ctx->pc = 0x6511F0u;
label_6511f0:
    // 0x6511f0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x6511f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6511f4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6511f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6511f8:
    // 0x6511f8: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6511F8u;
    {
        const bool branch_taken_0x6511f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6511FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6511F8u;
        // 0x6511fc: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6511f8) {
            ctx->pc = 0x651218u;
            goto label_651218;
        }
    }
    ctx->pc = 0x651200u;
    // 0x651200: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x651200u;
    {
        const bool branch_taken_0x651200 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x651204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x651200u;
        // 0x651204: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x651200) {
            ctx->pc = 0x651228u;
            goto label_651228;
        }
    }
    ctx->pc = 0x651208u;
    // 0x651208: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x651208u;
    SET_GPR_U32(ctx, 31, 0x651210u);
    ctx->pc = 0x65120Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x651208u;
    // 0x65120c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x651208u, 0x651210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x651210u;
label_651210:
    // 0x651210: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x651210u;
    {
        const bool branch_taken_0x651210 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x651214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x651210u;
        // 0x651214: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x651210) {
            ctx->pc = 0x651228u;
            goto label_651228;
        }
    }
    ctx->pc = 0x651218u;
label_651218:
    // 0x651218: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x651218u;
    {
        const bool branch_taken_0x651218 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x65121Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x651218u;
        // 0x65121c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x651218) {
            ctx->pc = 0x65122Cu;
            goto label_65122c;
        }
    }
    ctx->pc = 0x651220u;
    // 0x651220: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x651220u;
    SET_GPR_U32(ctx, 31, 0x651228u);
    ctx->pc = 0x651224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x651220u;
    // 0x651224: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x651220u, 0x651228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x651228u;
label_651228:
    // 0x651228: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x651228u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_65122c:
    // 0x65122c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x65122cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x651230: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x651230u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x651234: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x651234u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x651238: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x651238u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x65123c: 0x3e00008  jr          $ra
    ctx->pc = 0x65123Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x651240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65123Cu;
        // 0x651240: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x65123Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x651244u;
    // 0x651244: 0x0  nop
    ctx->pc = 0x651244u;
    // NOP
}
