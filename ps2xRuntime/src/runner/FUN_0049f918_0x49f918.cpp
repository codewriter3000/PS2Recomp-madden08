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

// Function: FUN_0049f918
// Address: 0x49f918 - 0x49fa68
void FUN_0049f918_0x49f918(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0049f918_0x49f918");
#endif

    switch (ctx->pc) {
        case 0x49f950u: goto label_49f950;
        case 0x49f9dcu: goto label_49f9dc;
        case 0x49fa10u: goto label_49fa10;
        case 0x49fa44u: goto label_49fa44;
        default: break;
    }

    ctx->pc = 0x49f918u;

    // 0x49f918: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x49f918u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x49f91c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x49f91cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x49f920: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x49f920u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x49f924: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x49f924u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49f928: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x49f928u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x49f92c: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x49f92cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x49f930: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x49f930u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x49f934: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x49f934u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49f938: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x49f938u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x49f93c: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x49f93cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x49f940: 0x14510041  bne         $v0, $s1, . + 4 + (0x41 << 2)
    ctx->pc = 0x49F940u;
    {
        const bool branch_taken_0x49f940 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x49F944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49F940u;
        // 0x49f944: 0x30b3ffff  andi        $s3, $a1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x49f940) {
            ctx->pc = 0x49FA48u;
            goto label_49fa48;
        }
    }
    ctx->pc = 0x49F948u;
    // 0x49f948: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x49F948u;
    SET_GPR_U32(ctx, 31, 0x49F950u);
    ctx->pc = 0x49F94Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49F948u;
    // 0x49f94c: 0x8e040324  lw          $a0, 0x324($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x49F948u, 0x49F950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49F950u;
label_49f950:
    // 0x49f950: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x49f950u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x49f954: 0x240200a6  addiu       $v0, $zero, 0xA6
    ctx->pc = 0x49f954u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 166));
    // 0x49f958: 0x1062001e  beq         $v1, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x49F958u;
    {
        const bool branch_taken_0x49f958 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x49F95Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49F958u;
        // 0x49f95c: 0x286200a7  slti        $v0, $v1, 0xA7 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)167) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x49f958) {
            ctx->pc = 0x49F9D4u;
            goto label_49f9d4;
        }
    }
    ctx->pc = 0x49F960u;
    // 0x49f960: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x49F960u;
    {
        const bool branch_taken_0x49f960 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x49F964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49F960u;
        // 0x49f964: 0x2402004a  addiu       $v0, $zero, 0x4A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 74));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49f960) {
            ctx->pc = 0x49F99Cu;
            goto label_49f99c;
        }
    }
    ctx->pc = 0x49F968u;
    // 0x49f968: 0x10620027  beq         $v1, $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x49F968u;
    {
        const bool branch_taken_0x49f968 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x49F96Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49F968u;
        // 0x49f96c: 0x2862004b  slti        $v0, $v1, 0x4B (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)75) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x49f968) {
            ctx->pc = 0x49FA08u;
            goto label_49fa08;
        }
    }
    ctx->pc = 0x49F970u;
    // 0x49f970: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x49F970u;
    {
        const bool branch_taken_0x49f970 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x49F974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49F970u;
        // 0x49f974: 0x24020021  addiu       $v0, $zero, 0x21 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49f970) {
            ctx->pc = 0x49F988u;
            goto label_49f988;
        }
    }
    ctx->pc = 0x49F978u;
    // 0x49f978: 0x10620016  beq         $v1, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x49F978u;
    {
        const bool branch_taken_0x49f978 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x49F97Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49F978u;
        // 0x49f97c: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49f978) {
            ctx->pc = 0x49F9D4u;
            goto label_49f9d4;
        }
    }
    ctx->pc = 0x49F980u;
    // 0x49f980: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x49F980u;
    {
        const bool branch_taken_0x49f980 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x49F984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49F980u;
        // 0x49f984: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49f980) {
            ctx->pc = 0x49FA50u;
            goto label_49fa50;
        }
    }
    ctx->pc = 0x49F988u;
