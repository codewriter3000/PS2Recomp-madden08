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

// Function: FUN_002c4128
// Address: 0x2c4128 - 0x2c4260
void FUN_002c4128_0x2c4128(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002c4128_0x2c4128");
#endif

    switch (ctx->pc) {
        case 0x2c4150u: goto label_2c4150;
        case 0x2c4158u: goto label_2c4158;
        case 0x2c4160u: goto label_2c4160;
        case 0x2c418cu: goto label_2c418c;
        case 0x2c4194u: goto label_2c4194;
        case 0x2c419cu: goto label_2c419c;
        case 0x2c41ccu: goto label_2c41cc;
        case 0x2c41dcu: goto label_2c41dc;
        case 0x2c41f4u: goto label_2c41f4;
        case 0x2c4204u: goto label_2c4204;
        case 0x2c4214u: goto label_2c4214;
        case 0x2c4218u: goto label_2c4218;
        case 0x2c4224u: goto label_2c4224;
        case 0x2c423cu: goto label_2c423c;
        default: break;
    }

    ctx->pc = 0x2c4128u;

    // 0x2c4128: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x2c4128u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x2c412c: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x2c412cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x2c4130: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x2c4130u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x2c4134: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x2c4134u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x2c4138: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x2c4138u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x2c413c: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x2c413cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x2c4140: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2c4140u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2c4144: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2c4144u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2c4148: 0xc1f1ba6  jal         func_7C6E98
    ctx->pc = 0x2C4148u;
    SET_GPR_U32(ctx, 31, 0x2C4150u);
    ctx->pc = 0x2C414Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C4148u;
    // 0x2c414c: 0x80a02d  daddu       $s4, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6E98u, 0x2C4148u, 0x2C4150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C4150u;
label_2c4150:
    // 0x2c4150: 0xc0b1c12  jal         func_2C7048
    ctx->pc = 0x2C4150u;
    SET_GPR_U32(ctx, 31, 0x2C4158u);
    ctx->pc = 0x2C4154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C4150u;
    // 0x2c4154: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C7048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C7048u, 0x2C4150u, 0x2C4158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C4158u;
label_2c4158:
    // 0x2c4158: 0xc1f1b9e  jal         func_7C6E78
    ctx->pc = 0x2C4158u;
    SET_GPR_U32(ctx, 31, 0x2C4160u);
    ctx->pc = 0x2C415Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C4158u;
    // 0x2c415c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6E78u, 0x2C4158u, 0x2C4160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C4160u;
label_2c4160:
    // 0x2c4160: 0x12800006  beqz        $s4, . + 4 + (0x6 << 2)
    ctx->pc = 0x2C4160u;
    {
        const bool branch_taken_0x2c4160 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C4164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C4160u;
        // 0x2c4164: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c4160) {
            ctx->pc = 0x2C417Cu;
            goto label_2c417c;
        }
    }
    ctx->pc = 0x2C4168u;
    // 0x2c4168: 0x8e830008  lw          $v1, 0x8($s4)
    ctx->pc = 0x2c4168u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x2c416c: 0x3c02bcb0  lui         $v0, 0xBCB0
    ctx->pc = 0x2c416cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48304 << 16));
    // 0x2c4170: 0x3442a0b4  ori         $v0, $v0, 0xA0B4
    ctx->pc = 0x2c4170u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)41140);
    // 0x2c4174: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2c4174u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2c4178: 0x2c620002  sltiu       $v0, $v1, 0x2
    ctx->pc = 0x2c4178u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_2c417c:
    // 0x2c417c: 0x1040002d  beqz        $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x2C417Cu;
    {
        const bool branch_taken_0x2c417c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c417c) {
            ctx->pc = 0x2C4234u;
            goto label_2c4234;
        }
    }
    ctx->pc = 0x2C4184u;
    // 0x2c4184: 0xc0b0fce  jal         func_2C3F38
    ctx->pc = 0x2C4184u;
    SET_GPR_U32(ctx, 31, 0x2C418Cu);
    ctx->pc = 0x2C3F38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C3F38u, 0x2C4184u, 0x2C418Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C418Cu;
label_2c418c:
    // 0x2c418c: 0xc0b0fa6  jal         func_2C3E98
    ctx->pc = 0x2C418Cu;
    SET_GPR_U32(ctx, 31, 0x2C4194u);
    ctx->pc = 0x2C4190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C418Cu;
    // 0x2c4190: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C3E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C3E98u, 0x2C418Cu, 0x2C4194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C4194u;
label_2c4194:
    // 0x2c4194: 0xc0b1022  jal         func_2C4088
    ctx->pc = 0x2C4194u;
    SET_GPR_U32(ctx, 31, 0x2C419Cu);
    ctx->pc = 0x2C4198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C4194u;
    // 0x2c4198: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C4088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C4088u, 0x2C4194u, 0x2C419Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C419Cu;
