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

// Function: FUN_007ec208
// Address: 0x7ec208 - 0x7ec330
void FUN_007ec208_0x7ec208(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007ec208_0x7ec208");
#endif

    switch (ctx->pc) {
        case 0x7ec24cu: goto label_7ec24c;
        case 0x7ec26cu: goto label_7ec26c;
        case 0x7ec294u: goto label_7ec294;
        case 0x7ec2b4u: goto label_7ec2b4;
        case 0x7ec300u: goto label_7ec300;
        case 0x7ec308u: goto label_7ec308;
        default: break;
    }

    ctx->pc = 0x7ec208u;

    // 0x7ec208: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x7ec208u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x7ec20c: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x7ec20cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x7ec210: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x7ec210u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x7ec214: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x7ec214u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ec218: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x7ec218u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x7ec21c: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x7ec21cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ec220: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x7ec220u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x7ec224: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x7ec224u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ec228: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x7ec228u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x7ec22c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x7ec22cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ec230: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x7ec230u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x7ec234: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x7ec234u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ec238: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7ec238u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7ec23c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7ec23cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ec240: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x7ec240u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ec244: 0xc1fb1ba  jal         func_7EC6E8
    ctx->pc = 0x7EC244u;
    SET_GPR_U32(ctx, 31, 0x7EC24Cu);
    ctx->pc = 0x7EC248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EC244u;
    // 0x7ec248: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EC6E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EC6E8u, 0x7EC244u, 0x7EC24Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EC24Cu;
label_7ec24c:
    // 0x7ec24c: 0x32420004  andi        $v0, $s2, 0x4
    ctx->pc = 0x7ec24cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)4);
    // 0x7ec250: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x7EC250u;
    {
        const bool branch_taken_0x7ec250 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EC254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EC250u;
        // 0x7ec254: 0x102c00  sll         $a1, $s0, 16 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ec250) {
            ctx->pc = 0x7EC274u;
            goto label_7ec274;
        }
    }
    ctx->pc = 0x7EC258u;
    // 0x7ec258: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x7ec258u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ec25c: 0x52c03  sra         $a1, $a1, 16
    ctx->pc = 0x7ec25cu;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 16));
    // 0x7ec260: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x7ec260u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ec264: 0xc1fb95a  jal         func_7EE568
    ctx->pc = 0x7EC264u;
    SET_GPR_U32(ctx, 31, 0x7EC26Cu);
    ctx->pc = 0x7EC268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EC264u;
    // 0x7ec268: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EE568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EE568u, 0x7EC264u, 0x7EC26Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EC26Cu;
label_7ec26c:
    // 0x7ec26c: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x7EC26Cu;
    {
        const bool branch_taken_0x7ec26c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EC270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EC26Cu;
        // 0x7ec270: 0x3243008a  andi        $v1, $s2, 0x8A (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)138);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ec26c) {
            ctx->pc = 0x7EC2B8u;
            goto label_7ec2b8;
        }
    }
    ctx->pc = 0x7EC274u;
label_7ec274:
    // 0x7ec274: 0x32420008  andi        $v0, $s2, 0x8
    ctx->pc = 0x7ec274u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)8);
    // 0x7ec278: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x7EC278u;
    {
        const bool branch_taken_0x7ec278 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EC27Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EC278u;
        // 0x7ec27c: 0x113400  sll         $a2, $s1, 16 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 17), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ec278) {
            ctx->pc = 0x7EC29Cu;
            goto label_7ec29c;
        }
    }
    ctx->pc = 0x7EC280u;
    // 0x7ec280: 0x52c03  sra         $a1, $a1, 16
    ctx->pc = 0x7ec280u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 16));
    // 0x7ec284: 0x63403  sra         $a2, $a2, 16
    ctx->pc = 0x7ec284u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 16));
    // 0x7ec288: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x7ec288u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ec28c: 0xc1fcbbc  jal         func_7F2EF0
    ctx->pc = 0x7EC28Cu;
    SET_GPR_U32(ctx, 31, 0x7EC294u);
    ctx->pc = 0x7EC290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EC28Cu;
    // 0x7ec290: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F2EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F2EF0u, 0x7EC28Cu, 0x7EC294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EC294u;
label_7ec294:
    // 0x7ec294: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x7EC294u;
    {
        const bool branch_taken_0x7ec294 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EC298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EC294u;
        // 0x7ec298: 0x3243008a  andi        $v1, $s2, 0x8A (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)138);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ec294) {
            ctx->pc = 0x7EC2B8u;
            goto label_7ec2b8;
        }
    }
    ctx->pc = 0x7EC29Cu;
