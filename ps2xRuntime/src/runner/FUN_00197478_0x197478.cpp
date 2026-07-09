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

// Function: FUN_00197478
// Address: 0x197478 - 0x1975c8
void FUN_00197478_0x197478(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00197478_0x197478");
#endif

    switch (ctx->pc) {
        case 0x1974acu: goto label_1974ac;
        case 0x1974ccu: goto label_1974cc;
        case 0x1974e8u: goto label_1974e8;
        case 0x197520u: goto label_197520;
        case 0x197540u: goto label_197540;
        case 0x197558u: goto label_197558;
        case 0x197570u: goto label_197570;
        case 0x1975a8u: goto label_1975a8;
        default: break;
    }

    ctx->pc = 0x197478u;

    // 0x197478: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x197478u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x19747c: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x19747cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x197480: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x197480u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x197484: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x197484u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197488: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x197488u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x19748c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x19748cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197490: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x197490u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197494: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x197494u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x197498: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x197498u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19749c: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x19749cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1974a0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1974a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1974a4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x1974A4u;
    SET_GPR_U32(ctx, 31, 0x1974ACu);
    ctx->pc = 0x1974A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1974A4u;
    // 0x1974a8: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x1974A4u, 0x1974ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1974ACu;
label_1974ac:
    // 0x1974ac: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1974acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1974b0: 0x27b10010  addiu       $s1, $sp, 0x10
    ctx->pc = 0x1974b0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1974b4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1974b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1974b8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1974b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1974bc: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x1974bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x1974c0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1974c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1974c4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x1974C4u;
    SET_GPR_U32(ctx, 31, 0x1974CCu);
    ctx->pc = 0x1974C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1974C4u;
    // 0x1974c8: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x1974C4u, 0x1974CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1974CCu;
label_1974cc:
    // 0x1974cc: 0x24037fff  addiu       $v1, $zero, 0x7FFF
    ctx->pc = 0x1974ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x1974d0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1974d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1974d4: 0xafa30024  sw          $v1, 0x24($sp)
    ctx->pc = 0x1974d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 3));
    // 0x1974d8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1974d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1974dc: 0xa3a00020  sb          $zero, 0x20($sp)
    ctx->pc = 0x1974dcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 0));
    // 0x1974e0: 0xc0652aa  jal         func_194AA8
    ctx->pc = 0x1974E0u;
    SET_GPR_U32(ctx, 31, 0x1974E8u);
    ctx->pc = 0x1974E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1974E0u;
    // 0x1974e4: 0x27a60020  addiu       $a2, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x194AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x194AA8u, 0x1974E0u, 0x1974E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1974E8u;
label_1974e8:
    // 0x1974e8: 0x93a30020  lbu         $v1, 0x20($sp)
    ctx->pc = 0x1974e8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1974ec: 0x1060002e  beqz        $v1, . + 4 + (0x2E << 2)
    ctx->pc = 0x1974ECu;
    {
        const bool branch_taken_0x1974ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1974F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1974ECu;
        // 0x1974f0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1974ec) {
            ctx->pc = 0x1975A8u;
            goto label_1975a8;
        }
    }
    ctx->pc = 0x1974F4u;
    // 0x1974f4: 0x1600000e  bnez        $s0, . + 4 + (0xE << 2)
    ctx->pc = 0x1974F4u;
    {
        const bool branch_taken_0x1974f4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1974F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1974F4u;
        // 0x1974f8: 0x97a20010  lhu         $v0, 0x10($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1974f4) {
            ctx->pc = 0x197530u;
            goto label_197530;
        }
    }
    ctx->pc = 0x1974FCu;
    // 0x1974fc: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x1974fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x197500: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x197500u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197504: 0x24a55f70  addiu       $a1, $a1, 0x5F70
    ctx->pc = 0x197504u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24432));
    // 0x197508: 0x260502d  daddu       $t2, $s3, $zero
    ctx->pc = 0x197508u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19750c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x19750cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197510: 0x27a70024  addiu       $a3, $sp, 0x24
    ctx->pc = 0x197510u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x197514: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x197514u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197518: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x197518u;
    SET_GPR_U32(ctx, 31, 0x197520u);
    ctx->pc = 0x19751Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197518u;
    // 0x19751c: 0x240482d  daddu       $t1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x197518u, 0x197520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197520u;