label_2c419c:
    // 0x2c419c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x2c419cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c41a0: 0x8e830008  lw          $v1, 0x8($s4)
    ctx->pc = 0x2c41a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x2c41a4: 0x3c02434f  lui         $v0, 0x434F
    ctx->pc = 0x2c41a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17231 << 16));
    // 0x2c41a8: 0x34425f4c  ori         $v0, $v0, 0x5F4C
    ctx->pc = 0x2c41a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24396);
    // 0x2c41ac: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2C41ACu;
    {
        const bool branch_taken_0x2c41ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2C41B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C41ACu;
        // 0x2c41b0: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c41ac) {
            ctx->pc = 0x2C41BCu;
            goto label_2c41bc;
        }
    }
    ctx->pc = 0x2C41B4u;
    // 0x2c41b4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2C41B4u;
    {
        const bool branch_taken_0x2c41b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C41B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C41B4u;
        // 0x2c41b8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c41b4) {
            ctx->pc = 0x2C41C4u;
            goto label_2c41c4;
        }
    }
    ctx->pc = 0x2C41BCu;
label_2c41bc:
    // 0x2c41bc: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x2c41bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2c41c0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2c41c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2c41c4:
    // 0x2c41c4: 0xc160b80  jal         func_582E00
    ctx->pc = 0x2C41C4u;
    SET_GPR_U32(ctx, 31, 0x2C41CCu);
    ctx->pc = 0x582E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x582E00u, 0x2C41C4u, 0x2C41CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C41CCu;
label_2c41cc:
    // 0x2c41cc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2c41ccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c41d0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2c41d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c41d4: 0xc14e5f8  jal         func_5397E0
    ctx->pc = 0x2C41D4u;
    SET_GPR_U32(ctx, 31, 0x2C41DCu);
    ctx->pc = 0x2C41D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C41D4u;
    // 0x2c41d8: 0x263001fc  addiu       $s0, $s1, 0x1FC (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 508));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5397E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5397E0u, 0x2C41D4u, 0x2C41DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C41DCu;
label_2c41dc:
    // 0x2c41dc: 0x263201e4  addiu       $s2, $s1, 0x1E4
    ctx->pc = 0x2c41dcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 484));
    // 0x2c41e0: 0xae710004  sw          $s1, 0x4($s3)
    ctx->pc = 0x2c41e0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 17));
    // 0x2c41e4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2c41e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c41e8: 0xae910004  sw          $s1, 0x4($s4)
    ctx->pc = 0x2c41e8u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 17));
    // 0x2c41ec: 0xc14e5ec  jal         func_5397B0
    ctx->pc = 0x2C41ECu;
    SET_GPR_U32(ctx, 31, 0x2C41F4u);
    ctx->pc = 0x2C41F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C41ECu;
    // 0x2c41f0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5397B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5397B0u, 0x2C41ECu, 0x2C41F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C41F4u;
label_2c41f4:
    // 0x2c41f4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2c41f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c41f8: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x2c41f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2c41fc: 0xc204702  jal         func_811C08
    ctx->pc = 0x2C41FCu;
    SET_GPR_U32(ctx, 31, 0x2C4204u);
    ctx->pc = 0x2C4200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C41FCu;
    // 0x2c4200: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x2C41FCu, 0x2C4204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C4204u;
label_2c4204:
    // 0x2c4204: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2c4204u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c4208: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x2c4208u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2c420c: 0xc204702  jal         func_811C08
    ctx->pc = 0x2C420Cu;
    SET_GPR_U32(ctx, 31, 0x2C4214u);
    ctx->pc = 0x2C4210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C420Cu;
    // 0x2c4210: 0x240600ff  addiu       $a2, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x2C420Cu, 0x2C4214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C4214u;
label_2c4214:
    // 0x2c4214: 0x0  nop
    ctx->pc = 0x2c4214u;
    // NOP
label_2c4218:
    // 0x2c4218: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2c4218u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c421c: 0xc2057ba  jal         func_815EE8
    ctx->pc = 0x2C421Cu;
    SET_GPR_U32(ctx, 31, 0x2C4224u);
    ctx->pc = 0x2C4220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C421Cu;
    // 0x2c4220: 0x24050017  addiu       $a1, $zero, 0x17 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815EE8u, 0x2C421Cu, 0x2C4224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C4224u;
label_2c4224:
    // 0x2c4224: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x2c4224u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x2c4228: 0x2e220006  sltiu       $v0, $s1, 0x6
    ctx->pc = 0x2c4228u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x2c422c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2C422Cu;
    {
        const bool branch_taken_0x2c422c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2C4230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C422Cu;
        // 0x2c4230: 0x265200d4  addiu       $s2, $s2, 0xD4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 212));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c422c) {
            ctx->pc = 0x2C4218u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2c4218;
        }
    }
    ctx->pc = 0x2C4234u;
label_2c4234:
    // 0x2c4234: 0xc1f1b9e  jal         func_7C6E78
    ctx->pc = 0x2C4234u;
    SET_GPR_U32(ctx, 31, 0x2C423Cu);
    ctx->pc = 0x2C4238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C4234u;
    // 0x2c4238: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6E78u, 0x2C4234u, 0x2C423Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C423Cu;
label_2c423c:
    // 0x2c423c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x2c423cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2c4240: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x2c4240u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2c4244: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x2c4244u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2c4248: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2c4248u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2c424c: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x2c424cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2c4250: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x2c4250u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c4254: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c4254u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c4258: 0x3e00008  jr          $ra
    ctx->pc = 0x2C4258u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C425Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C4258u;
        // 0x2c425c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C4258u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C4260u;
}
