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

// Function: FUN_0065a6a0
// Address: 0x65a6a0 - 0x65a960
void FUN_0065a6a0_0x65a6a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0065a6a0_0x65a6a0");
#endif

    switch (ctx->pc) {
        case 0x65a6d8u: goto label_65a6d8;
        case 0x65a6e8u: goto label_65a6e8;
        case 0x65a700u: goto label_65a700;
        case 0x65a718u: goto label_65a718;
        case 0x65a720u: goto label_65a720;
        case 0x65a740u: goto label_65a740;
        case 0x65a74cu: goto label_65a74c;
        case 0x65a788u: goto label_65a788;
        case 0x65a800u: goto label_65a800;
        case 0x65a820u: goto label_65a820;
        case 0x65a840u: goto label_65a840;
        case 0x65a8acu: goto label_65a8ac;
        case 0x65a920u: goto label_65a920;
        case 0x65a938u: goto label_65a938;
        default: break;
    }

    ctx->pc = 0x65a6a0u;

    // 0x65a6a0: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x65a6a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x65a6a4: 0x2404002c  addiu       $a0, $zero, 0x2C
    ctx->pc = 0x65a6a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x65a6a8: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x65a6a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x65a6ac: 0x2406001f  addiu       $a2, $zero, 0x1F
    ctx->pc = 0x65a6acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x65a6b0: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x65a6b0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65a6b4: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x65a6b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x65a6b8: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x65a6b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x65a6bc: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x65a6bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x65a6c0: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x65a6c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x65a6c4: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x65a6c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
    // 0x65a6c8: 0x7fb60080  sq          $s6, 0x80($sp)
    ctx->pc = 0x65a6c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 22));
    // 0x65a6cc: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x65a6ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x65a6d0: 0xc194ca4  jal         func_653290
    ctx->pc = 0x65A6D0u;
    SET_GPR_U32(ctx, 31, 0x65A6D8u);
    ctx->pc = 0x65A6D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65A6D0u;
    // 0x65a6d4: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x653290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x653290u, 0x65A6D0u, 0x65A6D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65A6D8u;
label_65a6d8:
    // 0x65a6d8: 0x10400098  beqz        $v0, . + 4 + (0x98 << 2)
    ctx->pc = 0x65A6D8u;
    {
        const bool branch_taken_0x65a6d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x65A6DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65A6D8u;
        // 0x65a6dc: 0x7bb000e0  lq          $s0, 0xE0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65a6d8) {
            ctx->pc = 0x65A93Cu;
            goto label_65a93c;
        }
    }
    ctx->pc = 0x65A6E0u;
    // 0x65a6e0: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x65A6E0u;
    SET_GPR_U32(ctx, 31, 0x65A6E8u);
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x65A6E0u, 0x65A6E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65A6E8u;
label_65a6e8:
    // 0x65a6e8: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x65a6e8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65a6ec: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x65a6ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x65a6f0: 0x24a57630  addiu       $a1, $a1, 0x7630
    ctx->pc = 0x65a6f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30256));
    // 0x65a6f4: 0x132080  sll         $a0, $s3, 2
    ctx->pc = 0x65a6f4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x65a6f8: 0xc19b6ee  jal         func_66DBB8
    ctx->pc = 0x65A6F8u;
    SET_GPR_U32(ctx, 31, 0x65A700u);
    ctx->pc = 0x65A6FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65A6F8u;
    // 0x65a6fc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DBB8u, 0x65A6F8u, 0x65A700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65A700u;
