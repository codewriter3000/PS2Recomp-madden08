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

// Function: FUN_00593dc8
// Address: 0x593dc8 - 0x593ff8
void FUN_00593dc8_0x593dc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00593dc8_0x593dc8");
#endif

    switch (ctx->pc) {
        case 0x593de4u: goto label_593de4;
        case 0x593dfcu: goto label_593dfc;
        case 0x593e20u: goto label_593e20;
        case 0x593e28u: goto label_593e28;
        case 0x593e60u: goto label_593e60;
        case 0x593e68u: goto label_593e68;
        case 0x593e80u: goto label_593e80;
        case 0x593ea0u: goto label_593ea0;
        case 0x593ee0u: goto label_593ee0;
        case 0x593ef0u: goto label_593ef0;
        case 0x593efcu: goto label_593efc;
        default: break;
    }

    ctx->pc = 0x593dc8u;

    // 0x593dc8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x593dc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x593dcc: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x593dccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x593dd0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x593dd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x593dd4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x593dd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x593dd8: 0xe7b50058  swc1        $f21, 0x58($sp)
    ctx->pc = 0x593dd8u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x593ddc: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x593DDCu;
    SET_GPR_U32(ctx, 31, 0x593DE4u);
    ctx->pc = 0x593DE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x593DDCu;
    // 0x593de0: 0xe7b40050  swc1        $f20, 0x50($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x593DDCu, 0x593DE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x593DE4u;
label_593de4:
    // 0x593de4: 0x8f8596d8  lw          $a1, -0x6928($gp)
    ctx->pc = 0x593de4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940376)));
    // 0x593de8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x593de8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x593dec: 0x24a40024  addiu       $a0, $a1, 0x24
    ctx->pc = 0x593decu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 36));
    // 0x593df0: 0x24a60041  addiu       $a2, $a1, 0x41
    ctx->pc = 0x593df0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 65));
    // 0x593df4: 0xc164eee  jal         func_593BB8
    ctx->pc = 0x593DF4u;
    SET_GPR_U32(ctx, 31, 0x593DFCu);
    ctx->pc = 0x593DF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x593DF4u;
    // 0x593df8: 0x24a50040  addiu       $a1, $a1, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x593BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x593BB8u, 0x593DF4u, 0x593DFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x593DFCu;
label_593dfc:
    // 0x593dfc: 0x8f8396d8  lw          $v1, -0x6928($gp)
    ctx->pc = 0x593dfcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940376)));
    // 0x593e00: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x593e00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x593e04: 0x90620041  lbu         $v0, 0x41($v1)
    ctx->pc = 0x593e04u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 65)));
    // 0x593e08: 0x5444002a  bnel        $v0, $a0, . + 4 + (0x2A << 2)
    ctx->pc = 0x593E08u;
    {
        const bool branch_taken_0x593e08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x593e08) {
            ctx->pc = 0x593E0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x593E08u;
            // 0x593e0c: 0x90620040  lbu         $v0, 0x40($v1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x593EB4u;
            goto label_593eb4;
        }
    }
    ctx->pc = 0x593E10u;
    // 0x593e10: 0x12200026  beqz        $s1, . + 4 + (0x26 << 2)
    ctx->pc = 0x593E10u;
    {
        const bool branch_taken_0x593e10 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x593E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x593E10u;
        // 0x593e14: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x593e10) {
            ctx->pc = 0x593EACu;
            goto label_593eac;
        }
    }
    ctx->pc = 0x593E18u;
    // 0x593e18: 0xc14750a  jal         func_51D428
    ctx->pc = 0x593E18u;
    SET_GPR_U32(ctx, 31, 0x593E20u);
    ctx->pc = 0x593E1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x593E18u;
    // 0x593e1c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x593E18u, 0x593E20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x593E20u;
label_593e20:
    // 0x593e20: 0xc178354  jal         func_5E0D50
    ctx->pc = 0x593E20u;
    SET_GPR_U32(ctx, 31, 0x593E28u);
    ctx->pc = 0x5E0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D50u, 0x593E20u, 0x593E28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x593E28u;
label_593e28:
    // 0x593e28: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x593E28u;
    {
        const bool branch_taken_0x593e28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x593E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x593E28u;
        // 0x593e2c: 0xc7a00000  lwc1        $f0, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x593e28) {
            ctx->pc = 0x593E44u;
            goto label_593e44;
        }
    }
    ctx->pc = 0x593E30u;
    // 0x593e30: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x593e30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x593e34: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x593e34u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x593e38: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x593e38u;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
    // 0x593e3c: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x593e3cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x593e40: 0xe7a10004  swc1        $f1, 0x4($sp)
    ctx->pc = 0x593e40u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
