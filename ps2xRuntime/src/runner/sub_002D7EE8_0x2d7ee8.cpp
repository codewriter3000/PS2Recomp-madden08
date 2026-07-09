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

// Function: sub_002D7EE8
// Address: 0x2d7ee8 - 0x2d81b0
void sub_002D7EE8_0x2d7ee8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002D7EE8_0x2d7ee8");
#endif

    switch (ctx->pc) {
        case 0x2d7f18u: goto label_2d7f18;
        case 0x2d7f88u: goto label_2d7f88;
        case 0x2d8008u: goto label_2d8008;
        case 0x2d8068u: goto label_2d8068;
        case 0x2d80f8u: goto label_2d80f8;
        case 0x2d8140u: goto label_2d8140;
        case 0x2d8170u: goto label_2d8170;
        default: break;
    }

    ctx->pc = 0x2d7ee8u;

    // 0x2d7ee8: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x2d7ee8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d7eec: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x2d7eecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x2d7ef0: 0x80e30000  lb          $v1, 0x0($a3)
    ctx->pc = 0x2d7ef0u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x2d7ef4: 0x2444fcd9  addiu       $a0, $v0, -0x327
    ctx->pc = 0x2d7ef4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966489));
    // 0x2d7ef8: 0x40482d  daddu       $t1, $v0, $zero
    ctx->pc = 0x2d7ef8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d7efc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2d7efcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2d7f00: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x2d7f00u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2d7f04: 0x30420008  andi        $v0, $v0, 0x8
    ctx->pc = 0x2d7f04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
    // 0x2d7f08: 0x5040000b  beql        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x2D7F08u;
    {
        const bool branch_taken_0x2d7f08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d7f08) {
            ctx->pc = 0x2D7F0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D7F08u;
            // 0x2d7f0c: 0x80e50000  lb          $a1, 0x0($a3) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D7F38u;
            goto label_2d7f38;
        }
    }
    ctx->pc = 0x2D7F10u;
    // 0x2d7f10: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x2d7f10u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x2d7f14: 0x0  nop
    ctx->pc = 0x2d7f14u;
    // NOP
label_2d7f18:
    // 0x2d7f18: 0x80e20000  lb          $v0, 0x0($a3)
    ctx->pc = 0x2d7f18u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x2d7f1c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2d7f1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2d7f20: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x2d7f20u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2d7f24: 0x30630008  andi        $v1, $v1, 0x8
    ctx->pc = 0x2d7f24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8);
    // 0x2d7f28: 0x0  nop
    ctx->pc = 0x2d7f28u;
    // NOP
    // 0x2d7f2c: 0x5460fffa  bnel        $v1, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2D7F2Cu;
    {
        const bool branch_taken_0x2d7f2c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d7f2c) {
            ctx->pc = 0x2D7F30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D7F2Cu;
            // 0x2d7f30: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D7F18u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2d7f18;
        }
    }
    ctx->pc = 0x2D7F34u;
    // 0x2d7f34: 0x80e50000  lb          $a1, 0x0($a3)
    ctx->pc = 0x2d7f34u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
label_2d7f38:
    // 0x2d7f38: 0x2402002b  addiu       $v0, $zero, 0x2B
    ctx->pc = 0x2d7f38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
    // 0x2d7f3c: 0x14a20003  bne         $a1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2D7F3Cu;
    {
        const bool branch_taken_0x2d7f3c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x2D7F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D7F3Cu;
        // 0x2d7f40: 0x240a0001  addiu       $t2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d7f3c) {
            ctx->pc = 0x2D7F4Cu;
            goto label_2d7f4c;
        }
    }
    ctx->pc = 0x2D7F44u;
    // 0x2d7f44: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2D7F44u;
    {
        const bool branch_taken_0x2d7f44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D7F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D7F44u;
        // 0x2d7f48: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d7f44) {
            ctx->pc = 0x2D7F60u;
            goto label_2d7f60;
        }
    }
    ctx->pc = 0x2D7F4Cu;
label_2d7f4c:
    // 0x2d7f4c: 0x2402002d  addiu       $v0, $zero, 0x2D
    ctx->pc = 0x2d7f4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x2d7f50: 0x54a20004  bnel        $a1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2D7F50u;
    {
        const bool branch_taken_0x2d7f50 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x2d7f50) {
            ctx->pc = 0x2D7F54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D7F50u;
            // 0x2d7f54: 0x80e50000  lb          $a1, 0x0($a3) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D7F64u;
            goto label_2d7f64;
        }
    }
    ctx->pc = 0x2D7F58u;
    // 0x2d7f58: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x2d7f58u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x2d7f5c: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x2d7f5cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2d7f60:
    // 0x2d7f60: 0x80e50000  lb          $a1, 0x0($a3)
    ctx->pc = 0x2d7f60u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
