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

// Function: sub_00750928
// Address: 0x750928 - 0x750a60
void sub_00750928_0x750928(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00750928_0x750928");
#endif

    switch (ctx->pc) {
        case 0x75097cu: goto label_75097c;
        case 0x750984u: goto label_750984;
        case 0x7509a0u: goto label_7509a0;
        case 0x7509b8u: goto label_7509b8;
        case 0x7509e0u: goto label_7509e0;
        case 0x750a10u: goto label_750a10;
        default: break;
    }

    ctx->pc = 0x750928u;

    // 0x750928: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x750928u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x75092c: 0x9783cf70  lhu         $v1, -0x3090($gp)
    ctx->pc = 0x75092cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294954864)));
    // 0x750930: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x750930u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x750934: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x750934u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x750938: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x750938u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x75093c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x75093cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x750940: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x750940u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x750944: 0x3092ffff  andi        $s2, $a0, 0xFFFF
    ctx->pc = 0x750944u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x750948: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x750948u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x75094c: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x75094cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x750950: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x750950u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x750954: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x750954u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x750958: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x750958u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x75095c: 0x30b5ffff  andi        $s5, $a1, 0xFFFF
    ctx->pc = 0x75095cu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x750960: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x750960u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x750964: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x750964u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x750968: 0x1462002a  bne         $v1, $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x750968u;
    {
        const bool branch_taken_0x750968 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x75096Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x750968u;
        // 0x75096c: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x750968) {
            ctx->pc = 0x750A14u;
            goto label_750a14;
        }
    }
    ctx->pc = 0x750970u;
    // 0x750970: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x750970u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x750974: 0xc1efe72  jal         func_7BF9C8
    ctx->pc = 0x750974u;
    SET_GPR_U32(ctx, 31, 0x75097Cu);
    ctx->pc = 0x750978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x750974u;
    // 0x750978: 0x37a50004  ori         $a1, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BF9C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF9C8u, 0x750974u, 0x75097Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75097Cu;
label_75097c:
    // 0x75097c: 0xc1d418e  jal         func_750638
    ctx->pc = 0x75097Cu;
    SET_GPR_U32(ctx, 31, 0x750984u);
    ctx->pc = 0x750980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75097Cu;
    // 0x750980: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x750638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x750638u, 0x75097Cu, 0x750984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x750984u;
label_750984:
    // 0x750984: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x750984u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x750988: 0x92040000  lbu         $a0, 0x0($s0)
    ctx->pc = 0x750988u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x75098c: 0x82020000  lb          $v0, 0x0($s0)
    ctx->pc = 0x75098cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x750990: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x750990u;
    {
        const bool branch_taken_0x750990 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x750994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x750990u;
        // 0x750994: 0x260882d  daddu       $s1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x750990) {
            ctx->pc = 0x7509FCu;
            goto label_7509fc;
        }
    }
    ctx->pc = 0x750998u;
    // 0x750998: 0x24170020  addiu       $s7, $zero, 0x20
    ctx->pc = 0x750998u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x75099c: 0x2416002e  addiu       $s6, $zero, 0x2E
    ctx->pc = 0x75099cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
label_7509a0:
    // 0x7509a0: 0x41600  sll         $v0, $a0, 24
    ctx->pc = 0x7509a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 24));
    // 0x7509a4: 0x22603  sra         $a0, $v0, 24
    ctx->pc = 0x7509a4u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 2), 24));
    // 0x7509a8: 0x5097000f  beql        $a0, $s7, . + 4 + (0xF << 2)
    ctx->pc = 0x7509A8u;
    {
        const bool branch_taken_0x7509a8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 23));
        if (branch_taken_0x7509a8) {
            ctx->pc = 0x7509ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7509A8u;
            // 0x7509ac: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7509E8u;
            goto label_7509e8;
        }
    }
    ctx->pc = 0x7509B0u;
    // 0x7509b0: 0xc1eb526  jal         func_7AD498
    ctx->pc = 0x7509B0u;
    SET_GPR_U32(ctx, 31, 0x7509B8u);
    ctx->pc = 0x7509B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7509B0u;
    // 0x7509b4: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD498u, 0x7509B0u, 0x7509B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7509B8u;