label_7ec29c:
    // 0x7ec29c: 0x32420002  andi        $v0, $s2, 0x2
    ctx->pc = 0x7ec29cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)2);
    // 0x7ec2a0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7EC2A0u;
    {
        const bool branch_taken_0x7ec2a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EC2A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EC2A0u;
        // 0x7ec2a4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ec2a0) {
            ctx->pc = 0x7EC2B4u;
            goto label_7ec2b4;
        }
    }
    ctx->pc = 0x7EC2A8u;
    // 0x7ec2a8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x7ec2a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ec2ac: 0xc1fa75e  jal         func_7E9D78
    ctx->pc = 0x7EC2ACu;
    SET_GPR_U32(ctx, 31, 0x7EC2B4u);
    ctx->pc = 0x7EC2B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EC2ACu;
    // 0x7ec2b0: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E9D78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E9D78u, 0x7EC2ACu, 0x7EC2B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EC2B4u;
label_7ec2b4:
    // 0x7ec2b4: 0x3243008a  andi        $v1, $s2, 0x8A
    ctx->pc = 0x7ec2b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)138);
label_7ec2b8:
    // 0x7ec2b8: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x7ec2b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x7ec2bc: 0x14620010  bne         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x7EC2BCu;
    {
        const bool branch_taken_0x7ec2bc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x7ec2bc) {
            ctx->pc = 0x7EC300u;
            goto label_7ec300;
        }
    }
    ctx->pc = 0x7EC2C4u;
    // 0x7ec2c4: 0x1280000e  beqz        $s4, . + 4 + (0xE << 2)
    ctx->pc = 0x7EC2C4u;
    {
        const bool branch_taken_0x7ec2c4 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EC2C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EC2C4u;
        // 0x7ec2c8: 0x24020024  addiu       $v0, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ec2c4) {
            ctx->pc = 0x7EC300u;
            goto label_7ec300;
        }
    }
    ctx->pc = 0x7EC2CCu;
    // 0x7ec2cc: 0x8e650014  lw          $a1, 0x14($s3)
    ctx->pc = 0x7ec2ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
    // 0x7ec2d0: 0x2021018  mult        $v0, $s0, $v0
    ctx->pc = 0x7ec2d0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7ec2d4: 0x1118c0  sll         $v1, $s1, 3
    ctx->pc = 0x7ec2d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 3));
    // 0x7ec2d8: 0x452821  addu        $a1, $v0, $a1
    ctx->pc = 0x7ec2d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x7ec2dc: 0x8ca40020  lw          $a0, 0x20($a1)
    ctx->pc = 0x7ec2dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 32)));
    // 0x7ec2e0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x7ec2e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x7ec2e4: 0x80620003  lb          $v0, 0x3($v1)
    ctx->pc = 0x7ec2e4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 3)));
    // 0x7ec2e8: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7EC2E8u;
    {
        const bool branch_taken_0x7ec2e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7ec2e8) {
            ctx->pc = 0x7EC300u;
            goto label_7ec300;
        }
    }
    ctx->pc = 0x7EC2F0u;
    // 0x7ec2f0: 0x8ca40014  lw          $a0, 0x14($a1)
    ctx->pc = 0x7ec2f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
    // 0x7ec2f4: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x7ec2f4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7ec2f8: 0xc1f5fd4  jal         func_7D7F50
    ctx->pc = 0x7EC2F8u;
    SET_GPR_U32(ctx, 31, 0x7EC300u);
    ctx->pc = 0x7EC2FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EC2F8u;
    // 0x7ec2fc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7F50u, 0x7EC2F8u, 0x7EC300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EC300u;
label_7ec300:
    // 0x7ec300: 0xc1fb1c4  jal         func_7EC710
    ctx->pc = 0x7EC300u;
    SET_GPR_U32(ctx, 31, 0x7EC308u);
    ctx->pc = 0x7EC710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EC710u, 0x7EC300u, 0x7EC308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EC308u;
label_7ec308:
    // 0x7ec308: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x7ec308u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ec30c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x7ec30cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7ec310: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x7ec310u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7ec314: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x7ec314u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7ec318: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x7ec318u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7ec31c: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x7ec31cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7ec320: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x7ec320u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7ec324: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7ec324u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7ec328: 0x3e00008  jr          $ra
    ctx->pc = 0x7EC328u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7EC32Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EC328u;
        // 0x7ec32c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7EC328u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7EC330u;
}