label_2d7f64:
    // 0x2d7f64: 0x2524fcd9  addiu       $a0, $t1, -0x327
    ctx->pc = 0x2d7f64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), 4294966489));
    // 0x2d7f68: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x2d7f68u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2d7f6c: 0xa41821  addu        $v1, $a1, $a0
    ctx->pc = 0x2d7f6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x2d7f70: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x2d7f70u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2d7f74: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x2d7f74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x2d7f78: 0x5040000f  beql        $v0, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x2D7F78u;
    {
        const bool branch_taken_0x2d7f78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d7f78) {
            ctx->pc = 0x2D7F7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D7F78u;
            // 0x2d7f7c: 0x80e30000  lb          $v1, 0x0($a3) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D7FB8u;
            goto label_2d7fb8;
        }
    }
    ctx->pc = 0x2D7F80u;
    // 0x2d7f80: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x2d7f80u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x2d7f84: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x2d7f84u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_2d7f88:
    // 0x2d7f88: 0x24a3ffd0  addiu       $v1, $a1, -0x30
    ctx->pc = 0x2d7f88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967248));
    // 0x2d7f8c: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x2d7f8cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x2d7f90: 0x80e50000  lb          $a1, 0x0($a3)
    ctx->pc = 0x2d7f90u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x2d7f94: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x2d7f94u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2d7f98: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x2d7f98u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x2d7f9c: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x2d7f9cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x2d7fa0: 0xa41021  addu        $v0, $a1, $a0
    ctx->pc = 0x2d7fa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x2d7fa4: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x2d7fa4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2d7fa8: 0x30630004  andi        $v1, $v1, 0x4
    ctx->pc = 0x2d7fa8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x2d7fac: 0x1460fff6  bnez        $v1, . + 4 + (-0xA << 2)
    ctx->pc = 0x2D7FACu;
    {
        const bool branch_taken_0x2d7fac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D7FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D7FACu;
        // 0x2d7fb0: 0x46000840  add.s       $f1, $f1, $f0 (Delay Slot)
        ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d7fac) {
            ctx->pc = 0x2D7F88u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2d7f88;
        }
    }
    ctx->pc = 0x2D7FB4u;
    // 0x2d7fb4: 0x80e30000  lb          $v1, 0x0($a3)
    ctx->pc = 0x2d7fb4u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
label_2d7fb8:
    // 0x2d7fb8: 0x2402002e  addiu       $v0, $zero, 0x2E
    ctx->pc = 0x2d7fb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    // 0x2d7fbc: 0x54620022  bnel        $v1, $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x2D7FBCu;
    {
        const bool branch_taken_0x2d7fbc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2d7fbc) {
            ctx->pc = 0x2D7FC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D7FBCu;
            // 0x2d7fc0: 0x80e30000  lb          $v1, 0x0($a3) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D8048u;
            goto label_2d8048;
        }
    }
    ctx->pc = 0x2D7FC4u;
    // 0x2d7fc4: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x2d7fc4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x2d7fc8: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2d7fc8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2d7fcc: 0x80e50000  lb          $a1, 0x0($a3)
    ctx->pc = 0x2d7fccu;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x2d7fd0: 0x2526fcd9  addiu       $a2, $t1, -0x327
    ctx->pc = 0x2d7fd0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 9), 4294966489));
    // 0x2d7fd4: 0xc4427ce0  lwc1        $f2, 0x7CE0($v0)
    ctx->pc = 0x2d7fd4u;
    { uint32_t bits = FAST_READ32(0x177CE0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2d7fd8: 0x24447ce0  addiu       $a0, $v0, 0x7CE0
    ctx->pc = 0x2d7fd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 31968));
    // 0x2d7fdc: 0xa61821  addu        $v1, $a1, $a2
    ctx->pc = 0x2d7fdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x2d7fe0: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x2d7fe0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2d7fe4: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x2d7fe4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x2d7fe8: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x2D7FE8u;
    {
        const bool branch_taken_0x2d7fe8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D7FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D7FE8u;
        // 0x2d7fec: 0x24830044  addiu       $v1, $a0, 0x44 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 68));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d7fe8) {
            ctx->pc = 0x2D8044u;
            goto label_2d8044;
        }
    }
    ctx->pc = 0x2D7FF0u;
    // 0x2d7ff0: 0x83102b  sltu        $v0, $a0, $v1
    ctx->pc = 0x2d7ff0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x2d7ff4: 0x50400014  beql        $v0, $zero, . + 4 + (0x14 << 2)
    ctx->pc = 0x2D7FF4u;
    {
        const bool branch_taken_0x2d7ff4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d7ff4) {
            ctx->pc = 0x2D7FF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D7FF4u;
            // 0x2d7ff8: 0x80e30000  lb          $v1, 0x0($a3) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D8048u;
            goto label_2d8048;
        }
    }
    ctx->pc = 0x2D7FFCu;
    // 0x2d7ffc: 0xc0402d  daddu       $t0, $a2, $zero
    ctx->pc = 0x2d7ffcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d8000: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x2d8000u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d8004: 0x24a2ffd0  addiu       $v0, $a1, -0x30
    ctx->pc = 0x2d8004u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967248));
