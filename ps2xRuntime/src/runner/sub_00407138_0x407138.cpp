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

// Function: sub_00407138
// Address: 0x407138 - 0x4072f0
void sub_00407138_0x407138(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00407138_0x407138");
#endif

    switch (ctx->pc) {
        case 0x4071b0u: goto label_4071b0;
        case 0x407208u: goto label_407208;
        case 0x40724cu: goto label_40724c;
        case 0x4072c4u: goto label_4072c4;
        default: break;
    }

    ctx->pc = 0x407138u;

    // 0x407138: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x407138u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x40713c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x40713cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x407140: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x407140u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x407144: 0x24425098  addiu       $v0, $v0, 0x5098
    ctx->pc = 0x407144u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 20632));
    // 0x407148: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x407148u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40714c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x40714cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x407150: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x407150u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x407154: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x407154u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x407158: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x407158u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x40715c: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x40715cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x407160: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x407160u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x407164: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x407164u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x407168: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x407168u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x40716c: 0x3c115252  lui         $s1, 0x5252
    ctx->pc = 0x40716cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)21074 << 16));
    // 0x407170: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x407170u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x407174: 0x100382d  daddu       $a3, $t0, $zero
    ctx->pc = 0x407174u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x407178: 0x8c740000  lw          $s4, 0x0($v1)
    ctx->pc = 0x407178u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x40717c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x40717cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x407180: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x407180u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x407184: 0x120402d  daddu       $t0, $t1, $zero
    ctx->pc = 0x407184u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x407188: 0x36315350  ori         $s1, $s1, 0x5350
    ctx->pc = 0x407188u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)21328);
    // 0x40718c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x40718cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x407190: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x407190u;
    {
        const bool branch_taken_0x407190 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x407194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x407190u;
        // 0x407194: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x407190) {
            ctx->pc = 0x4071A0u;
            goto label_4071a0;
        }
    }
    ctx->pc = 0x407198u;
    // 0x407198: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x407198u;
    {
        const bool branch_taken_0x407198 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x40719Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x407198u;
        // 0x40719c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x407198) {
            ctx->pc = 0x4071A8u;
            goto label_4071a8;
        }
    }
    ctx->pc = 0x4071A0u;
label_4071a0:
    // 0x4071a0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x4071a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4071a4: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x4071a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_4071a8:
    // 0x4071a8: 0xc100f56  jal         func_403D58
    ctx->pc = 0x4071A8u;
    SET_GPR_U32(ctx, 31, 0x4071B0u);
    ctx->pc = 0x403D58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x403D58u, 0x4071A8u, 0x4071B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4071B0u;
label_4071b0:
    // 0x4071b0: 0x40482d  daddu       $t1, $v0, $zero
    ctx->pc = 0x4071b0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4071b4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4071b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4071b8: 0x1202000e  beq         $s0, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x4071B8u;
    {
        const bool branch_taken_0x4071b8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x4071BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4071B8u;
        // 0x4071bc: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4071b8) {
            ctx->pc = 0x4071F4u;
            goto label_4071f4;
        }
    }
    ctx->pc = 0x4071C0u;
    // 0x4071c0: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4071C0u;
    {
        const bool branch_taken_0x4071c0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x4071C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4071C0u;
        // 0x4071c4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4071c0) {
            ctx->pc = 0x4071E0u;
            goto label_4071e0;
        }
    }
    ctx->pc = 0x4071C8u;
    // 0x4071c8: 0x12020007  beq         $s0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4071C8u;
    {
        const bool branch_taken_0x4071c8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x4071CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4071C8u;
        // 0x4071cc: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4071c8) {
            ctx->pc = 0x4071E8u;
            goto label_4071e8;
        }
    }
    ctx->pc = 0x4071D0u;
    // 0x4071d0: 0x12020008  beq         $s0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4071D0u;
    {
        const bool branch_taken_0x4071d0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x4071D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4071D0u;
        // 0x4071d4: 0x2402fffd  addiu       $v0, $zero, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4071d0) {
            ctx->pc = 0x4071F4u;
            goto label_4071f4;
        }
    }
    ctx->pc = 0x4071D8u;
    // 0x4071d8: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x4071D8u;
    {
        const bool branch_taken_0x4071d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4071DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4071D8u;
        // 0x4071dc: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4071d8) {
            ctx->pc = 0x4072CCu;
            goto label_4072cc;
        }
    }
    ctx->pc = 0x4071E0u;
