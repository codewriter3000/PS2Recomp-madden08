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

// Function: FUN_00275788
// Address: 0x275788 - 0x275980
void FUN_00275788_0x275788(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00275788_0x275788");
#endif

    switch (ctx->pc) {
        case 0x2757d4u: goto label_2757d4;
        case 0x2757e8u: goto label_2757e8;
        case 0x275800u: goto label_275800;
        case 0x275818u: goto label_275818;
        case 0x275820u: goto label_275820;
        case 0x275844u: goto label_275844;
        case 0x275880u: goto label_275880;
        case 0x2758c4u: goto label_2758c4;
        case 0x2758e4u: goto label_2758e4;
        case 0x275904u: goto label_275904;
        case 0x275948u: goto label_275948;
        case 0x275950u: goto label_275950;
        default: break;
    }

    ctx->pc = 0x275788u;

    // 0x275788: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x275788u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x27578c: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x27578cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x275790: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x275790u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x275794: 0x80f02d  daddu       $fp, $a0, $zero
    ctx->pc = 0x275794u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x275798: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x275798u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x27579c: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x27579cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x2757a0: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x2757a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x2757a4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x2757a4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2757a8: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x2757a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x2757ac: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x2757acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x2757b0: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x2757b0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2757b4: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x2757b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x2757b8: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x2757b8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2757bc: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x2757bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x2757c0: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x2757c0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2757c4: 0xafa5000c  sw          $a1, 0xC($sp)
    ctx->pc = 0x2757c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 5));
    // 0x2757c8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2757c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2757cc: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x2757CCu;
    SET_GPR_U32(ctx, 31, 0x2757D4u);
    ctx->pc = 0x2757D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2757CCu;
    // 0x2757d0: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x2757CCu, 0x2757D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2757D4u;
label_2757d4:
    // 0x2757d4: 0x28080  sll         $s0, $v0, 2
    ctx->pc = 0x2757d4u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2757d8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2757d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2757dc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2757dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2757e0: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x2757E0u;
    SET_GPR_U32(ctx, 31, 0x2757E8u);
    ctx->pc = 0x2757E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2757E0u;
    // 0x2757e4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x2757E0u, 0x2757E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2757E8u;
label_2757e8:
    // 0x2757e8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2757e8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2757ec: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2757ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2757f0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2757f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2757f4: 0x240603ff  addiu       $a2, $zero, 0x3FF
    ctx->pc = 0x2757f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x2757f8: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x2757F8u;
    SET_GPR_U32(ctx, 31, 0x275800u);
    ctx->pc = 0x2757FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2757F8u;
    // 0x2757fc: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x2757F8u, 0x275800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x275800u;
label_275800:
    // 0x275800: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x275800u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x275804: 0x27b70004  addiu       $s7, $sp, 0x4
    ctx->pc = 0x275804u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    // 0x275808: 0x24425620  addiu       $v0, $v0, 0x5620
    ctx->pc = 0x275808u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22048));
    // 0x27580c: 0x27b30008  addiu       $s3, $sp, 0x8
    ctx->pc = 0x27580cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 8));
    // 0x275810: 0xa4400004  sh          $zero, 0x4($v0)
    ctx->pc = 0x275810u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x885624u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x885624u, _value); } while (0);
    // 0x275814: 0x0  nop
    ctx->pc = 0x275814u;
    // NOP
label_275818:
    // 0x275818: 0xc09d580  jal         func_275600
    ctx->pc = 0x275818u;
    SET_GPR_U32(ctx, 31, 0x275820u);
    ctx->pc = 0x27581Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x275818u;
    // 0x27581c: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x275600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x275600u, 0x275818u, 0x275820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x275820u;