label_197520:
    // 0x197520: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x197520u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197524: 0x38430017  xori        $v1, $v0, 0x17
    ctx->pc = 0x197524u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)23);
    // 0x197528: 0x43800b  movn        $s0, $v0, $v1
    ctx->pc = 0x197528u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
    // 0x19752c: 0x97a20010  lhu         $v0, 0x10($sp)
    ctx->pc = 0x19752cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
label_197530:
    // 0x197530: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x197530u;
    {
        const bool branch_taken_0x197530 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x197534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197530u;
        // 0x197534: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x197530) {
            ctx->pc = 0x197594u;
            goto label_197594;
        }
    }
    ctx->pc = 0x197538u;
    // 0x197538: 0x3c130011  lui         $s3, 0x11
    ctx->pc = 0x197538u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)17 << 16));
    // 0x19753c: 0x0  nop
    ctx->pc = 0x19753cu;
    // NOP
label_197540:
    // 0x197540: 0x16000010  bnez        $s0, . + 4 + (0x10 << 2)
    ctx->pc = 0x197540u;
    {
        const bool branch_taken_0x197540 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x197544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197540u;
        // 0x197544: 0x97a20010  lhu         $v0, 0x10($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x197540) {
            ctx->pc = 0x197584u;
            goto label_197584;
        }
    }
    ctx->pc = 0x197548u;
    // 0x197548: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x197548u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19754c: 0x26655d50  addiu       $a1, $s3, 0x5D50
    ctx->pc = 0x19754cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 23888));
    // 0x197550: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x197550u;
    SET_GPR_U32(ctx, 31, 0x197558u);
    ctx->pc = 0x197554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197550u;
    // 0x197554: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x197550u, 0x197558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197558u;
label_197558:
    // 0x197558: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x197558u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19755c: 0x16000009  bnez        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x19755Cu;
    {
        const bool branch_taken_0x19755c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x197560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19755Cu;
        // 0x197560: 0x97a20010  lhu         $v0, 0x10($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19755c) {
            ctx->pc = 0x197584u;
            goto label_197584;
        }
    }
    ctx->pc = 0x197564u;
    // 0x197564: 0x8fa40024  lw          $a0, 0x24($sp)
    ctx->pc = 0x197564u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x197568: 0xc065b20  jal         func_196C80
    ctx->pc = 0x197568u;
    SET_GPR_U32(ctx, 31, 0x197570u);
    ctx->pc = 0x19756Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197568u;
    // 0x19756c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x196C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x196C80u, 0x197568u, 0x197570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197570u;
label_197570:
    // 0x197570: 0x97a30004  lhu         $v1, 0x4($sp)
    ctx->pc = 0x197570u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x197574: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x197574u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197578: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x197578u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x19757c: 0xa7a30004  sh          $v1, 0x4($sp)
    ctx->pc = 0x19757cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x197580: 0x97a20010  lhu         $v0, 0x10($sp)
    ctx->pc = 0x197580u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
label_197584:
    // 0x197584: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x197584u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x197588: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x197588u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x19758c: 0x1440ffec  bnez        $v0, . + 4 + (-0x14 << 2)
    ctx->pc = 0x19758Cu;
    {
        const bool branch_taken_0x19758c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x19758c) {
            ctx->pc = 0x197540u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_197540;
        }
    }
    ctx->pc = 0x197594u;
label_197594:
    // 0x197594: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x197594u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x197598: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x197598u;
    {
        const bool branch_taken_0x197598 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19759Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197598u;
        // 0x19759c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x197598) {
            ctx->pc = 0x1975ACu;
            goto label_1975ac;
        }
    }
    ctx->pc = 0x1975A0u;
    // 0x1975a0: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1975A0u;
    SET_GPR_U32(ctx, 31, 0x1975A8u);
    ctx->pc = 0x1975A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1975A0u;
    // 0x1975a4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1975A0u, 0x1975A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1975A8u;
label_1975a8:
    // 0x1975a8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1975a8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1975ac:
    // 0x1975ac: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x1975acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1975b0: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x1975b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1975b4: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x1975b4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1975b8: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x1975b8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1975bc: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1975bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1975c0: 0x3e00008  jr          $ra
    ctx->pc = 0x1975C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1975C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1975C0u;
        // 0x1975c4: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1975C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1975C8u;
}