label_2d8008:
    // 0x2d8008: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x2d8008u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x2d800c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2d800cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2d8010: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x2d8010u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x2d8014: 0x80e50000  lb          $a1, 0x0($a3)
    ctx->pc = 0x2d8014u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x2d8018: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x2d8018u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x2d801c: 0xa81821  addu        $v1, $a1, $t0
    ctx->pc = 0x2d801cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 8)));
    // 0x2d8020: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x2d8020u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x2d8024: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x2d8024u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2d8028: 0xc4820000  lwc1        $f2, 0x0($a0)
    ctx->pc = 0x2d8028u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2d802c: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x2d802cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x2d8030: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2D8030u;
    {
        const bool branch_taken_0x2d8030 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D8034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8030u;
        // 0x2d8034: 0x46000840  add.s       $f1, $f1, $f0 (Delay Slot)
        ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d8030) {
            ctx->pc = 0x2D8044u;
            goto label_2d8044;
        }
    }
    ctx->pc = 0x2D8038u;
    // 0x2d8038: 0x86102b  sltu        $v0, $a0, $a2
    ctx->pc = 0x2d8038u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x2d803c: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x2D803Cu;
    {
        const bool branch_taken_0x2d803c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D8040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D803Cu;
        // 0x2d8040: 0x24a2ffd0  addiu       $v0, $a1, -0x30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967248));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d803c) {
            ctx->pc = 0x2D8008u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2d8008;
        }
    }
    ctx->pc = 0x2D8044u;
label_2d8044:
    // 0x2d8044: 0x80e30000  lb          $v1, 0x0($a3)
    ctx->pc = 0x2d8044u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
label_2d8048:
    // 0x2d8048: 0x2524fcd9  addiu       $a0, $t1, -0x327
    ctx->pc = 0x2d8048u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), 4294966489));
    // 0x2d804c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2d804cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2d8050: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x2d8050u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2d8054: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x2d8054u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x2d8058: 0x5040000b  beql        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x2D8058u;
    {
        const bool branch_taken_0x2d8058 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d8058) {
            ctx->pc = 0x2D805Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D8058u;
            // 0x2d805c: 0x80e40000  lb          $a0, 0x0($a3) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D8088u;
            goto label_2d8088;
        }
    }
    ctx->pc = 0x2D8060u;
    // 0x2d8060: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x2d8060u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x2d8064: 0x0  nop
    ctx->pc = 0x2d8064u;
    // NOP
label_2d8068:
    // 0x2d8068: 0x80e20000  lb          $v0, 0x0($a3)
    ctx->pc = 0x2d8068u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x2d806c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2d806cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2d8070: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x2d8070u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2d8074: 0x30630004  andi        $v1, $v1, 0x4
    ctx->pc = 0x2d8074u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x2d8078: 0x0  nop
    ctx->pc = 0x2d8078u;
    // NOP
    // 0x2d807c: 0x5460fffa  bnel        $v1, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2D807Cu;
    {
        const bool branch_taken_0x2d807c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d807c) {
            ctx->pc = 0x2D8080u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D807Cu;
            // 0x2d8080: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D8068u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2d8068;
        }
    }
    ctx->pc = 0x2D8084u;
    // 0x2d8084: 0x80e40000  lb          $a0, 0x0($a3)
    ctx->pc = 0x2d8084u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