label_275820:
    // 0x275820: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x275820u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x275824: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x275824u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x275828: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x275828u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x27582c: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x27582cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x275830: 0x2445f690  addiu       $a1, $v0, -0x970
    ctx->pc = 0x275830u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964880));
    // 0x275834: 0x2e0402d  daddu       $t0, $s7, $zero
    ctx->pc = 0x275834u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x275838: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x275838u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x27583c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x27583Cu;
    SET_GPR_U32(ctx, 31, 0x275844u);
    ctx->pc = 0x275840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27583Cu;
    // 0x275840: 0x24465620  addiu       $a2, $v0, 0x5620 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 22048));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x27583Cu, 0x275844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x275844u;
label_275844:
    // 0x275844: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x275844u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x275848: 0x14c00038  bnez        $a2, . + 4 + (0x38 << 2)
    ctx->pc = 0x275848u;
    {
        const bool branch_taken_0x275848 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x27584Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x275848u;
        // 0x27584c: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x275848) {
            ctx->pc = 0x27592Cu;
            goto label_27592c;
        }
    }
    ctx->pc = 0x275850u;
    // 0x275850: 0x16030003  bne         $s0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x275850u;
    {
        const bool branch_taken_0x275850 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        ctx->pc = 0x275854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x275850u;
        // 0x275854: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x275850) {
            ctx->pc = 0x275860u;
            goto label_275860;
        }
    }
    ctx->pc = 0x275858u;
    // 0x275858: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x275858u;
    {
        const bool branch_taken_0x275858 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27585Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x275858u;
        // 0x27585c: 0x8fb00004  lw          $s0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x275858) {
            ctx->pc = 0x275868u;
            goto label_275868;
        }
    }
    ctx->pc = 0x275860u;
label_275860:
    // 0x275860: 0x2021026  xor         $v0, $s0, $v0
    ctx->pc = 0x275860u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ GPR_U64(ctx, 2));
    // 0x275864: 0x62800a  movz        $s0, $v1, $v0
    ctx->pc = 0x275864u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
label_275868:
    // 0x275868: 0x12400010  beqz        $s2, . + 4 + (0x10 << 2)
    ctx->pc = 0x275868u;
    {
        const bool branch_taken_0x275868 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x27586Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x275868u;
        // 0x27586c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x275868) {
            ctx->pc = 0x2758ACu;
            goto label_2758ac;
        }
    }
    ctx->pc = 0x275870u;
    // 0x275870: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x275870u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x275874: 0x1050000b  beq         $v0, $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x275874u;
    {
        const bool branch_taken_0x275874 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x275878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x275874u;
        // 0x275878: 0x92102b  sltu        $v0, $a0, $s2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x275874) {
            ctx->pc = 0x2758A4u;
            goto label_2758a4;
        }
    }
    ctx->pc = 0x27587Cu;
    // 0x27587c: 0x24820001  addiu       $v0, $a0, 0x1
    ctx->pc = 0x27587cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_275880:
    // 0x275880: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x275880u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x275884: 0x92182b  sltu        $v1, $a0, $s2
    ctx->pc = 0x275884u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x275888: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x275888u;
    {
        const bool branch_taken_0x275888 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x27588Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x275888u;
        // 0x27588c: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x275888) {
            ctx->pc = 0x2758ACu;
            goto label_2758ac;
        }
    }
    ctx->pc = 0x275890u;
    // 0x275890: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x275890u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x275894: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x275894u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x275898: 0x1470fff9  bne         $v1, $s0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x275898u;
    {
        const bool branch_taken_0x275898 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 16));
        ctx->pc = 0x27589Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x275898u;
        // 0x27589c: 0x24820001  addiu       $v0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x275898) {
            ctx->pc = 0x275880u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_275880;
        }
    }
    ctx->pc = 0x2758A0u;
    // 0x2758a0: 0x92102b  sltu        $v0, $a0, $s2
    ctx->pc = 0x2758a0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
label_2758a4:
    // 0x2758a4: 0x1440001f  bnez        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x2758A4u;
    {
        const bool branch_taken_0x2758a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2758a4) {
            ctx->pc = 0x275924u;
            goto label_275924;
        }
    }
    ctx->pc = 0x2758ACu;
