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

// Function: sub_0053B8C8
// Address: 0x53b8c8 - 0x53ba10
void sub_0053B8C8_0x53b8c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0053B8C8_0x53b8c8");
#endif

    switch (ctx->pc) {
        case 0x53b924u: goto label_53b924;
        case 0x53b98cu: goto label_53b98c;
        default: break;
    }

    ctx->pc = 0x53b8c8u;

    // 0x53b8c8: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x53b8c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x53b8cc: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x53b8ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x53b8d0: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x53b8d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x53b8d4: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x53b8d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53b8d8: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x53b8d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x53b8dc: 0x309100ff  andi        $s1, $a0, 0xFF
    ctx->pc = 0x53b8dcu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x53b8e0: 0x30b200ff  andi        $s2, $a1, 0xFF
    ctx->pc = 0x53b8e0u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x53b8e4: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x53b8e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x53b8e8: 0xa3a00050  sb          $zero, 0x50($sp)
    ctx->pc = 0x53b8e8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 80), (uint8_t)GPR_U32(ctx, 0));
    // 0x53b8ec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x53b8ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53b8f0: 0xa3a00051  sb          $zero, 0x51($sp)
    ctx->pc = 0x53b8f0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 81), (uint8_t)GPR_U32(ctx, 0));
    // 0x53b8f4: 0xa3a00052  sb          $zero, 0x52($sp)
    ctx->pc = 0x53b8f4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 82), (uint8_t)GPR_U32(ctx, 0));
    // 0x53b8f8: 0xa3a00053  sb          $zero, 0x53($sp)
    ctx->pc = 0x53b8f8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 83), (uint8_t)GPR_U32(ctx, 0));
    // 0x53b8fc: 0xa3a00054  sb          $zero, 0x54($sp)
    ctx->pc = 0x53b8fcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 84), (uint8_t)GPR_U32(ctx, 0));
    // 0x53b900: 0xa3a00055  sb          $zero, 0x55($sp)
    ctx->pc = 0x53b900u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 85), (uint8_t)GPR_U32(ctx, 0));
    // 0x53b904: 0xa3a00056  sb          $zero, 0x56($sp)
    ctx->pc = 0x53b904u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 86), (uint8_t)GPR_U32(ctx, 0));
    // 0x53b908: 0xa3a00057  sb          $zero, 0x57($sp)
    ctx->pc = 0x53b908u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 87), (uint8_t)GPR_U32(ctx, 0));
    // 0x53b90c: 0xa3a00058  sb          $zero, 0x58($sp)
    ctx->pc = 0x53b90cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 88), (uint8_t)GPR_U32(ctx, 0));
    // 0x53b910: 0xa3a00059  sb          $zero, 0x59($sp)
    ctx->pc = 0x53b910u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 89), (uint8_t)GPR_U32(ctx, 0));
    // 0x53b914: 0xa3a0005a  sb          $zero, 0x5A($sp)
    ctx->pc = 0x53b914u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 90), (uint8_t)GPR_U32(ctx, 0));
    // 0x53b918: 0xa3a0005b  sb          $zero, 0x5B($sp)
    ctx->pc = 0x53b918u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 91), (uint8_t)GPR_U32(ctx, 0));
    // 0x53b91c: 0xc1614a8  jal         func_5852A0
    ctx->pc = 0x53B91Cu;
    SET_GPR_U32(ctx, 31, 0x53B924u);
    ctx->pc = 0x53B920u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53B91Cu;
    // 0x53b920: 0xa3a0005c  sb          $zero, 0x5C($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 92), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5852A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5852A0u, 0x53B91Cu, 0x53B924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53B924u;
label_53b924:
    // 0x53b924: 0x27a60058  addiu       $a2, $sp, 0x58
    ctx->pc = 0x53b924u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x53b928: 0x27a70059  addiu       $a3, $sp, 0x59
    ctx->pc = 0x53b928u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 89));
    // 0x53b92c: 0x27a8005a  addiu       $t0, $sp, 0x5A
    ctx->pc = 0x53b92cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 90));
    // 0x53b930: 0x27a9005b  addiu       $t1, $sp, 0x5B
    ctx->pc = 0x53b930u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 91));
    // 0x53b934: 0x27aa005c  addiu       $t2, $sp, 0x5C
    ctx->pc = 0x53b934u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
    // 0x53b938: 0x27a30057  addiu       $v1, $sp, 0x57
    ctx->pc = 0x53b938u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 87));
    // 0x53b93c: 0x27a20056  addiu       $v0, $sp, 0x56
    ctx->pc = 0x53b93cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 86));
    // 0x53b940: 0xafa60010  sw          $a2, 0x10($sp)
    ctx->pc = 0x53b940u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 6));
    // 0x53b944: 0xafa70018  sw          $a3, 0x18($sp)
    ctx->pc = 0x53b944u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 7));
    // 0x53b948: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x53b948u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x53b94c: 0xafa80020  sw          $t0, 0x20($sp)
    ctx->pc = 0x53b94cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 8));
    // 0x53b950: 0x27a60050  addiu       $a2, $sp, 0x50
    ctx->pc = 0x53b950u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x53b954: 0xafa90028  sw          $t1, 0x28($sp)
    ctx->pc = 0x53b954u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 9));
    // 0x53b958: 0x27a70051  addiu       $a3, $sp, 0x51
    ctx->pc = 0x53b958u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 81));
    // 0x53b95c: 0xafaa0030  sw          $t2, 0x30($sp)
    ctx->pc = 0x53b95cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 10));
    // 0x53b960: 0x27a80052  addiu       $t0, $sp, 0x52
    ctx->pc = 0x53b960u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 82));
    // 0x53b964: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x53b964u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x53b968: 0x27a90053  addiu       $t1, $sp, 0x53
    ctx->pc = 0x53b968u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 83));
    // 0x53b96c: 0x27aa0054  addiu       $t2, $sp, 0x54
    ctx->pc = 0x53b96cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
    // 0x53b970: 0xafb10038  sw          $s1, 0x38($sp)
    ctx->pc = 0x53b970u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 17));
    // 0x53b974: 0x27ab0055  addiu       $t3, $sp, 0x55
    ctx->pc = 0x53b974u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 85));
    // 0x53b978: 0xafb20040  sw          $s2, 0x40($sp)
    ctx->pc = 0x53b978u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 18));
    // 0x53b97c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x53b97cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x53b980: 0x24a52ec0  addiu       $a1, $a1, 0x2EC0
    ctx->pc = 0x53b980u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11968));
    // 0x53b984: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x53B984u;
    SET_GPR_U32(ctx, 31, 0x53B98Cu);
    ctx->pc = 0x53B988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53B984u;
    // 0x53b988: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x53B984u, 0x53B98Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53B98Cu;
