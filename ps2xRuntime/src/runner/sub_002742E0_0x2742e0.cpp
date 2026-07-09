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

// Function: sub_002742E0
// Address: 0x2742e0 - 0x2743e8
void sub_002742E0_0x2742e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002742E0_0x2742e0");
#endif

    switch (ctx->pc) {
        case 0x2742f8u: goto label_2742f8;
        case 0x274308u: goto label_274308;
        case 0x27432cu: goto label_27432c;
        case 0x2743a4u: goto label_2743a4;
        case 0x2743c8u: goto label_2743c8;
        default: break;
    }

    ctx->pc = 0x2742e0u;

    // 0x2742e0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2742e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2742e4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2742e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x2742e8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2742e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x2742ec: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2742ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2742f0: 0xc19ded0  jal         func_677B40
    ctx->pc = 0x2742F0u;
    SET_GPR_U32(ctx, 31, 0x2742F8u);
    ctx->pc = 0x677B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x677B40u, 0x2742F0u, 0x2742F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2742F8u;
label_2742f8:
    // 0x2742f8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2742F8u;
    {
        const bool branch_taken_0x2742f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2742FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2742F8u;
        // 0x2742fc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2742f8) {
            ctx->pc = 0x274310u;
            goto label_274310;
        }
    }
    ctx->pc = 0x274300u;
    // 0x274300: 0xc070be2  jal         func_1C2F88
    ctx->pc = 0x274300u;
    SET_GPR_U32(ctx, 31, 0x274308u);
    ctx->pc = 0x274304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x274300u;
    // 0x274304: 0xa782f090  sh          $v0, -0xF70($gp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294963344), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C2F88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C2F88u, 0x274300u, 0x274308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x274308u;
label_274308:
    // 0x274308: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x274308u;
    {
        const bool branch_taken_0x274308 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27430Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x274308u;
        // 0x27430c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x274308) {
            ctx->pc = 0x2743D4u;
            goto label_2743d4;
        }
    }
    ctx->pc = 0x274310u;
label_274310:
    // 0x274310: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x274310u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x274314: 0x8c435610  lw          $v1, 0x5610($v0)
    ctx->pc = 0x274314u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x885610u));
    // 0x274318: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x274318u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27431c: 0x1460002c  bnez        $v1, . + 4 + (0x2C << 2)
    ctx->pc = 0x27431Cu;
    {
        const bool branch_taken_0x27431c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x274320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27431Cu;
        // 0x274320: 0x24505610  addiu       $s0, $v0, 0x5610 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 22032));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27431c) {
            ctx->pc = 0x2743D0u;
            goto label_2743d0;
        }
    }
    ctx->pc = 0x274324u;
    // 0x274324: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x274324u;
    SET_GPR_U32(ctx, 31, 0x27432Cu);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x274324u, 0x27432Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27432Cu;
