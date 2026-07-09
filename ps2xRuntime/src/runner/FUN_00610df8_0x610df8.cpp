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

// Function: FUN_00610df8
// Address: 0x610df8 - 0x610f58
void FUN_00610df8_0x610df8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00610df8_0x610df8");
#endif

    switch (ctx->pc) {
        case 0x610f10u: goto label_610f10;
        case 0x610f28u: goto label_610f28;
        case 0x610f3cu: goto label_610f3c;
        default: break;
    }

    ctx->pc = 0x610df8u;

    // 0x610df8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x610df8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x610dfc: 0x24020025  addiu       $v0, $zero, 0x25
    ctx->pc = 0x610dfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    // 0x610e00: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x610e00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x610e04: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x610e04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x610e08: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x610e08u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x610e0c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x610e0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x610e10: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x610e10u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x610e14: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x610e14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x610e18: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x610e18u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x610e1c: 0x8e23031c  lw          $v1, 0x31C($s1)
    ctx->pc = 0x610e1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x610e20: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x610e20u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x610e24: 0x10620021  beq         $v1, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x610E24u;
    {
        const bool branch_taken_0x610e24 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x610E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x610E24u;
        // 0x610e28: 0xe0302d  daddu       $a2, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x610e24) {
            ctx->pc = 0x610EACu;
            goto label_610eac;
        }
    }
    ctx->pc = 0x610E2Cu;
    // 0x610e2c: 0x28620026  slti        $v0, $v1, 0x26
    ctx->pc = 0x610e2cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)38) ? 1 : 0);
    // 0x610e30: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x610E30u;
    {
        const bool branch_taken_0x610e30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x610E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x610E30u;
        // 0x610e34: 0x24020016  addiu       $v0, $zero, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
        ctx->in_delay_slot = false;
        if (branch_taken_0x610e30) {
            ctx->pc = 0x610E6Cu;
            goto label_610e6c;
        }
    }
    ctx->pc = 0x610E38u;
    // 0x610e38: 0x1062001a  beq         $v1, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x610E38u;
    {
        const bool branch_taken_0x610e38 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x610E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x610E38u;
        // 0x610e3c: 0x28620017  slti        $v0, $v1, 0x17 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)23) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x610e38) {
            ctx->pc = 0x610EA4u;
            goto label_610ea4;
        }
    }
    ctx->pc = 0x610E40u;
    // 0x610e40: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x610E40u;
    {
        const bool branch_taken_0x610e40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x610E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x610E40u;
        // 0x610e44: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x610e40) {
            ctx->pc = 0x610E58u;
            goto label_610e58;
        }
    }
    ctx->pc = 0x610E48u;
    // 0x610e48: 0x10620014  beq         $v1, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x610E48u;
    {
        const bool branch_taken_0x610e48 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x610E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x610E48u;
        // 0x610e4c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x610e48) {
            ctx->pc = 0x610E9Cu;
            goto label_610e9c;
        }
    }
    ctx->pc = 0x610E50u;
    // 0x610e50: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x610E50u;
    {
        const bool branch_taken_0x610e50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x610E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x610E50u;
        // 0x610e54: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x610e50) {
            ctx->pc = 0x610F44u;
            goto label_610f44;
        }
    }
    ctx->pc = 0x610E58u;
label_610e58:
    // 0x610e58: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x610e58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x610e5c: 0x10620015  beq         $v1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x610E5Cu;
    {
        const bool branch_taken_0x610e5c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x610E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x610E5Cu;
        // 0x610e60: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x610e5c) {
            ctx->pc = 0x610EB4u;
            goto label_610eb4;
        }
    }
    ctx->pc = 0x610E64u;
    // 0x610e64: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x610E64u;
    {
        const bool branch_taken_0x610e64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x610E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x610E64u;
        // 0x610e68: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x610e64) {
            ctx->pc = 0x610F44u;
            goto label_610f44;
        }
    }
    ctx->pc = 0x610E6Cu;
