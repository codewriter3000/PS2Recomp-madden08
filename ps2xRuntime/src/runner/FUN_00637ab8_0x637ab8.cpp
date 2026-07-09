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

// Function: FUN_00637ab8
// Address: 0x637ab8 - 0x637d10
void FUN_00637ab8_0x637ab8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00637ab8_0x637ab8");
#endif

    switch (ctx->pc) {
        case 0x637b0cu: goto label_637b0c;
        case 0x637b38u: goto label_637b38;
        case 0x637bd0u: goto label_637bd0;
        case 0x637c20u: goto label_637c20;
        case 0x637ca0u: goto label_637ca0;
        case 0x637cb8u: goto label_637cb8;
        case 0x637cccu: goto label_637ccc;
        case 0x637ce0u: goto label_637ce0;
        default: break;
    }

    ctx->pc = 0x637ab8u;

    // 0x637ab8: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x637ab8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x637abc: 0x27bdfe80  addiu       $sp, $sp, -0x180
    ctx->pc = 0x637abcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966912));
    // 0x637ac0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x637ac0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x637ac4: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x637ac4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x637ac8: 0x7fb00170  sq          $s0, 0x170($sp)
    ctx->pc = 0x637ac8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 16));
    // 0x637acc: 0x24a53120  addiu       $a1, $a1, 0x3120
    ctx->pc = 0x637accu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12576));
    // 0x637ad0: 0x7fb10160  sq          $s1, 0x160($sp)
    ctx->pc = 0x637ad0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 17));
    // 0x637ad4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x637ad4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x637ad8: 0x7fb20150  sq          $s2, 0x150($sp)
    ctx->pc = 0x637ad8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 18));
    // 0x637adc: 0x27a60080  addiu       $a2, $sp, 0x80
    ctx->pc = 0x637adcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x637ae0: 0x7fb30140  sq          $s3, 0x140($sp)
    ctx->pc = 0x637ae0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 19));
    // 0x637ae4: 0x7fb40130  sq          $s4, 0x130($sp)
    ctx->pc = 0x637ae4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 20));
    // 0x637ae8: 0x7fb50120  sq          $s5, 0x120($sp)
    ctx->pc = 0x637ae8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 21));
    // 0x637aec: 0x7fb60110  sq          $s6, 0x110($sp)
    ctx->pc = 0x637aecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 22));
    // 0x637af0: 0x7fb70100  sq          $s7, 0x100($sp)
    ctx->pc = 0x637af0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 23));
    // 0x637af4: 0xffbf00f0  sd          $ra, 0xF0($sp)
    ctx->pc = 0x637af4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 240), GPR_U64(ctx, 31));
    // 0x637af8: 0xafa20088  sw          $v0, 0x88($sp)
    ctx->pc = 0x637af8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 2));
    // 0x637afc: 0xafa00080  sw          $zero, 0x80($sp)
    ctx->pc = 0x637afcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 0));
    // 0x637b00: 0xa7a00084  sh          $zero, 0x84($sp)
    ctx->pc = 0x637b00u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 132), (uint16_t)GPR_U32(ctx, 0));
    // 0x637b04: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x637B04u;
    SET_GPR_U32(ctx, 31, 0x637B0Cu);
    ctx->pc = 0x637B08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x637B04u;
    // 0x637b08: 0xafa0008c  sw          $zero, 0x8C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 140), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x637B04u, 0x637B0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x637B0Cu;