label_27432c:
    // 0x27432c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x27432cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x274330: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x274330u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x274334: 0x2483ffff  addiu       $v1, $a0, -0x1
    ctx->pc = 0x274334u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x274338: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x274338u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x27433c: 0x2c630002  sltiu       $v1, $v1, 0x2
    ctx->pc = 0x27433cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x274340: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x274340u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x274344: 0xae205610  sw          $zero, 0x5610($s1)
    ctx->pc = 0x274344u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 22032), GPR_U32(ctx, 0));
    // 0x274348: 0xa6000004  sh          $zero, 0x4($s0)
    ctx->pc = 0x274348u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x27434c: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x27434cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x274350: 0x14600016  bnez        $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x274350u;
    {
        const bool branch_taken_0x274350 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x274354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x274350u;
        // 0x274354: 0xa7a00000  sh          $zero, 0x0($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x274350) {
            ctx->pc = 0x2743ACu;
            goto label_2743ac;
        }
    }
    ctx->pc = 0x274358u;
    // 0x274358: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x274358u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x27435c: 0x10820013  beq         $a0, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x27435Cu;
    {
        const bool branch_taken_0x27435c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x274360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27435Cu;
        // 0x274360: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27435c) {
            ctx->pc = 0x2743ACu;
            goto label_2743ac;
        }
    }
    ctx->pc = 0x274364u;
    // 0x274364: 0x10820011  beq         $a0, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x274364u;
    {
        const bool branch_taken_0x274364 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x274368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x274364u;
        // 0x274368: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x274364) {
            ctx->pc = 0x2743ACu;
            goto label_2743ac;
        }
    }
    ctx->pc = 0x27436Cu;
    // 0x27436c: 0x1082000f  beq         $a0, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x27436Cu;
    {
        const bool branch_taken_0x27436c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x274370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27436Cu;
        // 0x274370: 0x24020016  addiu       $v0, $zero, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27436c) {
            ctx->pc = 0x2743ACu;
            goto label_2743ac;
        }
    }
    ctx->pc = 0x274374u;
    // 0x274374: 0x1082000d  beq         $a0, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x274374u;
    {
        const bool branch_taken_0x274374 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x274378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x274374u;
        // 0x274378: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x274374) {
            ctx->pc = 0x2743ACu;
            goto label_2743ac;
        }
    }
    ctx->pc = 0x27437Cu;
    // 0x27437c: 0x1082000b  beq         $a0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x27437Cu;
    {
        const bool branch_taken_0x27437c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x274380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27437Cu;
        // 0x274380: 0x3c050016  lui         $a1, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27437c) {
            ctx->pc = 0x2743ACu;
            goto label_2743ac;
        }
    }
    ctx->pc = 0x274384u;
    // 0x274384: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x274384u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x274388: 0x24a5efb8  addiu       $a1, $a1, -0x1048
    ctx->pc = 0x274388u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963128));
    // 0x27438c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x27438cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x274390: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x274390u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x274394: 0x24080007  addiu       $t0, $zero, 0x7
    ctx->pc = 0x274394u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x274398: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x274398u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x27439c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x27439Cu;
    SET_GPR_U32(ctx, 31, 0x2743A4u);
    ctx->pc = 0x2743A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27439Cu;
    // 0x2743a0: 0x240a0003  addiu       $t2, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x27439Cu, 0x2743A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2743A4u;
label_2743a4:
    // 0x2743a4: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x2743A4u;
    {
        const bool branch_taken_0x2743a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2743A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2743A4u;
        // 0x2743a8: 0x97a20000  lhu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2743a4) {
            ctx->pc = 0x2743CCu;
            goto label_2743cc;
        }
    }
    ctx->pc = 0x2743ACu;
label_2743ac:
    // 0x2743ac: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x2743acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x2743b0: 0x26265610  addiu       $a2, $s1, 0x5610
    ctx->pc = 0x2743b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 22032));
    // 0x2743b4: 0x24a5f048  addiu       $a1, $a1, -0xFB8
    ctx->pc = 0x2743b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963272));
    // 0x2743b8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2743b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2743bc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x2743bcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2743c0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2743C0u;
    SET_GPR_U32(ctx, 31, 0x2743C8u);
    ctx->pc = 0x2743C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2743C0u;
    // 0x2743c4: 0x240803e0  addiu       $t0, $zero, 0x3E0 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 992));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2743C0u, 0x2743C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2743C8u;
label_2743c8:
    // 0x2743c8: 0x97a20000  lhu         $v0, 0x0($sp)
    ctx->pc = 0x2743c8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
label_2743cc:
    // 0x2743cc: 0xa782f090  sh          $v0, -0xF70($gp)
    ctx->pc = 0x2743ccu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294963344), (uint16_t)GPR_U32(ctx, 2));
label_2743d0:
    // 0x2743d0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2743d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2743d4:
    // 0x2743d4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2743d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2743d8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2743d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2743dc: 0x3e00008  jr          $ra
    ctx->pc = 0x2743DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2743E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2743DCu;
        // 0x2743e0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2743DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2743E4u;
    // 0x2743e4: 0x0  nop
    ctx->pc = 0x2743e4u;
    // NOP
}
