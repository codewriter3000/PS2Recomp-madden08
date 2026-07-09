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

// Function: sub_00316EE8
// Address: 0x316ee8 - 0x316fc0
void sub_00316EE8_0x316ee8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00316EE8_0x316ee8");
#endif

    switch (ctx->pc) {
        case 0x316f5cu: goto label_316f5c;
        default: break;
    }

    ctx->pc = 0x316ee8u;

    // 0x316ee8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x316ee8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x316eec: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x316eecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x316ef0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x316ef0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x316ef4: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x316ef4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x316ef8: 0x30628000  andi        $v0, $v1, 0x8000
    ctx->pc = 0x316ef8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
    // 0x316efc: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x316EFCu;
    {
        const bool branch_taken_0x316efc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x316F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316EFCu;
        // 0x316f00: 0x3062003f  andi        $v0, $v1, 0x3F (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
        ctx->in_delay_slot = false;
        if (branch_taken_0x316efc) {
            ctx->pc = 0x316F10u;
            goto label_316f10;
        }
    }
    ctx->pc = 0x316F04u;
    // 0x316f04: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x316f04u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x316f08: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x316F08u;
    {
        const bool branch_taken_0x316f08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x316F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316F08u;
        // 0x316f0c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x316f08) {
            ctx->pc = 0x316FB4u;
            goto label_316fb4;
        }
    }
    ctx->pc = 0x316F10u;
label_316f10:
    // 0x316f10: 0x2444ffff  addiu       $a0, $v0, -0x1
    ctx->pc = 0x316f10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x316f14: 0x2c83002a  sltiu       $v1, $a0, 0x2A
    ctx->pc = 0x316f14u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)42) ? 1 : 0);
    // 0x316f18: 0x1060001e  beqz        $v1, . + 4 + (0x1E << 2)
    ctx->pc = 0x316F18u;
    {
        const bool branch_taken_0x316f18 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x316F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316F18u;
        // 0x316f1c: 0x3c020018  lui         $v0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x316f18) {
            ctx->pc = 0x316F94u;
            goto label_316f94;
        }
    }
    ctx->pc = 0x316F20u;
    // 0x316f20: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x316f20u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x316f24: 0x2442b5c0  addiu       $v0, $v0, -0x4A40
    ctx->pc = 0x316f24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948288));
    // 0x316f28: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x316f28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x316f2c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x316f2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x316f30: 0x800008  jr          $a0
    ctx->pc = 0x316F30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x316F38u: goto label_316f38;
            case 0x316F64u: goto label_316f64;
            case 0x316F7Cu: goto label_316f7c;
            case 0x316F8Cu: goto label_316f8c;
            case 0x316F94u: goto label_316f94;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x316F30u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x316F38u;
label_316f38:
    // 0x316f38: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x316f38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x316f3c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x316f3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x316f40: 0x3042003f  andi        $v0, $v0, 0x3F
    ctx->pc = 0x316f40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)63);
    // 0x316f44: 0x10430002  beq         $v0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x316F44u;
    {
        const bool branch_taken_0x316f44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x316F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316F44u;
        // 0x316f48: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x316f44) {
            ctx->pc = 0x316F50u;
            goto label_316f50;
        }
    }
    ctx->pc = 0x316F4Cu;
    // 0x316f4c: 0x8ca4001c  lw          $a0, 0x1C($a1)
    ctx->pc = 0x316f4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 28)));
label_316f50:
    // 0x316f50: 0x8c840008  lw          $a0, 0x8($a0)
    ctx->pc = 0x316f50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x316f54: 0xc0b5fba  jal         func_2D7EE8
    ctx->pc = 0x316F54u;
    SET_GPR_U32(ctx, 31, 0x316F5Cu);
    ctx->pc = 0x316F58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x316F54u;
    // 0x316f58: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D7EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D7EE8u, 0x316F54u, 0x316F5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x316F5Cu;
label_316f5c:
    // 0x316f5c: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x316F5Cu;
    {
        const bool branch_taken_0x316f5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x316F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316F5Cu;
        // 0x316f60: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x316f5c) {
            ctx->pc = 0x316FB4u;
            goto label_316fb4;
        }
    }
    ctx->pc = 0x316F64u;
label_316f64:
    // 0x316f64: 0x8ca20008  lw          $v0, 0x8($a1)
    ctx->pc = 0x316f64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x316f68: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x316f68u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x316f6c: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x316F6Cu;
    {
        const bool branch_taken_0x316f6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x316F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316F6Cu;
        // 0x316f70: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x316f6c) {
            ctx->pc = 0x316FB4u;
            goto label_316fb4;
        }
    }
    ctx->pc = 0x316F74u;
    // 0x316f74: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x316F74u;
    {
        const bool branch_taken_0x316f74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x316f74) {
            ctx->pc = 0x316FA8u;
            goto label_316fa8;
        }
    }
    ctx->pc = 0x316F7Cu;
label_316f7c:
    // 0x316f7c: 0xc4a00008  lwc1        $f0, 0x8($a1)
    ctx->pc = 0x316f7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x316f80: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x316f80u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x316f84: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x316F84u;
    {
        const bool branch_taken_0x316f84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x316F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316F84u;
        // 0x316f88: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x316f84) {
            ctx->pc = 0x316FB4u;
            goto label_316fb4;
        }
    }
    ctx->pc = 0x316F8Cu;
label_316f8c:
    // 0x316f8c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x316F8Cu;
    {
        const bool branch_taken_0x316f8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x316F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316F8Cu;
        // 0x316f90: 0xc4a00008  lwc1        $f0, 0x8($a1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x316f8c) {
            ctx->pc = 0x316FB0u;
            goto label_316fb0;
        }
    }
    ctx->pc = 0x316F94u;
label_316f94:
    // 0x316f94: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x316f94u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
    // 0x316f98: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x316f98u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x316f9c: 0x8c6243dc  lw          $v0, 0x43DC($v1)
    ctx->pc = 0x316f9cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x9743DCu));
    // 0x316fa0: 0x10a20004  beq         $a1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x316FA0u;
    {
        const bool branch_taken_0x316fa0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x316FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316FA0u;
        // 0x316fa4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x316fa0) {
            ctx->pc = 0x316FB4u;
            goto label_316fb4;
        }
    }
    ctx->pc = 0x316FA8u;
label_316fa8:
    // 0x316fa8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x316fa8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x316fac: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x316facu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_316fb0:
    // 0x316fb0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x316fb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_316fb4:
    // 0x316fb4: 0x3e00008  jr          $ra
    ctx->pc = 0x316FB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x316FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316FB4u;
        // 0x316fb8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x316FB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x316FBCu;
    // 0x316fbc: 0x0  nop
    ctx->pc = 0x316fbcu;
    // NOP
}
