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

// Function: sub_007E80F0
// Address: 0x7e80f0 - 0x7e8238
void sub_007E80F0_0x7e80f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007E80F0_0x7e80f0");
#endif

    switch (ctx->pc) {
        case 0x7e8160u: goto label_7e8160;
        case 0x7e8198u: goto label_7e8198;
        case 0x7e81fcu: goto label_7e81fc;
        default: break;
    }

    ctx->pc = 0x7e80f0u;

    // 0x7e80f0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7e80f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7e80f4: 0x80602d  daddu       $t4, $a0, $zero
    ctx->pc = 0x7e80f4u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e80f8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7e80f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x7e80fc: 0x100682d  daddu       $t5, $t0, $zero
    ctx->pc = 0x7e80fcu;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e8100: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x7e8100u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x7e8104: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x7e8104u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e8108: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7e8108u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7e810c: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x7e810cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e8110: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7e8110u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x7e8114: 0x8fb20058  lw          $s2, 0x58($sp)
    ctx->pc = 0x7e8114u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x7e8118: 0x8e11000c  lw          $s1, 0xC($s0)
    ctx->pc = 0x7e8118u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x7e811c: 0x16400003  bnez        $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x7E811Cu;
    {
        const bool branch_taken_0x7e811c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x7E8120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E811Cu;
        // 0x7e8120: 0x93a30048  lbu         $v1, 0x48($sp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 72)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e811c) {
            ctx->pc = 0x7E812Cu;
            goto label_7e812c;
        }
    }
    ctx->pc = 0x7E8124u;
    // 0x7e8124: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7E8124u;
    {
        const bool branch_taken_0x7e8124 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E8128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E8124u;
        // 0x7e8128: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e8124) {
            ctx->pc = 0x7E8134u;
            goto label_7e8134;
        }
    }
    ctx->pc = 0x7E812Cu;
label_7e812c:
    // 0x7e812c: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x7e812cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x7e8130: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x7e8130u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_7e8134:
    // 0x7e8134: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x7e8134u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x7e8138: 0x24a20004  addiu       $v0, $a1, 0x4
    ctx->pc = 0x7e8138u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x7e813c: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x7E813Cu;
    {
        const bool branch_taken_0x7e813c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E8140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E813Cu;
        // 0x7e8140: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e813c) {
            ctx->pc = 0x7E8158u;
            goto label_7e8158;
        }
    }
    ctx->pc = 0x7E8144u;
    // 0x7e8144: 0x8fa30050  lw          $v1, 0x50($sp)
    ctx->pc = 0x7e8144u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7e8148: 0xaca30004  sw          $v1, 0x4($a1)
    ctx->pc = 0x7e8148u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 3));
    // 0x7e814c: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x7e814cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x7e8150: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x7e8150u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x7e8154: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x7e8154u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
label_7e8158:
    // 0x7e8158: 0x1120000b  beqz        $t1, . + 4 + (0xB << 2)
    ctx->pc = 0x7E8158u;
    {
        const bool branch_taken_0x7e8158 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E815Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E8158u;
        // 0x7e815c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e8158) {
            ctx->pc = 0x7E8188u;
            goto label_7e8188;
        }
    }
    ctx->pc = 0x7E8160u;
label_7e8160:
    // 0x7e8160: 0x8d440000  lw          $a0, 0x0($t2)
    ctx->pc = 0x7e8160u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x7e8164: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x7e8164u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x7e8168: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x7e8168u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x7e816c: 0x254a0004  addiu       $t2, $t2, 0x4
    ctx->pc = 0x7e816cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4));
    // 0x7e8170: 0x109282b  sltu        $a1, $t0, $t1
    ctx->pc = 0x7e8170u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x7e8174: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x7e8174u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x7e8178: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x7e8178u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x7e817c: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x7e817cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x7e8180: 0x14a0fff7  bnez        $a1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x7E8180u;
    {
        const bool branch_taken_0x7e8180 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x7E8184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E8180u;
        // 0x7e8184: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e8180) {
            ctx->pc = 0x7E8160u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7e8160;
        }
    }
    ctx->pc = 0x7E8188u;