label_49f988:
    // 0x49f988: 0x24020073  addiu       $v0, $zero, 0x73
    ctx->pc = 0x49f988u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 115));
    // 0x49f98c: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x49F98Cu;
    {
        const bool branch_taken_0x49f98c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x49F990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49F98Cu;
        // 0x49f990: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49f98c) {
            ctx->pc = 0x49F9D4u;
            goto label_49f9d4;
        }
    }
    ctx->pc = 0x49F994u;
    // 0x49f994: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x49F994u;
    {
        const bool branch_taken_0x49f994 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x49F998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49F994u;
        // 0x49f998: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49f994) {
            ctx->pc = 0x49FA50u;
            goto label_49fa50;
        }
    }
    ctx->pc = 0x49F99Cu;
label_49f99c:
    // 0x49f99c: 0x240200dc  addiu       $v0, $zero, 0xDC
    ctx->pc = 0x49f99cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 220));
    // 0x49f9a0: 0x1062001e  beq         $v1, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x49F9A0u;
    {
        const bool branch_taken_0x49f9a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x49F9A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49F9A0u;
        // 0x49f9a4: 0x286200dd  slti        $v0, $v1, 0xDD (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)221) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x49f9a0) {
            ctx->pc = 0x49FA1Cu;
            goto label_49fa1c;
        }
    }
    ctx->pc = 0x49F9A8u;
    // 0x49f9a8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x49F9A8u;
    {
        const bool branch_taken_0x49f9a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x49F9ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49F9A8u;
        // 0x49f9ac: 0x240200cf  addiu       $v0, $zero, 0xCF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 207));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49f9a8) {
            ctx->pc = 0x49F9C0u;
            goto label_49f9c0;
        }
    }
    ctx->pc = 0x49F9B0u;
    // 0x49f9b0: 0x1062001a  beq         $v1, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x49F9B0u;
    {
        const bool branch_taken_0x49f9b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x49F9B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49F9B0u;
        // 0x49f9b4: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49f9b0) {
            ctx->pc = 0x49FA1Cu;
            goto label_49fa1c;
        }
    }
    ctx->pc = 0x49F9B8u;
    // 0x49f9b8: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x49F9B8u;
    {
        const bool branch_taken_0x49f9b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x49F9BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49F9B8u;
        // 0x49f9bc: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49f9b8) {
            ctx->pc = 0x49FA50u;
            goto label_49fa50;
        }
    }
    ctx->pc = 0x49F9C0u;
label_49f9c0:
    // 0x49f9c0: 0x2402010f  addiu       $v0, $zero, 0x10F
    ctx->pc = 0x49f9c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 271));
    // 0x49f9c4: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x49F9C4u;
    {
        const bool branch_taken_0x49f9c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x49F9C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49F9C4u;
        // 0x49f9c8: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49f9c4) {
            ctx->pc = 0x49F9E4u;
            goto label_49f9e4;
        }
    }
    ctx->pc = 0x49F9CCu;
    // 0x49f9cc: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x49F9CCu;
    {
        const bool branch_taken_0x49f9cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x49F9D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49F9CCu;
        // 0x49f9d0: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49f9cc) {
            ctx->pc = 0x49FA50u;
            goto label_49fa50;
        }
    }
    ctx->pc = 0x49F9D4u;
label_49f9d4:
    // 0x49f9d4: 0xc127dde  jal         func_49F778
    ctx->pc = 0x49F9D4u;
    SET_GPR_U32(ctx, 31, 0x49F9DCu);
    ctx->pc = 0x49F9D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49F9D4u;
    // 0x49f9d8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49F778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49F778u, 0x49F9D4u, 0x49F9DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49F9DCu;
label_49f9dc:
    // 0x49f9dc: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x49F9DCu;
    {
        const bool branch_taken_0x49f9dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x49F9E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49F9DCu;
        // 0x49f9e0: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49f9dc) {
            ctx->pc = 0x49FA48u;
            goto label_49fa48;
        }
    }
    ctx->pc = 0x49F9E4u;
