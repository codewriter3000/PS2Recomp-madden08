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

// Function: sub_003E80D8
// Address: 0x3e80d8 - 0x3e8208
void sub_003E80D8_0x3e80d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003E80D8_0x3e80d8");
#endif

    switch (ctx->pc) {
        case 0x3e8138u: goto label_3e8138;
        case 0x3e8150u: goto label_3e8150;
        case 0x3e8158u: goto label_3e8158;
        case 0x3e8170u: goto label_3e8170;
        case 0x3e8188u: goto label_3e8188;
        case 0x3e81d0u: goto label_3e81d0;
        default: break;
    }

    ctx->pc = 0x3e80d8u;

    // 0x3e80d8: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x3e80d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x3e80dc: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x3e80dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x3e80e0: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x3e80e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x3e80e4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x3e80e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x3e80e8: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x3e80e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x3e80ec: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x3e80ecu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e80f0: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x3e80f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x3e80f4: 0xe0b82d  daddu       $s7, $a3, $zero
    ctx->pc = 0x3e80f4u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e80f8: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x3e80f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x3e80fc: 0xc0f02d  daddu       $fp, $a2, $zero
    ctx->pc = 0x3e80fcu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e8100: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x3e8100u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x3e8104: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x3e8104u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x3e8108: 0x3c12ffff  lui         $s2, 0xFFFF
    ctx->pc = 0x3e8108u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)65535 << 16));
    // 0x3e810c: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x3e810cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x3e8110: 0x3652ffff  ori         $s2, $s2, 0xFFFF
    ctx->pc = 0x3e8110u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)65535);
    // 0x3e8114: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x3e8114u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x3e8118: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x3e8118u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e811c: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x3e811cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x3e8120: 0x2416ffff  addiu       $s6, $zero, -0x1
    ctx->pc = 0x3e8120u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x3e8124: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x3e8124u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x3e8128: 0x280882d  daddu       $s1, $s4, $zero
    ctx->pc = 0x3e8128u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e812c: 0xafa50004  sw          $a1, 0x4($sp)
    ctx->pc = 0x3e812cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 5));
    // 0x3e8130: 0xc0fa7d8  jal         func_3E9F60
    ctx->pc = 0x3E8130u;
    SET_GPR_U32(ctx, 31, 0x3E8138u);
    ctx->pc = 0x3E8134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E8130u;
    // 0x3e8134: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E9F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E9F60u, 0x3E8130u, 0x3E8138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E8138u;
label_3e8138:
    // 0x3e8138: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x3e8138u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e813c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x3e813cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x3e8140: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x3e8140u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x3e8144: 0x293102a  slt         $v0, $s4, $s3
    ctx->pc = 0x3e8144u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x3e8148: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x3E8148u;
    {
        const bool branch_taken_0x3e8148 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E814Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E8148u;
        // 0x3e814c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e8148) {
            ctx->pc = 0x3E81BCu;
            goto label_3e81bc;
        }
    }
    ctx->pc = 0x3E8150u;
label_3e8150:
    // 0x3e8150: 0xc0fa7bc  jal         func_3E9EF0
    ctx->pc = 0x3E8150u;
    SET_GPR_U32(ctx, 31, 0x3E8158u);
    ctx->pc = 0x3E8154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E8150u;
    // 0x3e8154: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E9EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E9EF0u, 0x3E8150u, 0x3E8158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E8158u;
label_3e8158:
    // 0x3e8158: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3e8158u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e815c: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x3e815cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x3e8160: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3E8160u;
    {
        const bool branch_taken_0x3e8160 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E8164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E8160u;
        // 0x3e8164: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e8160) {
            ctx->pc = 0x3E8178u;
            goto label_3e8178;
        }
    }
    ctx->pc = 0x3E8168u;
    // 0x3e8168: 0xc0fa596  jal         func_3E9658
    ctx->pc = 0x3E8168u;
    SET_GPR_U32(ctx, 31, 0x3E8170u);
    ctx->pc = 0x3E816Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E8168u;
    // 0x3e816c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E9658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E9658u, 0x3E8168u, 0x3E8170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E8170u;