label_637b0c:
    // 0x637b0c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x637b0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x637b10: 0x16000052  bnez        $s0, . + 4 + (0x52 << 2)
    ctx->pc = 0x637B10u;
    {
        const bool branch_taken_0x637b10 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x637B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x637B10u;
        // 0x637b14: 0x3c020093  lui         $v0, 0x93 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x637b10) {
            ctx->pc = 0x637C5Cu;
            goto label_637c5c;
        }
    }
    ctx->pc = 0x637B18u;
    // 0x637b18: 0x27b40090  addiu       $s4, $sp, 0x90
    ctx->pc = 0x637b18u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x637b1c: 0x24521208  addiu       $s2, $v0, 0x1208
    ctx->pc = 0x637b1cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4616));
    // 0x637b20: 0x24170050  addiu       $s7, $zero, 0x50
    ctx->pc = 0x637b20u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x637b24: 0x2653004c  addiu       $s3, $s2, 0x4C
    ctx->pc = 0x637b24u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 76));
    // 0x637b28: 0x3c16008c  lui         $s6, 0x8C
    ctx->pc = 0x637b28u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)140 << 16));
    // 0x637b2c: 0x260a82d  daddu       $s5, $s3, $zero
    ctx->pc = 0x637b2cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x637b30: 0x27a500ac  addiu       $a1, $sp, 0xAC
    ctx->pc = 0x637b30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 172));
    // 0x637b34: 0x0  nop
    ctx->pc = 0x637b34u;
    // NOP
label_637b38:
    // 0x637b38: 0x27a600b0  addiu       $a2, $sp, 0xB0
    ctx->pc = 0x637b38u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x637b3c: 0x27a700b4  addiu       $a3, $sp, 0xB4
    ctx->pc = 0x637b3cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 180));
    // 0x637b40: 0x27a800b8  addiu       $t0, $sp, 0xB8
    ctx->pc = 0x637b40u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 184));
    // 0x637b44: 0x27a900bc  addiu       $t1, $sp, 0xBC
    ctx->pc = 0x637b44u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 188));
    // 0x637b48: 0x27aa00c0  addiu       $t2, $sp, 0xC0
    ctx->pc = 0x637b48u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x637b4c: 0x27ab00c4  addiu       $t3, $sp, 0xC4
    ctx->pc = 0x637b4cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 196));
    // 0x637b50: 0x27b000e4  addiu       $s0, $sp, 0xE4
    ctx->pc = 0x637b50u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 228));
    // 0x637b54: 0x27a200a4  addiu       $v0, $sp, 0xA4
    ctx->pc = 0x637b54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 164));
    // 0x637b58: 0x27a300a8  addiu       $v1, $sp, 0xA8
    ctx->pc = 0x637b58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
    // 0x637b5c: 0x27ac00c8  addiu       $t4, $sp, 0xC8
    ctx->pc = 0x637b5cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 29), 200));
    // 0x637b60: 0x27ad00cc  addiu       $t5, $sp, 0xCC
    ctx->pc = 0x637b60u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 29), 204));
    // 0x637b64: 0x27ae00d0  addiu       $t6, $sp, 0xD0
    ctx->pc = 0x637b64u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x637b68: 0x27af00e0  addiu       $t7, $sp, 0xE0
    ctx->pc = 0x637b68u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x637b6c: 0x27b100e8  addiu       $s1, $sp, 0xE8
    ctx->pc = 0x637b6cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 232));
    // 0x637b70: 0xafa50010  sw          $a1, 0x10($sp)
    ctx->pc = 0x637b70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 5));
    // 0x637b74: 0xafa60018  sw          $a2, 0x18($sp)
    ctx->pc = 0x637b74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 6));
    // 0x637b78: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x637b78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x637b7c: 0xafa70020  sw          $a3, 0x20($sp)
    ctx->pc = 0x637b7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 7));
    // 0x637b80: 0x26c53150  addiu       $a1, $s6, 0x3150
    ctx->pc = 0x637b80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 12624));
    // 0x637b84: 0xafa80028  sw          $t0, 0x28($sp)
    ctx->pc = 0x637b84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 8));
    // 0x637b88: 0x27a60080  addiu       $a2, $sp, 0x80
    ctx->pc = 0x637b88u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x637b8c: 0xafa90030  sw          $t1, 0x30($sp)
    ctx->pc = 0x637b8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 9));
    // 0x637b90: 0x27a70090  addiu       $a3, $sp, 0x90
    ctx->pc = 0x637b90u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x637b94: 0xafaa0038  sw          $t2, 0x38($sp)
    ctx->pc = 0x637b94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 10));
    // 0x637b98: 0x27a80094  addiu       $t0, $sp, 0x94
    ctx->pc = 0x637b98u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 148));
    // 0x637b9c: 0xafab0040  sw          $t3, 0x40($sp)
    ctx->pc = 0x637b9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 11));
    // 0x637ba0: 0x27a90098  addiu       $t1, $sp, 0x98
    ctx->pc = 0x637ba0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    // 0x637ba4: 0xafb00068  sw          $s0, 0x68($sp)
    ctx->pc = 0x637ba4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 16));
    // 0x637ba8: 0x27aa009c  addiu       $t2, $sp, 0x9C
    ctx->pc = 0x637ba8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 156));
    // 0x637bac: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x637bacu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x637bb0: 0x27ab00a0  addiu       $t3, $sp, 0xA0
    ctx->pc = 0x637bb0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x637bb4: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x637bb4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x637bb8: 0xafac0048  sw          $t4, 0x48($sp)
    ctx->pc = 0x637bb8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 12));
    // 0x637bbc: 0xafad0050  sw          $t5, 0x50($sp)
    ctx->pc = 0x637bbcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 13));
    // 0x637bc0: 0xafae0058  sw          $t6, 0x58($sp)
    ctx->pc = 0x637bc0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 14));
    // 0x637bc4: 0xafaf0060  sw          $t7, 0x60($sp)
    ctx->pc = 0x637bc4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 15));
    // 0x637bc8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x637BC8u;
    SET_GPR_U32(ctx, 31, 0x637BD0u);
    ctx->pc = 0x637BCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x637BC8u;
    // 0x637bcc: 0xafb10070  sw          $s1, 0x70($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x637BC8u, 0x637BD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x637BD0u;
