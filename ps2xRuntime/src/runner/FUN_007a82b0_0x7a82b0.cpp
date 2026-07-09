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

// Function: FUN_007a82b0
// Address: 0x7a82b0 - 0x7a83ac
void FUN_007a82b0_0x7a82b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007a82b0_0x7a82b0");
#endif

    switch (ctx->pc) {
        case 0x7a8310u: goto label_7a8310;
        case 0x7a8320u: goto label_7a8320;
        case 0x7a8328u: goto label_7a8328;
        case 0x7a8354u: goto label_7a8354;
        default: break;
    }

    ctx->pc = 0x7a82b0u;

    // 0x7a82b0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x7a82b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x7a82b4: 0x8f8358b0  lw          $v1, 0x58B0($gp)
    ctx->pc = 0x7a82b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22704)));
    // 0x7a82b8: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x7a82b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x7a82bc: 0x3405ffff  ori         $a1, $zero, 0xFFFF
    ctx->pc = 0x7a82bcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x7a82c0: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x7a82c0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a82c4: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x7a82c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x7a82c8: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x7a82c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x7a82cc: 0x151140  sll         $v0, $s5, 5
    ctx->pc = 0x7a82ccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 21), 5));
    // 0x7a82d0: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x7a82d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x7a82d4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7a82d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7a82d8: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x7a82d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x7a82dc: 0x34048000  ori         $a0, $zero, 0x8000
    ctx->pc = 0x7a82dcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x7a82e0: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x7a82e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x7a82e4: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x7a82e4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a82e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7a82e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7a82ec: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x7a82ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x7a82f0: 0x8c54000c  lw          $s4, 0xC($v0)
    ctx->pc = 0x7a82f0u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x7a82f4: 0xa4440014  sh          $a0, 0x14($v0)
    ctx->pc = 0x7a82f4u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 20), (uint16_t)GPR_U32(ctx, 4));
    // 0x7a82f8: 0xa4450016  sh          $a1, 0x16($v0)
    ctx->pc = 0x7a82f8u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 22), (uint16_t)GPR_U32(ctx, 5));
    // 0x7a82fc: 0x8e82000c  lw          $v0, 0xC($s4)
    ctx->pc = 0x7a82fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
    // 0x7a8300: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x7A8300u;
    {
        const bool branch_taken_0x7a8300 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A8304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A8300u;
        // 0x7a8304: 0x26920010  addiu       $s2, $s4, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 20), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a8300) {
            ctx->pc = 0x7A8384u;
            goto label_7a8384;
        }
    }
    ctx->pc = 0x7A8308u;
    // 0x7a8308: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x7a8308u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7a830c: 0x96420000  lhu         $v0, 0x0($s2)
    ctx->pc = 0x7a830cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
label_7a8310:
    // 0x7a8310: 0x26510008  addiu       $s1, $s2, 0x8
    ctx->pc = 0x7a8310u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x7a8314: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7a8314u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a8318: 0xc1e9840  jal         func_7A6100
    ctx->pc = 0x7A8318u;
    SET_GPR_U32(ctx, 31, 0x7A8320u);
    ctx->pc = 0x7A831Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A8318u;
    // 0x7a831c: 0xa6420008  sh          $v0, 0x8($s2) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 18), 8), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A6100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A6100u, 0x7A8318u, 0x7A8320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A8320u;
label_7a8320:
    // 0x7a8320: 0xc1e999e  jal         func_7A6678
    ctx->pc = 0x7A8320u;
    SET_GPR_U32(ctx, 31, 0x7A8328u);
    ctx->pc = 0x7A6678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A6678u, 0x7A8320u, 0x7A8328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A8328u;
label_7a8328:
    // 0x7a8328: 0x8f9058b0  lw          $s0, 0x58B0($gp)
    ctx->pc = 0x7a8328u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22704)));
    // 0x7a832c: 0x21140  sll         $v0, $v0, 5
    ctx->pc = 0x7a832cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x7a8330: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7a8330u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a8334: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x7a8334u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x7a8338: 0xae11000c  sw          $s1, 0xC($s0)
    ctx->pc = 0x7a8338u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 17));
    // 0x7a833c: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x7a833cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x7a8340: 0xae130008  sw          $s3, 0x8($s0)
    ctx->pc = 0x7a8340u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 19));
    // 0x7a8344: 0xa6150016  sh          $s5, 0x16($s0)
    ctx->pc = 0x7a8344u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 22), (uint16_t)GPR_U32(ctx, 21));
    // 0x7a8348: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x7a8348u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x7a834c: 0xc1e98f6  jal         func_7A63D8
    ctx->pc = 0x7A834Cu;
    SET_GPR_U32(ctx, 31, 0x7A8354u);
    ctx->pc = 0x7A8350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A834Cu;
    // 0x7a8350: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A63D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A63D8u, 0x7A834Cu, 0x7A8354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A8354u;
label_7a8354:
    // 0x7a8354: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x7a8354u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x7a8358: 0xa2160012  sb          $s6, 0x12($s0)
    ctx->pc = 0x7a8358u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 18), (uint8_t)GPR_U32(ctx, 22));
    // 0x7a835c: 0xa6020014  sh          $v0, 0x14($s0)
    ctx->pc = 0x7a835cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 20), (uint16_t)GPR_U32(ctx, 2));
    // 0x7a8360: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x7a8360u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x7a8364: 0x2239021  addu        $s2, $s1, $v1
    ctx->pc = 0x7a8364u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x7a8368: 0x9642000e  lhu         $v0, 0xE($s2)
    ctx->pc = 0x7a8368u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 14)));
    // 0x7a836c: 0x34420100  ori         $v0, $v0, 0x100
    ctx->pc = 0x7a836cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)256);
    // 0x7a8370: 0xa642000e  sh          $v0, 0xE($s2)
    ctx->pc = 0x7a8370u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 14), (uint16_t)GPR_U32(ctx, 2));
    // 0x7a8374: 0x8e83000c  lw          $v1, 0xC($s4)
    ctx->pc = 0x7a8374u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
    // 0x7a8378: 0x263182b  sltu        $v1, $s3, $v1
    ctx->pc = 0x7a8378u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x7a837c: 0x5460ffe4  bnel        $v1, $zero, . + 4 + (-0x1C << 2)
    ctx->pc = 0x7A837Cu;
    {
        const bool branch_taken_0x7a837c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x7a837c) {
            ctx->pc = 0x7A8380u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A837Cu;
            // 0x7a8380: 0x96420000  lhu         $v0, 0x0($s2) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A8310u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7a8310;
        }
    }
    ctx->pc = 0x7A8384u;
label_7a8384:
    // 0x7a8384: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x7a8384u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x7a8388: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x7a8388u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7a838c: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x7a838cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7a8390: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x7a8390u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7a8394: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x7a8394u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7a8398: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x7a8398u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7a839c: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x7a839cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7a83a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7a83a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7a83a4: 0x3e00008  jr          $ra
    ctx->pc = 0x7A83A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A83A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A83A4u;
        // 0x7a83a8: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A83A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A83ACu;
}