label_610e6c:
    // 0x610e6c: 0x24020027  addiu       $v0, $zero, 0x27
    ctx->pc = 0x610e6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x610e70: 0x1062000e  beq         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x610E70u;
    {
        const bool branch_taken_0x610e70 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x610E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x610E70u;
        // 0x610e74: 0x28620027  slti        $v0, $v1, 0x27 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)39) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x610e70) {
            ctx->pc = 0x610EACu;
            goto label_610eac;
        }
    }
    ctx->pc = 0x610E78u;
    // 0x610e78: 0x5440000f  bnel        $v0, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x610E78u;
    {
        const bool branch_taken_0x610e78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x610e78) {
            ctx->pc = 0x610E7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x610E78u;
            // 0x610e7c: 0x8e070004  lw          $a3, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x610EB8u;
            goto label_610eb8;
        }
    }
    ctx->pc = 0x610E80u;
    // 0x610e80: 0x24020028  addiu       $v0, $zero, 0x28
    ctx->pc = 0x610e80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x610e84: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x610E84u;
    {
        const bool branch_taken_0x610e84 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x610E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x610E84u;
        // 0x610e88: 0x24020064  addiu       $v0, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x610e84) {
            ctx->pc = 0x610EACu;
            goto label_610eac;
        }
    }
    ctx->pc = 0x610E8Cu;
    // 0x610e8c: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x610E8Cu;
    {
        const bool branch_taken_0x610e8c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x610E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x610E8Cu;
        // 0x610e90: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x610e8c) {
            ctx->pc = 0x610EACu;
            goto label_610eac;
        }
    }
    ctx->pc = 0x610E94u;
    // 0x610e94: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x610E94u;
    {
        const bool branch_taken_0x610e94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x610E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x610E94u;
        // 0x610e98: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x610e94) {
            ctx->pc = 0x610F44u;
            goto label_610f44;
        }
    }
    ctx->pc = 0x610E9Cu;
label_610e9c:
    // 0x610e9c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x610E9Cu;
    {
        const bool branch_taken_0x610e9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x610EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x610E9Cu;
        // 0x610ea0: 0x8e070008  lw          $a3, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x610e9c) {
            ctx->pc = 0x610EB8u;
            goto label_610eb8;
        }
    }
    ctx->pc = 0x610EA4u;
label_610ea4:
    // 0x610ea4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x610EA4u;
    {
        const bool branch_taken_0x610ea4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x610EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x610EA4u;
        // 0x610ea8: 0x8e07000c  lw          $a3, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x610ea4) {
            ctx->pc = 0x610EB8u;
            goto label_610eb8;
        }
    }
    ctx->pc = 0x610EACu;
label_610eac:
    // 0x610eac: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x610EACu;
    {
        const bool branch_taken_0x610eac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x610EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x610EACu;
        // 0x610eb0: 0x8e070004  lw          $a3, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x610eac) {
            ctx->pc = 0x610EB8u;
            goto label_610eb8;
        }
    }
    ctx->pc = 0x610EB4u;