label_65a700:
    // 0x65a700: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x65a700u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65a704: 0x1280008d  beqz        $s4, . + 4 + (0x8D << 2)
    ctx->pc = 0x65A704u;
    {
        const bool branch_taken_0x65a704 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x65A708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65A704u;
        // 0x65a708: 0x7bb000e0  lq          $s0, 0xE0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65a704) {
            ctx->pc = 0x65A93Cu;
            goto label_65a93c;
        }
    }
    ctx->pc = 0x65A70Cu;
    // 0x65a70c: 0x12600009  beqz        $s3, . + 4 + (0x9 << 2)
    ctx->pc = 0x65A70Cu;
    {
        const bool branch_taken_0x65a70c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x65A710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65A70Cu;
        // 0x65a710: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65a70c) {
            ctx->pc = 0x65A734u;
            goto label_65a734;
        }
    }
    ctx->pc = 0x65A714u;
    // 0x65a714: 0x280802d  daddu       $s0, $s4, $zero
    ctx->pc = 0x65a714u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_65a718:
    // 0x65a718: 0xc194700  jal         func_651C00
    ctx->pc = 0x65A718u;
    SET_GPR_U32(ctx, 31, 0x65A720u);
    ctx->pc = 0x65A71Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65A718u;
    // 0x65a71c: 0x3224ffff  andi        $a0, $s1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C00u, 0x65A718u, 0x65A720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65A720u;
label_65a720:
    // 0x65a720: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x65a720u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x65a724: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x65a724u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x65a728: 0x233102b  sltu        $v0, $s1, $s3
    ctx->pc = 0x65a728u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x65a72c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x65A72Cu;
    {
        const bool branch_taken_0x65a72c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x65A730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65A72Cu;
        // 0x65a730: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65a72c) {
            ctx->pc = 0x65A718u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_65a718;
        }
    }
    ctx->pc = 0x65A734u;
label_65a734:
    // 0x65a734: 0x1260000f  beqz        $s3, . + 4 + (0xF << 2)
    ctx->pc = 0x65A734u;
    {
        const bool branch_taken_0x65a734 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x65A738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65A734u;
        // 0x65a738: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65a734) {
            ctx->pc = 0x65A774u;
            goto label_65a774;
        }
    }
    ctx->pc = 0x65A73Cu;
    // 0x65a73c: 0x280802d  daddu       $s0, $s4, $zero
    ctx->pc = 0x65a73cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_65a740:
    // 0x65a740: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65a740u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65a744: 0xc19b6d2  jal         func_66DB48
    ctx->pc = 0x65A744u;
    SET_GPR_U32(ctx, 31, 0x65A74Cu);
    ctx->pc = 0x65A748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65A744u;
    // 0x65a748: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB48u, 0x65A744u, 0x65A74Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65A74Cu;
label_65a74c:
    // 0x65a74c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x65a74cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x65a750: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x65a750u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x65a754: 0x8e120000  lw          $s2, 0x0($s0)
    ctx->pc = 0x65a754u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x65a758: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x65a758u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x65a75c: 0x233202b  sltu        $a0, $s1, $s3
    ctx->pc = 0x65a75cu;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x65a760: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x65a760u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x65a764: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x65a764u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x65a768: 0xac520000  sw          $s2, 0x0($v0)
    ctx->pc = 0x65a768u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 18));
    // 0x65a76c: 0x1480fff4  bnez        $a0, . + 4 + (-0xC << 2)
    ctx->pc = 0x65A76Cu;
    {
        const bool branch_taken_0x65a76c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x65A770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65A76Cu;
        // 0x65a770: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65a76c) {
            ctx->pc = 0x65A740u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_65a740;
        }
    }
    ctx->pc = 0x65A774u;
