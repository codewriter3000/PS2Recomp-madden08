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

// Function: FUN_0062aea8
// Address: 0x62aea8 - 0x62af98
void FUN_0062aea8_0x62aea8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0062aea8_0x62aea8");
#endif

    switch (ctx->pc) {
        case 0x62aef4u: goto label_62aef4;
        case 0x62af04u: goto label_62af04;
        case 0x62af20u: goto label_62af20;
        case 0x62af34u: goto label_62af34;
        case 0x62af3cu: goto label_62af3c;
        default: break;
    }

    ctx->pc = 0x62aea8u;

    // 0x62aea8: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x62aea8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x62aeac: 0x3c013f66  lui         $at, 0x3F66
    ctx->pc = 0x62aeacu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16230 << 16));
    // 0x62aeb0: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x62aeb0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x62aeb4: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x62aeb4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x62aeb8: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x62aeb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x62aebc: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x62aebcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x62aec0: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x62aec0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62aec4: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x62aec4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x62aec8: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x62aec8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62aecc: 0xa7a70020  sh          $a3, 0x20($sp)
    ctx->pc = 0x62aeccu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 32), (uint16_t)GPR_U32(ctx, 7));
    // 0x62aed0: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x62aed0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62aed4: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x62aed4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x62aed8: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x62aed8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x62aedc: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x62aedcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x62aee0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x62aee0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62aee4: 0xe7b40080  swc1        $f20, 0x80($sp)
    ctx->pc = 0x62aee4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x62aee8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x62aee8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62aeec: 0xc13d8f0  jal         func_4F63C0
    ctx->pc = 0x62AEECu;
    SET_GPR_U32(ctx, 31, 0x62AEF4u);
    ctx->pc = 0x62AEF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62AEECu;
    // 0x62aef0: 0x24070014  addiu       $a3, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4F63C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4F63C0u, 0x62AEECu, 0x62AEF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62AEF4u;
label_62aef4:
    // 0x62aef4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x62aef4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x62aef8: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x62aef8u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x62aefc: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x62AEFCu;
    SET_GPR_U32(ctx, 31, 0x62AF04u);
    ctx->pc = 0x62AF00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62AEFCu;
    // 0x62af00: 0xa3a20022  sb          $v0, 0x22($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 34), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x62AEFCu, 0x62AF04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62AF04u;
label_62af04:
    // 0x62af04: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x62af04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62af08: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x62af08u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x62af0c: 0x27a80022  addiu       $t0, $sp, 0x22
    ctx->pc = 0x62af0cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 34));
    // 0x62af10: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x62af10u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62af14: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x62af14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62af18: 0xc13db9c  jal         func_4F6E70
    ctx->pc = 0x62AF18u;
    SET_GPR_U32(ctx, 31, 0x62AF20u);
    ctx->pc = 0x62AF1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62AF18u;
    // 0x62af1c: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4F6E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4F6E70u, 0x62AF18u, 0x62AF20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62AF20u;
label_62af20:
    // 0x62af20: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x62af20u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x62af24: 0x262501b0  addiu       $a1, $s1, 0x1B0
    ctx->pc = 0x62af24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    // 0x62af28: 0x264601b0  addiu       $a2, $s2, 0x1B0
    ctx->pc = 0x62af28u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
    // 0x62af2c: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x62AF2Cu;
    SET_GPR_U32(ctx, 31, 0x62AF34u);
    ctx->pc = 0x62AF30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62AF2Cu;
    // 0x62af30: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x62AF2Cu, 0x62AF34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62AF34u;
label_62af34:
    // 0x62af34: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x62AF34u;
    SET_GPR_U32(ctx, 31, 0x62AF3Cu);
    ctx->pc = 0x62AF38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62AF34u;
    // 0x62af38: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x62AF34u, 0x62AF3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62AF3Cu;
label_62af3c:
    // 0x62af3c: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x62af3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x62af40: 0x3c0141d5  lui         $at, 0x41D5
    ctx->pc = 0x62af40u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16853 << 16));
    // 0x62af44: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x62af44u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x62af48: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x62af48u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x62af4c: 0xc7a30004  lwc1        $f3, 0x4($sp)
    ctx->pc = 0x62af4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x62af50: 0x3c01c1d5  lui         $at, 0xC1D5
    ctx->pc = 0x62af50u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49621 << 16));
    // 0x62af54: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x62af54u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x62af58: 0x44812800  mtc1        $at, $f5
    ctx->pc = 0x62af58u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x62af5c: 0x46040869  min.s       $f1, $f1, $f4
    ctx->pc = 0x62af5cu;
    ctx->f[1] = std::min(ctx->f[1], ctx->f[4]);
    // 0x62af60: 0x3c014270  lui         $at, 0x4270
    ctx->pc = 0x62af60u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17008 << 16));
    // 0x62af64: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x62af64u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x62af68: 0x46050868  max.s       $f1, $f1, $f5
    ctx->pc = 0x62af68u;
    ctx->f[1] = std::max(ctx->f[1], ctx->f[5]);
    // 0x62af6c: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x62af6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x62af70: 0x460218e9  min.s       $f3, $f3, $f2
    ctx->pc = 0x62af70u;
    ctx->f[3] = std::min(ctx->f[3], ctx->f[2]);
    // 0x62af74: 0xe6610000  swc1        $f1, 0x0($s3)
    ctx->pc = 0x62af74u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
    // 0x62af78: 0xe6630004  swc1        $f3, 0x4($s3)
    ctx->pc = 0x62af78u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 4), bits); }
    // 0x62af7c: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x62af7cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x62af80: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x62af80u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x62af84: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x62af84u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x62af88: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x62af88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x62af8c: 0xc7b40080  lwc1        $f20, 0x80($sp)
    ctx->pc = 0x62af8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x62af90: 0x3e00008  jr          $ra
    ctx->pc = 0x62AF90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x62AF94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62AF90u;
        // 0x62af94: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x62AF90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x62AF98u;
}