label_2d8088:
    // 0x2d8088: 0x2528fcd9  addiu       $t0, $t1, -0x327
    ctx->pc = 0x2d8088u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 9), 4294966489));
    // 0x2d808c: 0x24060065  addiu       $a2, $zero, 0x65
    ctx->pc = 0x2d808cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
    // 0x2d8090: 0x882821  addu        $a1, $a0, $t0
    ctx->pc = 0x2d8090u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 8)));
    // 0x2d8094: 0x24830020  addiu       $v1, $a0, 0x20
    ctx->pc = 0x2d8094u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    // 0x2d8098: 0x90a20000  lbu         $v0, 0x0($a1)
    ctx->pc = 0x2d8098u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2d809c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x2d809cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x2d80a0: 0x82180a  movz        $v1, $a0, $v0
    ctx->pc = 0x2d80a0u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 4));
    // 0x2d80a4: 0x14660039  bne         $v1, $a2, . + 4 + (0x39 << 2)
    ctx->pc = 0x2D80A4u;
    {
        const bool branch_taken_0x2d80a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 6));
        if (branch_taken_0x2d80a4) {
            ctx->pc = 0x2D818Cu;
            goto label_2d818c;
        }
    }
    ctx->pc = 0x2D80ACu;
    // 0x2d80ac: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x2d80acu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x2d80b0: 0x80e50000  lb          $a1, 0x0($a3)
    ctx->pc = 0x2d80b0u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x2d80b4: 0xa81821  addu        $v1, $a1, $t0
    ctx->pc = 0x2d80b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 8)));
    // 0x2d80b8: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x2d80b8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2d80bc: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x2d80bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x2d80c0: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2D80C0u;
    {
        const bool branch_taken_0x2d80c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D80C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D80C0u;
        // 0x2d80c4: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d80c0) {
            ctx->pc = 0x2D80E0u;
            goto label_2d80e0;
        }
    }
    ctx->pc = 0x2D80C8u;
    // 0x2d80c8: 0x38a3002d  xori        $v1, $a1, 0x2D
    ctx->pc = 0x2d80c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) ^ (uint64_t)(uint16_t)45);
    // 0x2d80cc: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2d80ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2d80d0: 0x43480a  movz        $t1, $v0, $v1
    ctx->pc = 0x2d80d0u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 9, GPR_VEC(ctx, 2));
    // 0x2d80d4: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x2d80d4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x2d80d8: 0x80e50000  lb          $a1, 0x0($a3)
    ctx->pc = 0x2d80d8u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x2d80dc: 0xa81821  addu        $v1, $a1, $t0
    ctx->pc = 0x2d80dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 8)));
label_2d80e0:
    // 0x2d80e0: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x2d80e0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2d80e4: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x2d80e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x2d80e8: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x2D80E8u;
    {
        const bool branch_taken_0x2d80e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D80ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D80E8u;
        // 0x2d80ec: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d80e8) {
            ctx->pc = 0x2D811Cu;
            goto label_2d811c;
        }
    }
    ctx->pc = 0x2D80F0u;
    // 0x2d80f0: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x2d80f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2d80f4: 0x861018  mult        $v0, $a0, $a2
    ctx->pc = 0x2d80f4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_2d80f8:
    // 0x2d80f8: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x2d80f8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x2d80fc: 0x2442ffd0  addiu       $v0, $v0, -0x30
    ctx->pc = 0x2d80fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967248));
    // 0x2d8100: 0x452021  addu        $a0, $v0, $a1
    ctx->pc = 0x2d8100u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x2d8104: 0x80e50000  lb          $a1, 0x0($a3)
    ctx->pc = 0x2d8104u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x2d8108: 0xa81821  addu        $v1, $a1, $t0
    ctx->pc = 0x2d8108u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 8)));
    // 0x2d810c: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x2d810cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2d8110: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x2d8110u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x2d8114: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x2D8114u;
    {
        const bool branch_taken_0x2d8114 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D8118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8114u;
        // 0x2d8118: 0x861018  mult        $v0, $a0, $a2 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d8114) {
            ctx->pc = 0x2D80F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2d80f8;
        }
    }
    ctx->pc = 0x2D811Cu;
label_2d811c:
    // 0x2d811c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2d811cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2d8120: 0x51220001  beql        $t1, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x2D8120u;
    {
        const bool branch_taken_0x2d8120 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 2));
        if (branch_taken_0x2d8120) {
            ctx->pc = 0x2D8124u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D8120u;
            // 0x2d8124: 0x42023  negu        $a0, $a0 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D8128u;
            goto label_2d8128;
        }
    }
    ctx->pc = 0x2D8128u;