label_65a774:
    // 0x65a774: 0x1260006e  beqz        $s3, . + 4 + (0x6E << 2)
    ctx->pc = 0x65A774u;
    {
        const bool branch_taken_0x65a774 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x65A778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65A774u;
        // 0x65a778: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65a774) {
            ctx->pc = 0x65A930u;
            goto label_65a930;
        }
    }
    ctx->pc = 0x65A77Cu;
    // 0x65a77c: 0x3c16008d  lui         $s6, 0x8D
    ctx->pc = 0x65a77cu;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)141 << 16));
    // 0x65a780: 0x3c11008d  lui         $s1, 0x8D
    ctx->pc = 0x65a780u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)141 << 16));
    // 0x65a784: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x65a784u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_65a788:
    // 0x65a788: 0x27a30028  addiu       $v1, $sp, 0x28
    ctx->pc = 0x65a788u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x65a78c: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x65a78cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x65a790: 0x3c0c008d  lui         $t4, 0x8D
    ctx->pc = 0x65a790u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)141 << 16));
    // 0x65a794: 0x8c520000  lw          $s2, 0x0($v0)
    ctx->pc = 0x65a794u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x65a798: 0x27ab0024  addiu       $t3, $sp, 0x24
    ctx->pc = 0x65a798u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x65a79c: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x65a79cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x65a7a0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65a7a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65a7a4: 0xafb20008  sw          $s2, 0x8($sp)
    ctx->pc = 0x65a7a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 18));
    // 0x65a7a8: 0x2625b4b0  addiu       $a1, $s1, -0x4B50
    ctx->pc = 0x65a7a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 4294948016));
    // 0x65a7ac: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x65a7acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x65a7b0: 0x27a70014  addiu       $a3, $sp, 0x14
    ctx->pc = 0x65a7b0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x65a7b4: 0x27a80018  addiu       $t0, $sp, 0x18
    ctx->pc = 0x65a7b4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x65a7b8: 0x27a9001c  addiu       $t1, $sp, 0x1C
    ctx->pc = 0x65a7b8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    // 0x65a7bc: 0x258eb490  addiu       $t6, $t4, -0x4B70
    ctx->pc = 0x65a7bcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 12), 4294947984));
    // 0x65a7c0: 0x69c20007  ldl         $v0, 0x7($t6)
    ctx->pc = 0x65a7c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 14), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x65a7c4: 0x6dc20000  ldr         $v0, 0x0($t6)
    ctx->pc = 0x65a7c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 14), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x65a7c8: 0x69c3000f  ldl         $v1, 0xF($t6)
    ctx->pc = 0x65a7c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 14), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x65a7cc: 0x6dc30008  ldr         $v1, 0x8($t6)
    ctx->pc = 0x65a7ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 14), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x65a7d0: 0x69cd0017  ldl         $t5, 0x17($t6)
    ctx->pc = 0x65a7d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 14), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 13, (GPR_U64(ctx, 13) & keepMask) | (mem << shift)); }
    // 0x65a7d4: 0x6dcd0010  ldr         $t5, 0x10($t6)
    ctx->pc = 0x65a7d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 14), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 13, (GPR_U64(ctx, 13) & keepMask) | (mem >> shift)); }
    // 0x65a7d8: 0xb3a20037  sdl         $v0, 0x37($sp)
    ctx->pc = 0x65a7d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65a7dc: 0xb7a20030  sdr         $v0, 0x30($sp)
    ctx->pc = 0x65a7dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65a7e0: 0xb3a3003f  sdl         $v1, 0x3F($sp)
    ctx->pc = 0x65a7e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 63); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65a7e4: 0xb7a30038  sdr         $v1, 0x38($sp)
    ctx->pc = 0x65a7e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 56); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65a7e8: 0xb3ad0047  sdl         $t5, 0x47($sp)
    ctx->pc = 0x65a7e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 71); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 13); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65a7ec: 0xb7ad0040  sdr         $t5, 0x40($sp)
    ctx->pc = 0x65a7ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 64); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 13); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65a7f0: 0x8dc20018  lw          $v0, 0x18($t6)
    ctx->pc = 0x65a7f0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x8CB4A8u));
    // 0x65a7f4: 0xafa20048  sw          $v0, 0x48($sp)
    ctx->pc = 0x65a7f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 2));
    // 0x65a7f8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x65A7F8u;
    SET_GPR_U32(ctx, 31, 0x65A800u);
    ctx->pc = 0x65A7FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65A7F8u;
    // 0x65a7fc: 0x27aa0020  addiu       $t2, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65A7F8u, 0x65A800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65A800u;