label_593e44:
    // 0x593e44: 0x8f8596d8  lw          $a1, -0x6928($gp)
    ctx->pc = 0x593e44u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940376)));
    // 0x593e48: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x593e48u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x593e4c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x593e4cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x593e50: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x593e50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x593e54: 0x4480a800  mtc1        $zero, $f21
    ctx->pc = 0x593e54u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x593e58: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x593E58u;
    SET_GPR_U32(ctx, 31, 0x593E60u);
    ctx->pc = 0x593E5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x593E58u;
    // 0x593e5c: 0x24a50024  addiu       $a1, $a1, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x593E58u, 0x593E60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x593E60u;
label_593e60:
    // 0x593e60: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x593E60u;
    SET_GPR_U32(ctx, 31, 0x593E68u);
    ctx->pc = 0x593E64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x593E60u;
    // 0x593e64: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x593E60u, 0x593E68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x593E68u;
label_593e68:
    // 0x593e68: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x593e68u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x593e6c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x593e6cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x593e70: 0xc7ac0014  lwc1        $f12, 0x14($sp)
    ctx->pc = 0x593e70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x593e74: 0xc7ad0010  lwc1        $f13, 0x10($sp)
    ctx->pc = 0x593e74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x593e78: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x593E78u;
    SET_GPR_U32(ctx, 31, 0x593E80u);
    ctx->pc = 0x593E7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x593E78u;
    // 0x593e7c: 0x46010501  sub.s       $f20, $f0, $f1 (Delay Slot)
    ctx->f[20] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x593E78u, 0x593E80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x593E80u;
label_593e80:
    // 0x593e80: 0x8f8396d8  lw          $v1, -0x6928($gp)
    ctx->pc = 0x593e80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940376)));
    // 0x593e84: 0x4615a528  max.s       $f20, $f20, $f21
    ctx->pc = 0x593e84u;
    ctx->f[20] = std::max(ctx->f[20], ctx->f[21]);
    // 0x593e88: 0x3c050080  lui         $a1, 0x80
    ctx->pc = 0x593e88u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)128 << 16));
    // 0x593e8c: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x593e8cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x593e90: 0x452821  addu        $a1, $v0, $a1
    ctx->pc = 0x593e90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x593e94: 0xac62003c  sw          $v0, 0x3C($v1)
    ctx->pc = 0x593e94u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 60), GPR_U32(ctx, 2));
    // 0x593e98: 0xc1fceac  jal         func_7F3AB0
    ctx->pc = 0x593E98u;
    SET_GPR_U32(ctx, 31, 0x593EA0u);
    ctx->pc = 0x593E9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x593E98u;
    // 0x593e9c: 0x24640030  addiu       $a0, $v1, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3AB0u, 0x593E98u, 0x593EA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x593EA0u;
label_593ea0:
    // 0x593ea0: 0x8f8296d8  lw          $v0, -0x6928($gp)
    ctx->pc = 0x593ea0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940376)));
    // 0x593ea4: 0xe4550038  swc1        $f21, 0x38($v0)
    ctx->pc = 0x593ea4u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 56), bits); }
    // 0x593ea8: 0x8f8396d8  lw          $v1, -0x6928($gp)
    ctx->pc = 0x593ea8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940376)));
label_593eac:
    // 0x593eac: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x593eacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x593eb0: 0x90620040  lbu         $v0, 0x40($v1)
    ctx->pc = 0x593eb0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 64)));
label_593eb4:
    // 0x593eb4: 0x50440006  beql        $v0, $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x593EB4u;
    {
        const bool branch_taken_0x593eb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x593eb4) {
            ctx->pc = 0x593EB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x593EB4u;
            // 0x593eb8: 0x8f849e80  lw          $a0, -0x6180($gp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942336)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x593ED0u;
            goto label_593ed0;
        }
    }
    ctx->pc = 0x593EBCu;
    // 0x593ebc: 0x90620041  lbu         $v0, 0x41($v1)
    ctx->pc = 0x593ebcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 65)));
    // 0x593ec0: 0x54440047  bnel        $v0, $a0, . + 4 + (0x47 << 2)
    ctx->pc = 0x593EC0u;
    {
        const bool branch_taken_0x593ec0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x593ec0) {
            ctx->pc = 0x593EC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x593EC0u;
            // 0x593ec4: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x593FE0u;
            goto label_593fe0;
        }
    }
    ctx->pc = 0x593EC8u;
    // 0x593ec8: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x593ec8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x593ecc: 0x8c8475f0  lw          $a0, 0x75F0($a0)
    ctx->pc = 0x593eccu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9075F0u));