label_4071e0:
    // 0x4071e0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x4071E0u;
    {
        const bool branch_taken_0x4071e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4071E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4071E0u;
        // 0x4071e4: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4071e0) {
            ctx->pc = 0x4071F0u;
            goto label_4071f0;
        }
    }
    ctx->pc = 0x4071E8u;
label_4071e8:
    // 0x4071e8: 0x3c115244  lui         $s1, 0x5244
    ctx->pc = 0x4071e8u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)21060 << 16));
    // 0x4071ec: 0x3631454d  ori         $s1, $s1, 0x454D
    ctx->pc = 0x4071ecu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)17741);
label_4071f0:
    // 0x4071f0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x4071f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_4071f4:
    // 0x4071f4: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x4071f4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4071f8: 0x2a0402d  daddu       $t0, $s5, $zero
    ctx->pc = 0x4071f8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4071fc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x4071fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x407200: 0xc101146  jal         func_404518
    ctx->pc = 0x407200u;
    SET_GPR_U32(ctx, 31, 0x407208u);
    ctx->pc = 0x407204u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x407200u;
    // 0x407204: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x404518u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x404518u, 0x407200u, 0x407208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x407208u;
label_407208:
    // 0x407208: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x407208u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40720c: 0x1620002e  bnez        $s1, . + 4 + (0x2E << 2)
    ctx->pc = 0x40720Cu;
    {
        const bool branch_taken_0x40720c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x407210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40720Cu;
        // 0x407210: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40720c) {
            ctx->pc = 0x4072C8u;
            goto label_4072c8;
        }
    }
    ctx->pc = 0x407214u;
    // 0x407214: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x407214u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x407218: 0x12020009  beq         $s0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x407218u;
    {
        const bool branch_taken_0x407218 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x40721Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x407218u;
        // 0x40721c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x407218) {
            ctx->pc = 0x407240u;
            goto label_407240;
        }
    }
    ctx->pc = 0x407220u;
    // 0x407220: 0x1200000c  beqz        $s0, . + 4 + (0xC << 2)
    ctx->pc = 0x407220u;
    {
        const bool branch_taken_0x407220 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x407224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x407220u;
        // 0x407224: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x407220) {
            ctx->pc = 0x407254u;
            goto label_407254;
        }
    }
    ctx->pc = 0x407228u;
    // 0x407228: 0x12020023  beq         $s0, $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x407228u;
    {
        const bool branch_taken_0x407228 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x40722Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x407228u;
        // 0x40722c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x407228) {
            ctx->pc = 0x4072B8u;
            goto label_4072b8;
        }
    }
    ctx->pc = 0x407230u;
    // 0x407230: 0x12020016  beq         $s0, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x407230u;
    {
        const bool branch_taken_0x407230 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x407234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x407230u;
        // 0x407234: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x407230) {
            ctx->pc = 0x40728Cu;
            goto label_40728c;
        }
    }
    ctx->pc = 0x407238u;
    // 0x407238: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x407238u;
    {
        const bool branch_taken_0x407238 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x40723Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x407238u;
        // 0x40723c: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x407238) {
            ctx->pc = 0x4072CCu;
            goto label_4072cc;
        }
    }
    ctx->pc = 0x407240u;
label_407240:
    // 0x407240: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x407240u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x407244: 0xc1011ee  jal         func_4047B8
    ctx->pc = 0x407244u;
    SET_GPR_U32(ctx, 31, 0x40724Cu);
    ctx->pc = 0x407248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x407244u;
    // 0x407248: 0x3c060004  lui         $a2, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)4 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4047B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4047B8u, 0x407244u, 0x40724Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40724Cu;