label_65a800:
    // 0x65a800: 0x40582d  daddu       $t3, $v0, $zero
    ctx->pc = 0x65a800u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65a804: 0x15600046  bnez        $t3, . + 4 + (0x46 << 2)
    ctx->pc = 0x65A804u;
    {
        const bool branch_taken_0x65a804 = (GPR_U64(ctx, 11) != GPR_U64(ctx, 0));
        ctx->pc = 0x65A808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65A804u;
        // 0x65a808: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65a804) {
            ctx->pc = 0x65A920u;
            goto label_65a920;
        }
    }
    ctx->pc = 0x65A80Cu;
    // 0x65a80c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x65a80cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65a810: 0x27ac0010  addiu       $t4, $sp, 0x10
    ctx->pc = 0x65a810u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x65a814: 0x27aa0030  addiu       $t2, $sp, 0x30
    ctx->pc = 0x65a814u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x65a818: 0x24660001  addiu       $a2, $v1, 0x1
    ctx->pc = 0x65a818u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x65a81c: 0x0  nop
    ctx->pc = 0x65a81cu;
    // NOP
label_65a820:
    // 0x65a820: 0x2cc20007  sltiu       $v0, $a2, 0x7
    ctx->pc = 0x65a820u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x65a824: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x65A824u;
    {
        const bool branch_taken_0x65a824 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x65A828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65A824u;
        // 0x65a828: 0xc0482d  daddu       $t1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65a824) {
            ctx->pc = 0x65A878u;
            goto label_65a878;
        }
    }
    ctx->pc = 0x65A82Cu;
    // 0x65a82c: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x65a82cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x65a830: 0x91880  sll         $v1, $t1, 2
    ctx->pc = 0x65a830u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 9), 2));
    // 0x65a834: 0x1424021  addu        $t0, $t2, $v0
    ctx->pc = 0x65a834u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 2)));
    // 0x65a838: 0x1823821  addu        $a3, $t4, $v0
    ctx->pc = 0x65a838u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 2)));
    // 0x65a83c: 0x1432021  addu        $a0, $t2, $v1
    ctx->pc = 0x65a83cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 3)));
label_65a840:
    // 0x65a840: 0x8ce50000  lw          $a1, 0x0($a3)
    ctx->pc = 0x65a840u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x65a844: 0x8c83ffe0  lw          $v1, -0x20($a0)
    ctx->pc = 0x65a844u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294967264)));
    // 0x65a848: 0x65102b  sltu        $v0, $v1, $a1
    ctx->pc = 0x65a848u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x65a84c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x65A84Cu;
    {
        const bool branch_taken_0x65a84c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x65A850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65A84Cu;
        // 0x65a850: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65a84c) {
            ctx->pc = 0x65A86Cu;
            goto label_65a86c;
        }
    }
    ctx->pc = 0x65A854u;
    // 0x65a854: 0xace30000  sw          $v1, 0x0($a3)
    ctx->pc = 0x65a854u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 3));
    // 0x65a858: 0xac85ffe0  sw          $a1, -0x20($a0)
    ctx->pc = 0x65a858u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4294967264), GPR_U32(ctx, 5));
    // 0x65a85c: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x65a85cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x65a860: 0x8d030000  lw          $v1, 0x0($t0)
    ctx->pc = 0x65a860u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x65a864: 0xad020000  sw          $v0, 0x0($t0)
    ctx->pc = 0x65a864u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 2));
    // 0x65a868: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x65a868u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
label_65a86c:
    // 0x65a86c: 0x2cc20007  sltiu       $v0, $a2, 0x7
    ctx->pc = 0x65a86cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x65a870: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x65A870u;
    {
        const bool branch_taken_0x65a870 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x65A874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65A870u;
        // 0x65a874: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65a870) {
            ctx->pc = 0x65A840u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_65a840;
        }
    }
    ctx->pc = 0x65A878u;