label_637bd0:
    // 0x637bd0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x637bd0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x637bd4: 0x16000021  bnez        $s0, . + 4 + (0x21 << 2)
    ctx->pc = 0x637BD4u;
    {
        const bool branch_taken_0x637bd4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x637BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x637BD4u;
        // 0x637bd8: 0x8fa200e8  lw          $v0, 0xE8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 232)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x637bd4) {
            ctx->pc = 0x637C5Cu;
            goto label_637c5c;
        }
    }
    ctx->pc = 0x637BDCu;
    // 0x637bdc: 0x24050050  addiu       $a1, $zero, 0x50
    ctx->pc = 0x637bdcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x637be0: 0xc7a100e0  lwc1        $f1, 0xE0($sp)
    ctx->pc = 0x637be0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x637be4: 0x26440004  addiu       $a0, $s2, 0x4
    ctx->pc = 0x637be4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x637be8: 0x571818  mult        $v1, $v0, $s7
    ctx->pc = 0x637be8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 23); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x637bec: 0x454018  mult        $t0, $v0, $a1
    ctx->pc = 0x637becu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 8, (int32_t)result); }
    // 0x637bf0: 0xc7a000e4  lwc1        $f0, 0xE4($sp)
    ctx->pc = 0x637bf0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 228)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x637bf4: 0x24890004  addiu       $t1, $a0, 0x4
    ctx->pc = 0x637bf4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x637bf8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x637bf8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x637bfc: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x637bfcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x637c00: 0x721021  addu        $v0, $v1, $s2
    ctx->pc = 0x637c00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x637c04: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x637c04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x637c08: 0xe4410000  swc1        $f1, 0x0($v0)
    ctx->pc = 0x637c08u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x637c0c: 0x731821  addu        $v1, $v1, $s3
    ctx->pc = 0x637c0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x637c10: 0xe4800000  swc1        $f0, 0x0($a0)
    ctx->pc = 0x637c10u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x637c14: 0x1152821  addu        $a1, $t0, $s5
    ctx->pc = 0x637c14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 21)));
    // 0x637c18: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x637c18u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x637c1c: 0x0  nop
    ctx->pc = 0x637c1cu;
    // NOP