label_610eb4:
    // 0x610eb4: 0x8e070020  lw          $a3, 0x20($s0)
    ctx->pc = 0x610eb4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_610eb8:
    // 0x610eb8: 0x1240001d  beqz        $s2, . + 4 + (0x1D << 2)
    ctx->pc = 0x610EB8u;
    {
        const bool branch_taken_0x610eb8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x610EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x610EB8u;
        // 0x610ebc: 0xc781c884  lwc1        $f1, -0x377C($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294953092)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x610eb8) {
            ctx->pc = 0x610F30u;
            goto label_610f30;
        }
    }
    ctx->pc = 0x610EC0u;
    // 0x610ec0: 0x3c013e35  lui         $at, 0x3E35
    ctx->pc = 0x610ec0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15925 << 16));
    // 0x610ec4: 0x34217d4b  ori         $at, $at, 0x7D4B
    ctx->pc = 0x610ec4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32075);
    // 0x610ec8: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x610ec8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x610ecc: 0xc62001cc  lwc1        $f0, 0x1CC($s1)
    ctx->pc = 0x610eccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x610ed0: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x610ed0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x610ed4: 0x3c013eeb  lui         $at, 0x3EEB
    ctx->pc = 0x610ed4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16107 << 16));
    // 0x610ed8: 0x3421851f  ori         $at, $at, 0x851F
    ctx->pc = 0x610ed8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)34079);
    // 0x610edc: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x610edcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x610ee0: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x610ee0u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
    // 0x610ee4: 0x46001836  c.le.s      $f3, $f0
    ctx->pc = 0x610ee4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x610ee8: 0x0  nop
    ctx->pc = 0x610ee8u;
    // NOP
    // 0x610eec: 0x45000010  bc1f        . + 4 + (0x10 << 2)
    ctx->pc = 0x610EECu;
    {
        const bool branch_taken_0x610eec = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x610EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x610EECu;
        // 0x610ef0: 0x2402002b  addiu       $v0, $zero, 0x2B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
        ctx->in_delay_slot = false;
        if (branch_taken_0x610eec) {
            ctx->pc = 0x610F30u;
            goto label_610f30;
        }
    }
    ctx->pc = 0x610EF4u;
    // 0x610ef4: 0x92230215  lbu         $v1, 0x215($s1)
    ctx->pc = 0x610ef4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 533)));
    // 0x610ef8: 0x1062000d  beq         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x610EF8u;
    {
        const bool branch_taken_0x610ef8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x610EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x610EF8u;
        // 0x610efc: 0x2402002c  addiu       $v0, $zero, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
        ctx->in_delay_slot = false;
        if (branch_taken_0x610ef8) {
            ctx->pc = 0x610F30u;
            goto label_610f30;
        }
    }
    ctx->pc = 0x610F00u;
    // 0x610f00: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x610F00u;
    {
        const bool branch_taken_0x610f00 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x610F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x610F00u;
        // 0x610f04: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x610f00) {
            ctx->pc = 0x610F30u;
            goto label_610f30;
        }
    }
    ctx->pc = 0x610F08u;
    // 0x610f08: 0xc18317c  jal         func_60C5F0
    ctx->pc = 0x610F08u;
    SET_GPR_U32(ctx, 31, 0x610F10u);
    ctx->pc = 0x610F0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x610F08u;
    // 0x610f0c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60C5F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60C5F0u, 0x610F08u, 0x610F10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x610F10u;
label_610f10:
    // 0x610f10: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x610f10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x610f14: 0x14430007  bne         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x610F14u;
    {
        const bool branch_taken_0x610f14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x610F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x610F14u;
        // 0x610f18: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x610f14) {
            ctx->pc = 0x610F34u;
            goto label_610f34;
        }
    }
    ctx->pc = 0x610F1Cu;
    // 0x610f1c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x610f1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x610f20: 0xc1832b0  jal         func_60CAC0
    ctx->pc = 0x610F20u;
    SET_GPR_U32(ctx, 31, 0x610F28u);
    ctx->pc = 0x610F24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x610F20u;
    // 0x610f24: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60CAC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60CAC0u, 0x610F20u, 0x610F28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x610F28u;
label_610f28:
    // 0x610f28: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x610F28u;
    {
        const bool branch_taken_0x610f28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x610F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x610F28u;
        // 0x610f2c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x610f28) {
            ctx->pc = 0x610F40u;
            goto label_610f40;
        }
    }
    ctx->pc = 0x610F30u;
label_610f30:
    // 0x610f30: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x610f30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_610f34:
    // 0x610f34: 0xc183328  jal         func_60CCA0
    ctx->pc = 0x610F34u;
    SET_GPR_U32(ctx, 31, 0x610F3Cu);
    ctx->pc = 0x610F38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x610F34u;
    // 0x610f38: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60CCA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60CCA0u, 0x610F34u, 0x610F3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x610F3Cu;
label_610f3c:
    // 0x610f3c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x610f3cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_610f40:
    // 0x610f40: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x610f40u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_610f44:
    // 0x610f44: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x610f44u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x610f48: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x610f48u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x610f4c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x610f4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x610f50: 0x3e00008  jr          $ra
    ctx->pc = 0x610F50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x610F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x610F50u;
        // 0x610f54: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x610F50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x610F58u;
}