label_593ed0:
    // 0x593ed0: 0x50800038  beql        $a0, $zero, . + 4 + (0x38 << 2)
    ctx->pc = 0x593ED0u;
    {
        const bool branch_taken_0x593ed0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x593ed0) {
            ctx->pc = 0x593ED4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x593ED0u;
            // 0x593ed4: 0x3c04008c  lui         $a0, 0x8C (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)140 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x593FB4u;
            goto label_593fb4;
        }
    }
    ctx->pc = 0x593ED8u;
    // 0x593ed8: 0xc18cd60  jal         func_633580
    ctx->pc = 0x593ED8u;
    SET_GPR_U32(ctx, 31, 0x593EE0u);
    ctx->pc = 0x633580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x633580u, 0x593ED8u, 0x593EE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x593EE0u;
label_593ee0:
    // 0x593ee0: 0x10400033  beqz        $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x593EE0u;
    {
        const bool branch_taken_0x593ee0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x593EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x593EE0u;
        // 0x593ee4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x593ee0) {
            ctx->pc = 0x593FB0u;
            goto label_593fb0;
        }
    }
    ctx->pc = 0x593EE8u;
    // 0x593ee8: 0xc147552  jal         func_51D548
    ctx->pc = 0x593EE8u;
    SET_GPR_U32(ctx, 31, 0x593EF0u);
    ctx->pc = 0x593EECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x593EE8u;
    // 0x593eec: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D548u, 0x593EE8u, 0x593EF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x593EF0u;
label_593ef0:
    // 0x593ef0: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x593ef0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x593ef4: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x593EF4u;
    SET_GPR_U32(ctx, 31, 0x593EFCu);
    ctx->pc = 0x593EF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x593EF4u;
    // 0x593ef8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x593EF4u, 0x593EFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x593EFCu;
label_593efc:
    // 0x593efc: 0x3c013e99  lui         $at, 0x3E99
    ctx->pc = 0x593efcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16025 << 16));
    // 0x593f00: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x593f00u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x593f04: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x593f04u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x593f08: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x593f08u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x593f0c: 0x34210001  ori         $at, $at, 0x1
    ctx->pc = 0x593f0cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)1);
    // 0x593f10: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x593f10u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x593f14: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x593f14u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x593f18: 0x46020042  mul.s       $f1, $f0, $f2
    ctx->pc = 0x593f18u;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x593f1c: 0x4601a036  c.le.s      $f20, $f1
    ctx->pc = 0x593f1cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x593f20: 0x0  nop
    ctx->pc = 0x593f20u;
    // NOP
    // 0x593f24: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x593F24u;
    {
        const bool branch_taken_0x593f24 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x593F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x593F24u;
        // 0x593f28: 0x3c04008c  lui         $a0, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x593f24) {
            ctx->pc = 0x593F3Cu;
            goto label_593f3c;
        }
    }
    ctx->pc = 0x593F2Cu;
    // 0x593f2c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x593f2cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x593f30: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x593f30u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x593f34: 0x46000d06  mov.s       $f20, $f1
    ctx->pc = 0x593f34u;
    ctx->f[20] = FPU_MOV_S(ctx->f[1]);
    // 0x593f38: 0x4600a529  min.s       $f20, $f20, $f0
    ctx->pc = 0x593f38u;
    ctx->f[20] = std::min(ctx->f[20], ctx->f[0]);