label_65a878:
    // 0x65a878: 0x120182d  daddu       $v1, $t1, $zero
    ctx->pc = 0x65a878u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65a87c: 0x2c620007  sltiu       $v0, $v1, 0x7
    ctx->pc = 0x65a87cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x65a880: 0x5440ffe7  bnel        $v0, $zero, . + 4 + (-0x19 << 2)
    ctx->pc = 0x65A880u;
    {
        const bool branch_taken_0x65a880 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x65a880) {
            ctx->pc = 0x65A884u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x65A880u;
            // 0x65a884: 0x24660001  addiu       $a2, $v1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x65A820u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_65a820;
        }
    }
    ctx->pc = 0x65A888u;
    // 0x65a888: 0x55600026  bnel        $t3, $zero, . + 4 + (0x26 << 2)
    ctx->pc = 0x65A888u;
    {
        const bool branch_taken_0x65a888 = (GPR_U64(ctx, 11) != GPR_U64(ctx, 0));
        if (branch_taken_0x65a888) {
            ctx->pc = 0x65A88Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x65A888u;
            // 0x65a88c: 0x3210ffff  andi        $s0, $s0, 0xFFFF (Delay Slot)
            SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
            ctx->in_delay_slot = false;
            ctx->pc = 0x65A924u;
            goto label_65a924;
        }
    }
    ctx->pc = 0x65A890u;
    // 0x65a890: 0x8fa60010  lw          $a2, 0x10($sp)
    ctx->pc = 0x65a890u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x65a894: 0x2404002c  addiu       $a0, $zero, 0x2C
    ctx->pc = 0x65a894u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x65a898: 0x8fa70014  lw          $a3, 0x14($sp)
    ctx->pc = 0x65a898u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x65a89c: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x65a89cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65a8a0: 0x8fa80018  lw          $t0, 0x18($sp)
    ctx->pc = 0x65a8a0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x65a8a4: 0xc194bb2  jal         func_652EC8
    ctx->pc = 0x65A8A4u;
    SET_GPR_U32(ctx, 31, 0x65A8ACu);
    ctx->pc = 0x65A8A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65A8A4u;
    // 0x65a8a8: 0x2409ffff  addiu       $t1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x652EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x652EC8u, 0x65A8A4u, 0x65A8ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65A8ACu;