label_3e8170:
    // 0x3e8170: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x3E8170u;
    {
        const bool branch_taken_0x3e8170 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E8174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E8170u;
        // 0x3e8174: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e8170) {
            ctx->pc = 0x3E81ACu;
            goto label_3e81ac;
        }
    }
    ctx->pc = 0x3E8178u;
label_3e8178:
    // 0x3e8178: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x3e8178u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e817c: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x3e817cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e8180: 0xc0f9fe8  jal         func_3E7FA0
    ctx->pc = 0x3E8180u;
    SET_GPR_U32(ctx, 31, 0x3E8188u);
    ctx->pc = 0x3E8184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E8180u;
    // 0x3e8184: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E7FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E7FA0u, 0x3E8180u, 0x3E8188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E8188u;
label_3e8188:
    // 0x3e8188: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3e8188u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e818c: 0x4800007  bltz        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x3E818Cu;
    {
        const bool branch_taken_0x3e818c = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x3E8190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E818Cu;
        // 0x3e8190: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e818c) {
            ctx->pc = 0x3E81ACu;
            goto label_3e81ac;
        }
    }
    ctx->pc = 0x3E8194u;
    // 0x3e8194: 0x243102b  sltu        $v0, $s2, $v1
    ctx->pc = 0x3e8194u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x3e8198: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x3E8198u;
    {
        const bool branch_taken_0x3e8198 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3e8198) {
            ctx->pc = 0x3E819Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E8198u;
            // 0x3e819c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E81B0u;
            goto label_3e81b0;
        }
    }
    ctx->pc = 0x3E81A0u;
    // 0x3e81a0: 0x60902d  daddu       $s2, $v1, $zero
    ctx->pc = 0x3e81a0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e81a4: 0x200a02d  daddu       $s4, $s0, $zero
    ctx->pc = 0x3e81a4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e81a8: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x3e81a8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3e81ac:
    // 0x3e81ac: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x3e81acu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_3e81b0:
    // 0x3e81b0: 0x233102a  slt         $v0, $s1, $s3
    ctx->pc = 0x3e81b0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x3e81b4: 0x1440ffe6  bnez        $v0, . + 4 + (-0x1A << 2)
    ctx->pc = 0x3E81B4u;
    {
        const bool branch_taken_0x3e81b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3E81B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E81B4u;
        // 0x3e81b8: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e81b4) {
            ctx->pc = 0x3E8150u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3e8150;
        }
    }
    ctx->pc = 0x3E81BCu;
label_3e81bc:
    // 0x3e81bc: 0x12800004  beqz        $s4, . + 4 + (0x4 << 2)
    ctx->pc = 0x3E81BCu;
    {
        const bool branch_taken_0x3e81bc = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E81C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E81BCu;
        // 0x3e81c0: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e81bc) {
            ctx->pc = 0x3E81D0u;
            goto label_3e81d0;
        }
    }
    ctx->pc = 0x3E81C4u;
    // 0x3e81c4: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x3e81c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e81c8: 0xc0fa74e  jal         func_3E9D38
    ctx->pc = 0x3E81C8u;
    SET_GPR_U32(ctx, 31, 0x3E81D0u);
    ctx->pc = 0x3E81CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E81C8u;
    // 0x3e81cc: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E9D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E9D38u, 0x3E81C8u, 0x3E81D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E81D0u;
label_3e81d0:
    // 0x3e81d0: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x3e81d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x3e81d4: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x3e81d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x3e81d8: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x3e81d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x3e81dc: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x3e81dcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x3e81e0: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x3e81e0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x3e81e4: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x3e81e4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x3e81e8: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x3e81e8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3e81ec: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x3e81ecu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3e81f0: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x3e81f0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3e81f4: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x3e81f4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3e81f8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3e81f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3e81fc: 0x3e00008  jr          $ra
    ctx->pc = 0x3E81FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E8200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E81FCu;
        // 0x3e8200: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E81FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E8204u;
    // 0x3e8204: 0x0  nop
    ctx->pc = 0x3e8204u;
    // NOP
}