label_49f9e4:
    // 0x49f9e4: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x49f9e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x49f9e8: 0x30620004  andi        $v0, $v1, 0x4
    ctx->pc = 0x49f9e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x49f9ec: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x49F9ECu;
    {
        const bool branch_taken_0x49f9ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x49F9F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49F9ECu;
        // 0x49f9f0: 0x2402fffb  addiu       $v0, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49f9ec) {
            ctx->pc = 0x49FA00u;
            goto label_49fa00;
        }
    }
    ctx->pc = 0x49F9F4u;
    // 0x49f9f4: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x49f9f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x49f9f8: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x49F9F8u;
    {
        const bool branch_taken_0x49f9f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x49F9FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49F9F8u;
        // 0x49f9fc: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49f9f8) {
            ctx->pc = 0x49FA48u;
            goto label_49fa48;
        }
    }
    ctx->pc = 0x49FA00u;
label_49fa00:
    // 0x49fa00: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x49FA00u;
    {
        const bool branch_taken_0x49fa00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x49FA04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49FA00u;
        // 0x49fa04: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49fa00) {
            ctx->pc = 0x49FA48u;
            goto label_49fa48;
        }
    }
    ctx->pc = 0x49FA08u;
label_49fa08:
    // 0x49fa08: 0xc12c50a  jal         func_4B1428
    ctx->pc = 0x49FA08u;
    SET_GPR_U32(ctx, 31, 0x49FA10u);
    ctx->pc = 0x49FA0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49FA08u;
    // 0x49fa0c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B1428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B1428u, 0x49FA08u, 0x49FA10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49FA10u;
label_49fa10:
    // 0x49fa10: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x49fa10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x49fa14: 0x62182b  sltu        $v1, $v1, $v0
    ctx->pc = 0x49fa14u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x49fa18: 0x3880a  movz        $s1, $zero, $v1
    ctx->pc = 0x49fa18u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
label_49fa1c:
    // 0x49fa1c: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x49fa1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x49fa20: 0x2403003d  addiu       $v1, $zero, 0x3D
    ctx->pc = 0x49fa20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 61));
    // 0x49fa24: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x49fa24u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x49fa28: 0x10830007  beq         $a0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x49FA28u;
    {
        const bool branch_taken_0x49fa28 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x49FA2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49FA28u;
        // 0x49fa2c: 0x2402004f  addiu       $v0, $zero, 0x4F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 79));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49fa28) {
            ctx->pc = 0x49FA48u;
            goto label_49fa48;
        }
    }
    ctx->pc = 0x49FA30u;
    // 0x49fa30: 0x10820005  beq         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x49FA30u;
    {
        const bool branch_taken_0x49fa30 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x49FA34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49FA30u;
        // 0x49fa34: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49fa30) {
            ctx->pc = 0x49FA48u;
            goto label_49fa48;
        }
    }
    ctx->pc = 0x49FA38u;
    // 0x49fa38: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x49fa38u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49fa3c: 0xc127d98  jal         func_49F660
    ctx->pc = 0x49FA3Cu;
    SET_GPR_U32(ctx, 31, 0x49FA44u);
    ctx->pc = 0x49FA40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49FA3Cu;
    // 0x49fa40: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49F660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49F660u, 0x49FA3Cu, 0x49FA44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49FA44u;
label_49fa44:
    // 0x49fa44: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x49fa44u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_49fa48:
    // 0x49fa48: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x49fa48u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49fa4c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x49fa4cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_49fa50:
    // 0x49fa50: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x49fa50u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x49fa54: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x49fa54u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x49fa58: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x49fa58u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x49fa5c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x49fa5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x49fa60: 0x3e00008  jr          $ra
    ctx->pc = 0x49FA60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x49FA64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49FA60u;
        // 0x49fa64: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x49FA60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x49FA68u;
}