label_53b98c:
    // 0x53b98c: 0x93a30050  lbu         $v1, 0x50($sp)
    ctx->pc = 0x53b98cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x53b990: 0x93a40051  lbu         $a0, 0x51($sp)
    ctx->pc = 0x53b990u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 81)));
    // 0x53b994: 0x93a50052  lbu         $a1, 0x52($sp)
    ctx->pc = 0x53b994u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 82)));
    // 0x53b998: 0x93a60053  lbu         $a2, 0x53($sp)
    ctx->pc = 0x53b998u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 83)));
    // 0x53b99c: 0x93a70054  lbu         $a3, 0x54($sp)
    ctx->pc = 0x53b99cu;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x53b9a0: 0x93a80055  lbu         $t0, 0x55($sp)
    ctx->pc = 0x53b9a0u;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 85)));
    // 0x53b9a4: 0x93a90056  lbu         $t1, 0x56($sp)
    ctx->pc = 0x53b9a4u;
    SET_GPR_U32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 86)));
    // 0x53b9a8: 0x93aa0057  lbu         $t2, 0x57($sp)
    ctx->pc = 0x53b9a8u;
    SET_GPR_U32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 87)));
    // 0x53b9ac: 0x93ab0058  lbu         $t3, 0x58($sp)
    ctx->pc = 0x53b9acu;
    SET_GPR_U32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x53b9b0: 0x93ac0059  lbu         $t4, 0x59($sp)
    ctx->pc = 0x53b9b0u;
    SET_GPR_U32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 89)));
    // 0x53b9b4: 0x93ad005a  lbu         $t5, 0x5A($sp)
    ctx->pc = 0x53b9b4u;
    SET_GPR_U32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 90)));
    // 0x53b9b8: 0x93ae005b  lbu         $t6, 0x5B($sp)
    ctx->pc = 0x53b9b8u;
    SET_GPR_U32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 91)));
    // 0x53b9bc: 0x93a2005c  lbu         $v0, 0x5C($sp)
    ctx->pc = 0x53b9bcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x53b9c0: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x53b9c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
    // 0x53b9c4: 0xa202003c  sb          $v0, 0x3C($s0)
    ctx->pc = 0x53b9c4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 60), (uint8_t)GPR_U32(ctx, 2));
    // 0x53b9c8: 0xae040010  sw          $a0, 0x10($s0)
    ctx->pc = 0x53b9c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 4));
    // 0x53b9cc: 0xae050018  sw          $a1, 0x18($s0)
    ctx->pc = 0x53b9ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 5));
    // 0x53b9d0: 0xae060038  sw          $a2, 0x38($s0)
    ctx->pc = 0x53b9d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 6));
    // 0x53b9d4: 0xae070014  sw          $a3, 0x14($s0)
    ctx->pc = 0x53b9d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 7));
    // 0x53b9d8: 0xae080030  sw          $t0, 0x30($s0)
    ctx->pc = 0x53b9d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 8));
    // 0x53b9dc: 0xae090034  sw          $t1, 0x34($s0)
    ctx->pc = 0x53b9dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 9));
    // 0x53b9e0: 0xae0a001c  sw          $t2, 0x1C($s0)
    ctx->pc = 0x53b9e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 10));
    // 0x53b9e4: 0xae0b0020  sw          $t3, 0x20($s0)
    ctx->pc = 0x53b9e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 11));
    // 0x53b9e8: 0xae0c0024  sw          $t4, 0x24($s0)
    ctx->pc = 0x53b9e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 12));
    // 0x53b9ec: 0xae0d0028  sw          $t5, 0x28($s0)
    ctx->pc = 0x53b9ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 13));
    // 0x53b9f0: 0xae0e002c  sw          $t6, 0x2C($s0)
    ctx->pc = 0x53b9f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 14));
    // 0x53b9f4: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x53b9f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x53b9f8: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x53b9f8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x53b9fc: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x53b9fcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x53ba00: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x53ba00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x53ba04: 0x3e00008  jr          $ra
    ctx->pc = 0x53BA04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x53BA08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53BA04u;
        // 0x53ba08: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x53BA04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x53BA0Cu;
    // 0x53ba0c: 0x0  nop
    ctx->pc = 0x53ba0cu;
    // NOP
}