label_7e8188:
    // 0x7e8188: 0x1160000d  beqz        $t3, . + 4 + (0xD << 2)
    ctx->pc = 0x7E8188u;
    {
        const bool branch_taken_0x7e8188 = (GPR_U64(ctx, 11) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E818Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E8188u;
        // 0x7e818c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e8188) {
            ctx->pc = 0x7E81C0u;
            goto label_7e81c0;
        }
    }
    ctx->pc = 0x7E8190u;
    // 0x7e8190: 0x8fa90040  lw          $t1, 0x40($sp)
    ctx->pc = 0x7e8190u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7e8194: 0x0  nop
    ctx->pc = 0x7e8194u;
    // NOP
label_7e8198:
    // 0x7e8198: 0x8d240000  lw          $a0, 0x0($t1)
    ctx->pc = 0x7e8198u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x7e819c: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x7e819cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x7e81a0: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x7e81a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x7e81a4: 0x25290004  addiu       $t1, $t1, 0x4
    ctx->pc = 0x7e81a4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4));
    // 0x7e81a8: 0x10b282b  sltu        $a1, $t0, $t3
    ctx->pc = 0x7e81a8u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)GPR_U64(ctx, 11)) ? 1 : 0);
    // 0x7e81ac: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x7e81acu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x7e81b0: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x7e81b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x7e81b4: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x7e81b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x7e81b8: 0x14a0fff7  bnez        $a1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x7E81B8u;
    {
        const bool branch_taken_0x7e81b8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x7E81BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E81B8u;
        // 0x7e81bc: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e81b8) {
            ctx->pc = 0x7E8198u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7e8198;
        }
    }
    ctx->pc = 0x7E81C0u;
label_7e81c0:
    // 0x7e81c0: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x7e81c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x7e81c4: 0xc0402d  daddu       $t0, $a2, $zero
    ctx->pc = 0x7e81c4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e81c8: 0x180202d  daddu       $a0, $t4, $zero
    ctx->pc = 0x7e81c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e81cc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x7e81ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e81d0: 0xac460000  sw          $a2, 0x0($v0)
    ctx->pc = 0x7e81d0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 6));
    // 0x7e81d4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x7e81d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e81d8: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x7e81d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x7e81dc: 0x24620004  addiu       $v0, $v1, 0x4
    ctx->pc = 0x7e81dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x7e81e0: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x7e81e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x7e81e4: 0xac600004  sw          $zero, 0x4($v1)
    ctx->pc = 0x7e81e4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 0));
    // 0x7e81e8: 0xae0d0010  sw          $t5, 0x10($s0)
    ctx->pc = 0x7e81e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 13));
    // 0x7e81ec: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x7e81ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x7e81f0: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x7e81f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x7e81f4: 0xc1f97f4  jal         func_7E5FD0
    ctx->pc = 0x7E81F4u;
    SET_GPR_U32(ctx, 31, 0x7E81FCu);
    ctx->pc = 0x7E81F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E81F4u;
    // 0x7e81f8: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E5FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E5FD0u, 0x7E81F4u, 0x7E81FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E81FCu;
label_7e81fc:
    // 0x7e81fc: 0x12400003  beqz        $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x7E81FCu;
    {
        const bool branch_taken_0x7e81fc = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E8200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E81FCu;
        // 0x7e8200: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e81fc) {
            ctx->pc = 0x7E820Cu;
            goto label_7e820c;
        }
    }
    ctx->pc = 0x7E8204u;
    // 0x7e8204: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x7e8204u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x7e8208: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x7e8208u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_7e820c:
    // 0x7e820c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x7e820cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x7e8210: 0x54620001  bnel        $v1, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x7E8210u;
    {
        const bool branch_taken_0x7e8210 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x7e8210) {
            ctx->pc = 0x7E8214u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E8210u;
            // 0x7e8214: 0xae11000c  sw          $s1, 0xC($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E8218u;
            goto label_7e8218;
        }
    }
    ctx->pc = 0x7E8218u;
label_7e8218:
    // 0x7e8218: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7e8218u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7e821c: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x7e821cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e8220: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7e8220u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7e8224: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x7e8224u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7e8228: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7e8228u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7e822c: 0x3e00008  jr          $ra
    ctx->pc = 0x7E822Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7E8230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E822Cu;
        // 0x7e8230: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E822Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7E8234u;
    // 0x7e8234: 0x0  nop
    ctx->pc = 0x7e8234u;
    // NOP
}