label_7509b8:
    // 0x7509b8: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x7509b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x7509bc: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x7509bcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7509c0: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x7509c0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x7509c4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7509c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7509c8: 0x2443ffdf  addiu       $v1, $v0, -0x21
    ctx->pc = 0x7509c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967263));
    // 0x7509cc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x7509ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7509d0: 0x2c63003a  sltiu       $v1, $v1, 0x3A
    ctx->pc = 0x7509d0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)58) ? 1 : 0);
    // 0x7509d4: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x7509d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7509d8: 0xc1d41d6  jal         func_750758
    ctx->pc = 0x7509D8u;
    SET_GPR_U32(ctx, 31, 0x7509E0u);
    ctx->pc = 0x7509DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7509D8u;
    // 0x7509dc: 0x43380b  movn        $a3, $v0, $v1 (Delay Slot)
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x750758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x750758u, 0x7509D8u, 0x7509E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7509E0u;
label_7509e0:
    // 0x7509e0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7509e0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7509e4: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x7509e4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_7509e8:
    // 0x7509e8: 0x26420006  addiu       $v0, $s2, 0x6
    ctx->pc = 0x7509e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 6));
    // 0x7509ec: 0x82030000  lb          $v1, 0x0($s0)
    ctx->pc = 0x7509ecu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7509f0: 0x3052ffff  andi        $s2, $v0, 0xFFFF
    ctx->pc = 0x7509f0u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x7509f4: 0x1460ffea  bnez        $v1, . + 4 + (-0x16 << 2)
    ctx->pc = 0x7509F4u;
    {
        const bool branch_taken_0x7509f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7509F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7509F4u;
        // 0x7509f8: 0x92040000  lbu         $a0, 0x0($s0) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7509f4) {
            ctx->pc = 0x7509A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7509a0;
        }
    }
    ctx->pc = 0x7509FCu;
label_7509fc:
    // 0x7509fc: 0x12800005  beqz        $s4, . + 4 + (0x5 << 2)
    ctx->pc = 0x7509FCu;
    {
        const bool branch_taken_0x7509fc = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x750A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7509FCu;
        // 0x750a00: 0x8fa60004  lw          $a2, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7509fc) {
            ctx->pc = 0x750A14u;
            goto label_750a14;
        }
    }
    ctx->pc = 0x750A04u;
    // 0x750a04: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x750a04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x750a08: 0xc1d4216  jal         func_750858
    ctx->pc = 0x750A08u;
    SET_GPR_U32(ctx, 31, 0x750A10u);
    ctx->pc = 0x750A0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x750A08u;
    // 0x750a0c: 0x8fa50000  lw          $a1, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x750858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x750858u, 0x750A08u, 0x750A10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x750A10u;
label_750a10:
    // 0x750a10: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x750a10u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_750a14:
    // 0x750a14: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x750a14u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x750a18: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x750a18u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x750a1c: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x750a1cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x750a20: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x750a20u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x750a24: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x750a24u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x750a28: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x750a28u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x750a2c: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x750a2cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x750a30: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x750a30u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x750a34: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x750a34u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x750a38: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x750a38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x750a3c: 0x3e00008  jr          $ra
    ctx->pc = 0x750A3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x750A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x750A3Cu;
        // 0x750a40: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x750A3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x750A44u;
    // 0x750a44: 0x0  nop
    ctx->pc = 0x750a44u;
    // NOP
    // 0x750a48: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x750a48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x750a4c: 0x0  nop
    ctx->pc = 0x750a4cu;
    // NOP
    // 0x750a50: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x750a50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x750a54: 0x0  nop
    ctx->pc = 0x750a54u;
    // NOP
    // 0x750a58: 0x0  nop
    ctx->pc = 0x750a58u;
    // NOP
    // 0x750a5c: 0x0  nop
    ctx->pc = 0x750a5cu;
    // NOP
}