label_2d8128:
    // 0x2d8128: 0x481000c  bgez        $a0, . + 4 + (0xC << 2)
    ctx->pc = 0x2D8128u;
    {
        const bool branch_taken_0x2d8128 = (GPR_S32(ctx, 4) >= 0);
        if (branch_taken_0x2d8128) {
            ctx->pc = 0x2D815Cu;
            goto label_2d815c;
        }
    }
    ctx->pc = 0x2D8130u;
    // 0x2d8130: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x2d8130u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x2d8134: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x2d8134u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x2d8138: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x2d8138u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2d813c: 0x42023  negu        $a0, $a0
    ctx->pc = 0x2d813cu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 4)));
label_2d8140:
    // 0x2d8140: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x2d8140u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x2d8144: 0x0  nop
    ctx->pc = 0x2d8144u;
    // NOP
    // 0x2d8148: 0x0  nop
    ctx->pc = 0x2d8148u;
    // NOP
    // 0x2d814c: 0x0  nop
    ctx->pc = 0x2d814cu;
    // NOP
    // 0x2d8150: 0x0  nop
    ctx->pc = 0x2d8150u;
    // NOP
    // 0x2d8154: 0x1480fffa  bnez        $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2D8154u;
    {
        const bool branch_taken_0x2d8154 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D8158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8154u;
        // 0x2d8158: 0x46000842  mul.s       $f1, $f1, $f0 (Delay Slot)
        ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d8154) {
            ctx->pc = 0x2D8140u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2d8140;
        }
    }
    ctx->pc = 0x2D815Cu;
label_2d815c:
    // 0x2d815c: 0x1880000b  blez        $a0, . + 4 + (0xB << 2)
    ctx->pc = 0x2D815Cu;
    {
        const bool branch_taken_0x2d815c = (GPR_S32(ctx, 4) <= 0);
        if (branch_taken_0x2d815c) {
            ctx->pc = 0x2D818Cu;
            goto label_2d818c;
        }
    }
    ctx->pc = 0x2D8164u;
    // 0x2d8164: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x2d8164u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x2d8168: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x2d8168u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2d816c: 0x0  nop
    ctx->pc = 0x2d816cu;
    // NOP
label_2d8170:
    // 0x2d8170: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x2d8170u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x2d8174: 0x0  nop
    ctx->pc = 0x2d8174u;
    // NOP
    // 0x2d8178: 0x0  nop
    ctx->pc = 0x2d8178u;
    // NOP
    // 0x2d817c: 0x0  nop
    ctx->pc = 0x2d817cu;
    // NOP
    // 0x2d8180: 0x0  nop
    ctx->pc = 0x2d8180u;
    // NOP
    // 0x2d8184: 0x1c80fffa  bgtz        $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2D8184u;
    {
        const bool branch_taken_0x2d8184 = (GPR_S32(ctx, 4) > 0);
        ctx->pc = 0x2D8188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8184u;
        // 0x2d8188: 0x46000842  mul.s       $f1, $f1, $f0 (Delay Slot)
        ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d8184) {
            ctx->pc = 0x2D8170u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2d8170;
        }
    }
    ctx->pc = 0x2D818Cu;
label_2d818c:
    // 0x2d818c: 0x15400002  bnez        $t2, . + 4 + (0x2 << 2)
    ctx->pc = 0x2D818Cu;
    {
        const bool branch_taken_0x2d818c = (GPR_U64(ctx, 10) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D8190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D818Cu;
        // 0x2d8190: 0x46000806  mov.s       $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d818c) {
            ctx->pc = 0x2D8198u;
            goto label_2d8198;
        }
    }
    ctx->pc = 0x2D8194u;
    // 0x2d8194: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x2d8194u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
label_2d8198:
    // 0x2d8198: 0x3e00008  jr          $ra
    ctx->pc = 0x2D8198u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D8198u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D81A0u;
    // 0x2d81a0: 0x0  nop
    ctx->pc = 0x2d81a0u;
    // NOP
    // 0x2d81a4: 0x0  nop
    ctx->pc = 0x2d81a4u;
    // NOP
    // 0x2d81a8: 0x0  nop
    ctx->pc = 0x2d81a8u;
    // NOP
    // 0x2d81ac: 0x0  nop
    ctx->pc = 0x2d81acu;
    // NOP
}