label_40724c:
    // 0x40724c: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x40724Cu;
    {
        const bool branch_taken_0x40724c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x407250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40724Cu;
        // 0x407250: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40724c) {
            ctx->pc = 0x4072C8u;
            goto label_4072c8;
        }
    }
    ctx->pc = 0x407254u;
label_407254:
    // 0x407254: 0x8e4400e4  lw          $a0, 0xE4($s2)
    ctx->pc = 0x407254u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 228)));
    // 0x407258: 0x3c020004  lui         $v0, 0x4
    ctx->pc = 0x407258u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4 << 16));
    // 0x40725c: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x40725cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x407260: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x407260u;
    {
        const bool branch_taken_0x407260 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x407264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x407260u;
        // 0x407264: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x407260) {
            ctx->pc = 0x4072C8u;
            goto label_4072c8;
        }
    }
    ctx->pc = 0x407268u;
    // 0x407268: 0x3c02fffb  lui         $v0, 0xFFFB
    ctx->pc = 0x407268u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65531 << 16));
    // 0x40726c: 0x3c03fff7  lui         $v1, 0xFFF7
    ctx->pc = 0x40726cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65527 << 16));
    // 0x407270: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x407270u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x407274: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x407274u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x407278: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x407278u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x40727c: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x40727cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x407280: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x407280u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
    // 0x407284: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x407284u;
    {
        const bool branch_taken_0x407284 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x407288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x407284u;
        // 0x407288: 0xae4200e4  sw          $v0, 0xE4($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 228), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x407284) {
            ctx->pc = 0x4072C4u;
            goto label_4072c4;
        }
    }
    ctx->pc = 0x40728Cu;
label_40728c:
    // 0x40728c: 0x8e4300e4  lw          $v1, 0xE4($s2)
    ctx->pc = 0x40728cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 228)));
    // 0x407290: 0x3c020004  lui         $v0, 0x4
    ctx->pc = 0x407290u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4 << 16));
    // 0x407294: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x407294u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x407298: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x407298u;
    {
        const bool branch_taken_0x407298 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x40729Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x407298u;
        // 0x40729c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x407298) {
            ctx->pc = 0x4072C8u;
            goto label_4072c8;
        }
    }
    ctx->pc = 0x4072A0u;
    // 0x4072a0: 0x3c02fffb  lui         $v0, 0xFFFB
    ctx->pc = 0x4072a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65531 << 16));
    // 0x4072a4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x4072a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x4072a8: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x4072a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x4072ac: 0x34420200  ori         $v0, $v0, 0x200
    ctx->pc = 0x4072acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)512);
    // 0x4072b0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x4072B0u;
    {
        const bool branch_taken_0x4072b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4072B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4072B0u;
        // 0x4072b4: 0xae4200e4  sw          $v0, 0xE4($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 228), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4072b0) {
            ctx->pc = 0x4072C4u;
            goto label_4072c4;
        }
    }
    ctx->pc = 0x4072B8u;
label_4072b8:
    // 0x4072b8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x4072b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4072bc: 0xc1011ee  jal         func_4047B8
    ctx->pc = 0x4072BCu;
    SET_GPR_U32(ctx, 31, 0x4072C4u);
    ctx->pc = 0x4072C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4072BCu;
    // 0x4072c0: 0x3c060008  lui         $a2, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)8 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4047B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4047B8u, 0x4072BCu, 0x4072C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4072C4u;
label_4072c4:
    // 0x4072c4: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x4072c4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_4072c8:
    // 0x4072c8: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x4072c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_4072cc:
    // 0x4072cc: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x4072ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4072d0: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x4072d0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4072d4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x4072d4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4072d8: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x4072d8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4072dc: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x4072dcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4072e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4072e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4072e4: 0x3e00008  jr          $ra
    ctx->pc = 0x4072E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4072E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4072E4u;
        // 0x4072e8: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4072E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4072ECu;
    // 0x4072ec: 0x0  nop
    ctx->pc = 0x4072ecu;
    // NOP
}