label_637c20:
    // 0x637c20: 0x61080  sll         $v0, $a2, 2
    ctx->pc = 0x637c20u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x637c24: 0x24c40001  addiu       $a0, $a2, 0x1
    ctx->pc = 0x637c24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x637c28: 0xe21821  addu        $v1, $a3, $v0
    ctx->pc = 0x637c28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x637c2c: 0x308600ff  andi        $a2, $a0, 0xFF
    ctx->pc = 0x637c2cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x637c30: 0xc4610000  lwc1        $f1, 0x0($v1)
    ctx->pc = 0x637c30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x637c34: 0x481021  addu        $v0, $v0, $t0
    ctx->pc = 0x637c34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x637c38: 0x491021  addu        $v0, $v0, $t1
    ctx->pc = 0x637c38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
    // 0x637c3c: 0x2cc30011  sltiu       $v1, $a2, 0x11
    ctx->pc = 0x637c3cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
    // 0x637c40: 0xe4410000  swc1        $f1, 0x0($v0)
    ctx->pc = 0x637c40u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x637c44: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x637c44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x637c48: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x637c48u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x637c4c: 0x1460fff4  bnez        $v1, . + 4 + (-0xC << 2)
    ctx->pc = 0x637C4Cu;
    {
        const bool branch_taken_0x637c4c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x637C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x637C4Cu;
        // 0x637c50: 0xe4a00000  swc1        $f0, 0x0($a1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x637c4c) {
            ctx->pc = 0x637C20u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_637c20;
        }
    }
    ctx->pc = 0x637C54u;
    // 0x637c54: 0x5200ffb8  beql        $s0, $zero, . + 4 + (-0x48 << 2)
    ctx->pc = 0x637C54u;
    {
        const bool branch_taken_0x637c54 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x637c54) {
            ctx->pc = 0x637C58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x637C54u;
            // 0x637c58: 0x27a500ac  addiu       $a1, $sp, 0xAC (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 172));
            ctx->in_delay_slot = false;
            ctx->pc = 0x637B38u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_637b38;
        }
    }
    ctx->pc = 0x637C5Cu;
label_637c5c:
    // 0x637c5c: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x637C5Cu;
    {
        const bool branch_taken_0x637c5c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x637C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x637C5Cu;
        // 0x637c60: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x637c5c) {
            ctx->pc = 0x637C80u;
            goto label_637c80;
        }
    }
    ctx->pc = 0x637C64u;
    // 0x637c64: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x637c64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x637c68: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x637C68u;
    {
        const bool branch_taken_0x637c68 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x637C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x637C68u;
        // 0x637c6c: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x637c68) {
            ctx->pc = 0x637C80u;
            goto label_637c80;
        }
    }
    ctx->pc = 0x637C70u;
    // 0x637c70: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x637C70u;
    {
        const bool branch_taken_0x637c70 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x637C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x637C70u;
        // 0x637c74: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x637c70) {
            ctx->pc = 0x637C80u;
            goto label_637c80;
        }
    }
    ctx->pc = 0x637C78u;
    // 0x637c78: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x637C78u;
    {
        const bool branch_taken_0x637c78 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x637C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x637C78u;
        // 0x637c7c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x637c78) {
            ctx->pc = 0x637C88u;
            goto label_637c88;
        }
    }
    ctx->pc = 0x637C80u;
label_637c80:
    // 0x637c80: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x637c80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x637c84: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x637c84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_637c88:
    // 0x637c88: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x637C88u;
    {
        const bool branch_taken_0x637c88 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x637C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x637C88u;
        // 0x637c8c: 0x8fa20080  lw          $v0, 0x80($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x637c88) {
            ctx->pc = 0x637CA8u;
            goto label_637ca8;
        }
    }
    ctx->pc = 0x637C90u;
    // 0x637c90: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x637C90u;
    {
        const bool branch_taken_0x637c90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x637C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x637C90u;
        // 0x637c94: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x637c90) {
            ctx->pc = 0x637CB8u;
            goto label_637cb8;
        }
    }
    ctx->pc = 0x637C98u;
    // 0x637c98: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x637C98u;
    SET_GPR_U32(ctx, 31, 0x637CA0u);
    ctx->pc = 0x637C9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x637C98u;
    // 0x637c9c: 0x27a40080  addiu       $a0, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x637C98u, 0x637CA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x637CA0u;