label_2758ac:
    // 0x2758ac: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x2758acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x2758b0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2758b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2758b4: 0x2445f5d8  addiu       $a1, $v0, -0xA28
    ctx->pc = 0x2758b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964696));
    // 0x2758b8: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x2758b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2758bc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2758BCu;
    SET_GPR_U32(ctx, 31, 0x2758C4u);
    ctx->pc = 0x2758C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2758BCu;
    // 0x2758c0: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2758BCu, 0x2758C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2758C4u;
label_2758c4:
    // 0x2758c4: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x2758c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x2758c8: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x2758c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x2758cc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2758ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2758d0: 0x2445f610  addiu       $a1, $v0, -0x9F0
    ctx->pc = 0x2758d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964752));
    // 0x2758d4: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x2758d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2758d8: 0x2c3b021  addu        $s6, $s6, $v1
    ctx->pc = 0x2758d8u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 3)));
    // 0x2758dc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2758DCu;
    SET_GPR_U32(ctx, 31, 0x2758E4u);
    ctx->pc = 0x2758E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2758DCu;
    // 0x2758e0: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2758DCu, 0x2758E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2758E4u;
label_2758e4:
    // 0x2758e4: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x2758e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x2758e8: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x2758e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x2758ec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2758ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2758f0: 0x2445f648  addiu       $a1, $v0, -0x9B8
    ctx->pc = 0x2758f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964808));
    // 0x2758f4: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x2758f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2758f8: 0x2a3a821  addu        $s5, $s5, $v1
    ctx->pc = 0x2758f8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 3)));
    // 0x2758fc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2758FCu;
    SET_GPR_U32(ctx, 31, 0x275904u);
    ctx->pc = 0x275900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2758FCu;
    // 0x275900: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2758FCu, 0x275904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x275904u;
label_275904:
    // 0x275904: 0x121880  sll         $v1, $s2, 2
    ctx->pc = 0x275904u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x275908: 0x8fa50008  lw          $a1, 0x8($sp)
    ctx->pc = 0x275908u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x27590c: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x27590cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x275910: 0x26440001  addiu       $a0, $s2, 0x1
    ctx->pc = 0x275910u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x275914: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x275914u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
    // 0x275918: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x275918u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27591c: 0x285a021  addu        $s4, $s4, $a1
    ctx->pc = 0x27591cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 5)));
    // 0x275920: 0x3092ffff  andi        $s2, $a0, 0xFFFF
    ctx->pc = 0x275920u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
label_275924:
    // 0x275924: 0x10c0ffbc  beqz        $a2, . + 4 + (-0x44 << 2)
    ctx->pc = 0x275924u;
    {
        const bool branch_taken_0x275924 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x275924) {
            ctx->pc = 0x275818u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_275818;
        }
    }
    ctx->pc = 0x27592Cu;
label_27592c:
    // 0x27592c: 0x8fa4000c  lw          $a0, 0xC($sp)
    ctx->pc = 0x27592cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x275930: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x275930u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x275934: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x275934u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x275938: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x275938u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27593c: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x27593cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x275940: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x275940u;
    SET_GPR_U32(ctx, 31, 0x275948u);
    ctx->pc = 0x275944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x275940u;
    // 0x275944: 0x24a5f680  addiu       $a1, $a1, -0x980 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964864));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x275940u, 0x275948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x275948u;
label_275948:
    // 0x275948: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x275948u;
    SET_GPR_U32(ctx, 31, 0x275950u);
    ctx->pc = 0x27594Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x275948u;
    // 0x27594c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x275948u, 0x275950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x275950u;
label_275950:
    // 0x275950: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x275950u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x275954: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x275954u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x275958: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x275958u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x27595c: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x27595cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x275960: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x275960u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x275964: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x275964u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x275968: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x275968u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x27596c: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x27596cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x275970: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x275970u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x275974: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x275974u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x275978: 0x3e00008  jr          $ra
    ctx->pc = 0x275978u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x27597Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x275978u;
        // 0x27597c: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x275978u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x275980u;
}
