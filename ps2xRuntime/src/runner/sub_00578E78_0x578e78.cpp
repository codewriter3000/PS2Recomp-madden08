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

// Function: sub_00578E78
// Address: 0x578e78 - 0x578f50
void sub_00578E78_0x578e78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00578E78_0x578e78");
#endif

    switch (ctx->pc) {
        case 0x578eecu: goto label_578eec;
        case 0x578ef4u: goto label_578ef4;
        case 0x578f0cu: goto label_578f0c;
        default: break;
    }

    ctx->pc = 0x578e78u;

    // 0x578e78: 0x9782931e  lhu         $v0, -0x6CE2($gp)
    ctx->pc = 0x578e78u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939422)));
    // 0x578e7c: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x578e7cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x578e80: 0x3c030092  lui         $v1, 0x92
    ctx->pc = 0x578e80u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)146 << 16));
    // 0x578e84: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x578e84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x578e88: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x578e88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x578e8c: 0x2463cf30  addiu       $v1, $v1, -0x30D0
    ctx->pc = 0x578e8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294954800));
    // 0x578e90: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x578e90u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x578e94: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x578e94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x578e98: 0x90870000  lbu         $a3, 0x0($a0)
    ctx->pc = 0x578e98u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x578e9c: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x578e9cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x578ea0: 0xa2070000  sb          $a3, 0x0($s0)
    ctx->pc = 0x578ea0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 7));
    // 0x578ea4: 0x26050018  addiu       $a1, $s0, 0x18
    ctx->pc = 0x578ea4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
    // 0x578ea8: 0x2606001c  addiu       $a2, $s0, 0x1C
    ctx->pc = 0x578ea8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
    // 0x578eac: 0x94820002  lhu         $v0, 0x2($a0)
    ctx->pc = 0x578eacu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x578eb0: 0xa6020002  sh          $v0, 0x2($s0)
    ctx->pc = 0x578eb0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x578eb4: 0xc4800004  lwc1        $f0, 0x4($a0)
    ctx->pc = 0x578eb4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x578eb8: 0xe6000004  swc1        $f0, 0x4($s0)
    ctx->pc = 0x578eb8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x578ebc: 0x90820001  lbu         $v0, 0x1($a0)
    ctx->pc = 0x578ebcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x578ec0: 0xa2020001  sb          $v0, 0x1($s0)
    ctx->pc = 0x578ec0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x578ec4: 0xc4800008  lwc1        $f0, 0x8($a0)
    ctx->pc = 0x578ec4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x578ec8: 0xe6000008  swc1        $f0, 0x8($s0)
    ctx->pc = 0x578ec8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    // 0x578ecc: 0xc481000c  lwc1        $f1, 0xC($a0)
    ctx->pc = 0x578eccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x578ed0: 0xe601000c  swc1        $f1, 0xC($s0)
    ctx->pc = 0x578ed0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
    // 0x578ed4: 0xc4800018  lwc1        $f0, 0x18($a0)
    ctx->pc = 0x578ed4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x578ed8: 0xe6000010  swc1        $f0, 0x10($s0)
    ctx->pc = 0x578ed8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 16), bits); }
    // 0x578edc: 0xc481001c  lwc1        $f1, 0x1C($a0)
    ctx->pc = 0x578edcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x578ee0: 0xe6010014  swc1        $f1, 0x14($s0)
    ctx->pc = 0x578ee0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
    // 0x578ee4: 0xc1f0e2e  jal         func_7C38B8
    ctx->pc = 0x578EE4u;
    SET_GPR_U32(ctx, 31, 0x578EECu);
    ctx->pc = 0x578EE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x578EE4u;
    // 0x578ee8: 0x8c840024  lw          $a0, 0x24($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C38B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C38B8u, 0x578EE4u, 0x578EECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x578EECu;
label_578eec:
    // 0x578eec: 0xc20696c  jal         func_81A5B0
    ctx->pc = 0x578EECu;
    SET_GPR_U32(ctx, 31, 0x578EF4u);
    ctx->pc = 0x81A5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A5B0u, 0x578EECu, 0x578EF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x578EF4u;
label_578ef4:
    // 0x578ef4: 0x9783931e  lhu         $v1, -0x6CE2($gp)
    ctx->pc = 0x578ef4u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939422)));
    // 0x578ef8: 0xae000028  sw          $zero, 0x28($s0)
    ctx->pc = 0x578ef8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
    // 0x578efc: 0x92040000  lbu         $a0, 0x0($s0)
    ctx->pc = 0x578efcu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x578f00: 0xae020020  sw          $v0, 0x20($s0)
    ctx->pc = 0x578f00u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
    // 0x578f04: 0xc15e318  jal         func_578C60
    ctx->pc = 0x578F04u;
    SET_GPR_U32(ctx, 31, 0x578F0Cu);
    ctx->pc = 0x578F08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x578F04u;
    // 0x578f08: 0xa6030024  sh          $v1, 0x24($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 36), (uint16_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x578C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x578C60u, 0x578F04u, 0x578F0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x578F0Cu;
label_578f0c:
    // 0x578f0c: 0x8f829318  lw          $v0, -0x6CE8($gp)
    ctx->pc = 0x578f0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939416)));
    // 0x578f10: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x578F10u;
    {
        const bool branch_taken_0x578f10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x578f10) {
            ctx->pc = 0x578F14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x578F10u;
            // 0x578f14: 0x9782931e  lhu         $v0, -0x6CE2($gp) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939422)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x578F24u;
            goto label_578f24;
        }
    }
    ctx->pc = 0x578F18u;
    // 0x578f18: 0xac500028  sw          $s0, 0x28($v0)
    ctx->pc = 0x578f18u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 40), GPR_U32(ctx, 16));
    // 0x578f1c: 0xae02002c  sw          $v0, 0x2C($s0)
    ctx->pc = 0x578f1cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 2));
    // 0x578f20: 0x9782931e  lhu         $v0, -0x6CE2($gp)
    ctx->pc = 0x578f20u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939422)));
label_578f24:
    // 0x578f24: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x578F24u;
    {
        const bool branch_taken_0x578f24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x578F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x578F24u;
        // 0x578f28: 0xaf909318  sw          $s0, -0x6CE8($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294939416), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x578f24) {
            ctx->pc = 0x578F30u;
            goto label_578f30;
        }
    }
    ctx->pc = 0x578F2Cu;
    // 0x578f2c: 0xaf909314  sw          $s0, -0x6CEC($gp)
    ctx->pc = 0x578f2cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939412), GPR_U32(ctx, 16));
label_578f30:
    // 0x578f30: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x578f30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x578f34: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x578f34u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x578f38: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x578f38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x578f3c: 0xa782931e  sh          $v0, -0x6CE2($gp)
    ctx->pc = 0x578f3cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939422), (uint16_t)GPR_U32(ctx, 2));
    // 0x578f40: 0x3e00008  jr          $ra
    ctx->pc = 0x578F40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x578F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x578F40u;
        // 0x578f44: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x578F40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x578F48u;
    // 0x578f48: 0xa782c03e  sh          $v0, -0x3FC2($gp)
    ctx->pc = 0x578f48u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294950974), (uint16_t)GPR_U32(ctx, 2));
    // 0x578f4c: 0x0  nop
    ctx->pc = 0x578f4cu;
    // NOP
}