label_637ca0:
    // 0x637ca0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x637CA0u;
    {
        const bool branch_taken_0x637ca0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x637CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x637CA0u;
        // 0x637ca4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x637ca0) {
            ctx->pc = 0x637CB8u;
            goto label_637cb8;
        }
    }
    ctx->pc = 0x637CA8u;
label_637ca8:
    // 0x637ca8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x637CA8u;
    {
        const bool branch_taken_0x637ca8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x637ca8) {
            ctx->pc = 0x637CB8u;
            goto label_637cb8;
        }
    }
    ctx->pc = 0x637CB0u;
    // 0x637cb0: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x637CB0u;
    SET_GPR_U32(ctx, 31, 0x637CB8u);
    ctx->pc = 0x637CB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x637CB0u;
    // 0x637cb4: 0x27a40080  addiu       $a0, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x637CB0u, 0x637CB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x637CB8u;
label_637cb8:
    // 0x637cb8: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x637CB8u;
    {
        const bool branch_taken_0x637cb8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x637CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x637CB8u;
        // 0x637cbc: 0x3c054352  lui         $a1, 0x4352 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17234 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x637cb8) {
            ctx->pc = 0x637CD4u;
            goto label_637cd4;
        }
    }
    ctx->pc = 0x637CC0u;
    // 0x637cc0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x637cc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x637cc4: 0xc19ba7c  jal         func_66E9F0
    ctx->pc = 0x637CC4u;
    SET_GPR_U32(ctx, 31, 0x637CCCu);
    ctx->pc = 0x637CC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x637CC4u;
    // 0x637cc8: 0x34a54f50  ori         $a1, $a1, 0x4F50 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20304);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66E9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66E9F0u, 0x637CC4u, 0x637CCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x637CCCu;
label_637ccc:
    // 0x637ccc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x637CCCu;
    {
        const bool branch_taken_0x637ccc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x637CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x637CCCu;
        // 0x637cd0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x637ccc) {
            ctx->pc = 0x637CE0u;
            goto label_637ce0;
        }
    }
    ctx->pc = 0x637CD4u;
label_637cd4:
    // 0x637cd4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x637cd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x637cd8: 0xc19ba7c  jal         func_66E9F0
    ctx->pc = 0x637CD8u;
    SET_GPR_U32(ctx, 31, 0x637CE0u);
    ctx->pc = 0x637CDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x637CD8u;
    // 0x637cdc: 0x34a54f50  ori         $a1, $a1, 0x4F50 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20304);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66E9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66E9F0u, 0x637CD8u, 0x637CE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x637CE0u;
label_637ce0:
    // 0x637ce0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x637ce0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x637ce4: 0x7bb10160  lq          $s1, 0x160($sp)
    ctx->pc = 0x637ce4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x637ce8: 0x7bb00170  lq          $s0, 0x170($sp)
    ctx->pc = 0x637ce8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x637cec: 0x7bb20150  lq          $s2, 0x150($sp)
    ctx->pc = 0x637cecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x637cf0: 0x7bb30140  lq          $s3, 0x140($sp)
    ctx->pc = 0x637cf0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x637cf4: 0x7bb40130  lq          $s4, 0x130($sp)
    ctx->pc = 0x637cf4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x637cf8: 0x7bb50120  lq          $s5, 0x120($sp)
    ctx->pc = 0x637cf8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x637cfc: 0x7bb60110  lq          $s6, 0x110($sp)
    ctx->pc = 0x637cfcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x637d00: 0x7bb70100  lq          $s7, 0x100($sp)
    ctx->pc = 0x637d00u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x637d04: 0xdfbf00f0  ld          $ra, 0xF0($sp)
    ctx->pc = 0x637d04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x637d08: 0x3e00008  jr          $ra
    ctx->pc = 0x637D08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x637D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x637D08u;
        // 0x637d0c: 0x27bd0180  addiu       $sp, $sp, 0x180 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x637D08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x637D10u;
}