label_593f3c:
    // 0x593f3c: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x593f3cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x593f40: 0x24829068  addiu       $v0, $a0, -0x6F98
    ctx->pc = 0x593f40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294938728));
    // 0x593f44: 0x24a39078  addiu       $v1, $a1, -0x6F88
    ctx->pc = 0x593f44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938744));
    // 0x593f48: 0xc447000c  lwc1        $f7, 0xC($v0)
    ctx->pc = 0x593f48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x593f4c: 0xc4450004  lwc1        $f5, 0x4($v0)
    ctx->pc = 0x593f4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x593f50: 0xc4440008  lwc1        $f4, 0x8($v0)
    ctx->pc = 0x593f50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x593f54: 0xc4869068  lwc1        $f6, -0x6F98($a0)
    ctx->pc = 0x593f54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4294938728)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x593f58: 0xc4a29078  lwc1        $f2, -0x6F88($a1)
    ctx->pc = 0x593f58u;
    { uint32_t bits = FAST_READ32(0x8B9078u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x593f5c: 0xc463000c  lwc1        $f3, 0xC($v1)
    ctx->pc = 0x593f5cu;
    { uint32_t bits = FAST_READ32(0x8B9084u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x593f60: 0xc4600004  lwc1        $f0, 0x4($v1)
    ctx->pc = 0x593f60u;
    { uint32_t bits = FAST_READ32(0x8B907Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x593f64: 0x46061081  sub.s       $f2, $f2, $f6
    ctx->pc = 0x593f64u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[6]);
    // 0x593f68: 0xc4610008  lwc1        $f1, 0x8($v1)
    ctx->pc = 0x593f68u;
    { uint32_t bits = FAST_READ32(0x8B9080u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x593f6c: 0x460718c1  sub.s       $f3, $f3, $f7
    ctx->pc = 0x593f6cu;
    ctx->f[3] = FPU_SUB_S(ctx->f[3], ctx->f[7]);
    // 0x593f70: 0x46050001  sub.s       $f0, $f0, $f5
    ctx->pc = 0x593f70u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[5]);
    // 0x593f74: 0x8f8296d8  lw          $v0, -0x6928($gp)
    ctx->pc = 0x593f74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940376)));
    // 0x593f78: 0x46040841  sub.s       $f1, $f1, $f4
    ctx->pc = 0x593f78u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[4]);
    // 0x593f7c: 0x46141082  mul.s       $f2, $f2, $f20
    ctx->pc = 0x593f7cu;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[20]);
    // 0x593f80: 0x461418c2  mul.s       $f3, $f3, $f20
    ctx->pc = 0x593f80u;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[20]);
    // 0x593f84: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x593f84u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x593f88: 0x46140842  mul.s       $f1, $f1, $f20
    ctx->pc = 0x593f88u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[20]);
    // 0x593f8c: 0x46023180  add.s       $f6, $f6, $f2
    ctx->pc = 0x593f8cu;
    ctx->f[6] = FPU_ADD_S(ctx->f[6], ctx->f[2]);
    // 0x593f90: 0x46002940  add.s       $f5, $f5, $f0
    ctx->pc = 0x593f90u;
    ctx->f[5] = FPU_ADD_S(ctx->f[5], ctx->f[0]);
    // 0x593f94: 0x46012100  add.s       $f4, $f4, $f1
    ctx->pc = 0x593f94u;
    ctx->f[4] = FPU_ADD_S(ctx->f[4], ctx->f[1]);
    // 0x593f98: 0x460339c0  add.s       $f7, $f7, $f3
    ctx->pc = 0x593f98u;
    ctx->f[7] = FPU_ADD_S(ctx->f[7], ctx->f[3]);
    // 0x593f9c: 0xe4460044  swc1        $f6, 0x44($v0)
    ctx->pc = 0x593f9cu;
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 68), bits); }
    // 0x593fa0: 0xe4450048  swc1        $f5, 0x48($v0)
    ctx->pc = 0x593fa0u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 72), bits); }
    // 0x593fa4: 0xe444004c  swc1        $f4, 0x4C($v0)
    ctx->pc = 0x593fa4u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 76), bits); }
    // 0x593fa8: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x593FA8u;
    {
        const bool branch_taken_0x593fa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x593FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x593FA8u;
        // 0x593fac: 0xe4470050  swc1        $f7, 0x50($v0) (Delay Slot)
        { float f = ctx->f[7]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 80), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x593fa8) {
            ctx->pc = 0x593FDCu;
            goto label_593fdc;
        }
    }
    ctx->pc = 0x593FB0u;
label_593fb0:
    // 0x593fb0: 0x3c04008c  lui         $a0, 0x8C
    ctx->pc = 0x593fb0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)140 << 16));
label_593fb4:
    // 0x593fb4: 0x8f8396d8  lw          $v1, -0x6928($gp)
    ctx->pc = 0x593fb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940376)));
    // 0x593fb8: 0x24829068  addiu       $v0, $a0, -0x6F98
    ctx->pc = 0x593fb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294938728));
    // 0x593fbc: 0xc4839068  lwc1        $f3, -0x6F98($a0)
    ctx->pc = 0x593fbcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4294938728)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x593fc0: 0xc440000c  lwc1        $f0, 0xC($v0)
    ctx->pc = 0x593fc0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x593fc4: 0xc4410004  lwc1        $f1, 0x4($v0)
    ctx->pc = 0x593fc4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x593fc8: 0xc4420008  lwc1        $f2, 0x8($v0)
    ctx->pc = 0x593fc8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x593fcc: 0xe4600050  swc1        $f0, 0x50($v1)
    ctx->pc = 0x593fccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 80), bits); }
    // 0x593fd0: 0xe4630044  swc1        $f3, 0x44($v1)
    ctx->pc = 0x593fd0u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 68), bits); }
    // 0x593fd4: 0xe4610048  swc1        $f1, 0x48($v1)
    ctx->pc = 0x593fd4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 72), bits); }
    // 0x593fd8: 0xe462004c  swc1        $f2, 0x4C($v1)
    ctx->pc = 0x593fd8u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 76), bits); }
label_593fdc:
    // 0x593fdc: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x593fdcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_593fe0:
    // 0x593fe0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x593fe0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x593fe4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x593fe4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x593fe8: 0xc7b50058  lwc1        $f21, 0x58($sp)
    ctx->pc = 0x593fe8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x593fec: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x593fecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x593ff0: 0x3e00008  jr          $ra
    ctx->pc = 0x593FF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x593FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x593FF0u;
        // 0x593ff4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x593FF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x593FF8u;
}