label_65a8ac:
    // 0x65a8ac: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x65a8acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65a8b0: 0x50c0001c  beql        $a2, $zero, . + 4 + (0x1C << 2)
    ctx->pc = 0x65A8B0u;
    {
        const bool branch_taken_0x65a8b0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x65a8b0) {
            ctx->pc = 0x65A8B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x65A8B0u;
            // 0x65a8b4: 0x3210ffff  andi        $s0, $s0, 0xFFFF (Delay Slot)
            SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
            ctx->in_delay_slot = false;
            ctx->pc = 0x65A924u;
            goto label_65a924;
        }
    }
    ctx->pc = 0x65A8B8u;
    // 0x65a8b8: 0x26c59ed0  addiu       $a1, $s6, -0x6130
    ctx->pc = 0x65a8b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 4294942416));
    // 0x65a8bc: 0x68a20007  ldl         $v0, 0x7($a1)
    ctx->pc = 0x65a8bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x65a8c0: 0x6ca20000  ldr         $v0, 0x0($a1)
    ctx->pc = 0x65a8c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x65a8c4: 0x68a3000f  ldl         $v1, 0xF($a1)
    ctx->pc = 0x65a8c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x65a8c8: 0x6ca30008  ldr         $v1, 0x8($a1)
    ctx->pc = 0x65a8c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x65a8cc: 0x68a40017  ldl         $a0, 0x17($a1)
    ctx->pc = 0x65a8ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x65a8d0: 0x6ca40010  ldr         $a0, 0x10($a1)
    ctx->pc = 0x65a8d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x65a8d4: 0xb3a20057  sdl         $v0, 0x57($sp)
    ctx->pc = 0x65a8d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 87); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65a8d8: 0xb7a20050  sdr         $v0, 0x50($sp)
    ctx->pc = 0x65a8d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 80); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65a8dc: 0xb3a3005f  sdl         $v1, 0x5F($sp)
    ctx->pc = 0x65a8dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 95); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65a8e0: 0xb7a30058  sdr         $v1, 0x58($sp)
    ctx->pc = 0x65a8e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 88); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65a8e4: 0xb3a40067  sdl         $a0, 0x67($sp)
    ctx->pc = 0x65a8e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 103); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65a8e8: 0xb7a40060  sdr         $a0, 0x60($sp)
    ctx->pc = 0x65a8e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 96); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65a8ec: 0x8ca20018  lw          $v0, 0x18($a1)
    ctx->pc = 0x65a8ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 24)));
    // 0x65a8f0: 0xafa20068  sw          $v0, 0x68($sp)
    ctx->pc = 0x65a8f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 2));
    // 0x65a8f4: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x65a8f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x65a8f8: 0xafb20054  sw          $s2, 0x54($sp)
    ctx->pc = 0x65a8f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 18));
    // 0x65a8fc: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x65a8fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x65a900: 0x8fa30034  lw          $v1, 0x34($sp)
    ctx->pc = 0x65a900u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x65a904: 0x8fa50038  lw          $a1, 0x38($sp)
    ctx->pc = 0x65a904u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x65a908: 0xafa20058  sw          $v0, 0x58($sp)
    ctx->pc = 0x65a908u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 2));
    // 0x65a90c: 0xafa3005c  sw          $v1, 0x5C($sp)
    ctx->pc = 0x65a90cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 3));
    // 0x65a910: 0xafa50060  sw          $a1, 0x60($sp)
    ctx->pc = 0x65a910u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 5));
    // 0x65a914: 0xafa60068  sw          $a2, 0x68($sp)
    ctx->pc = 0x65a914u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 6));
    // 0x65a918: 0xc194f30  jal         func_653CC0
    ctx->pc = 0x65A918u;
    SET_GPR_U32(ctx, 31, 0x65A920u);
    ctx->pc = 0x65A91Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65A918u;
    // 0x65a91c: 0xafb50050  sw          $s5, 0x50($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x653CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x653CC0u, 0x65A918u, 0x65A920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65A920u;
label_65a920:
    // 0x65a920: 0x3210ffff  andi        $s0, $s0, 0xFFFF
    ctx->pc = 0x65a920u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
label_65a924:
    // 0x65a924: 0x213102b  sltu        $v0, $s0, $s3
    ctx->pc = 0x65a924u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x65a928: 0x1440ff97  bnez        $v0, . + 4 + (-0x69 << 2)
    ctx->pc = 0x65A928u;
    {
        const bool branch_taken_0x65a928 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x65A92Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65A928u;
        // 0x65a92c: 0x101080  sll         $v0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65a928) {
            ctx->pc = 0x65A788u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_65a788;
        }
    }
    ctx->pc = 0x65A930u;
label_65a930:
    // 0x65a930: 0xc19b700  jal         func_66DC00
    ctx->pc = 0x65A930u;
    SET_GPR_U32(ctx, 31, 0x65A938u);
    ctx->pc = 0x65A934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65A930u;
    // 0x65a934: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC00u, 0x65A930u, 0x65A938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65A938u;
label_65a938:
    // 0x65a938: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x65a938u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_65a93c:
    // 0x65a93c: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x65a93cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x65a940: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x65a940u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x65a944: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x65a944u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x65a948: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x65a948u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x65a94c: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x65a94cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x65a950: 0x7bb60080  lq          $s6, 0x80($sp)
    ctx->pc = 0x65a950u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x65a954: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x65a954u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x65a958: 0x3e00008  jr          $ra
    ctx->pc = 0x65A958u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x65A95Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65A958u;
        // 0x65a95c: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x65A958u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x65A960u;
}
