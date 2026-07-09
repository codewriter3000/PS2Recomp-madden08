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

// Function: FUN_00435f48
// Address: 0x435f48 - 0x436130
void FUN_00435f48_0x435f48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00435f48_0x435f48");
#endif

    switch (ctx->pc) {
        case 0x435fd0u: goto label_435fd0;
        case 0x4360c8u: goto label_4360c8;
        case 0x436104u: goto label_436104;
        default: break;
    }

    ctx->pc = 0x435f48u;

    // 0x435f48: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x435f48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x435f4c: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x435f4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x435f50: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x435f50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x435f54: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x435f54u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x435f58: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x435f58u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x435f5c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x435f5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x435f60: 0x2023018  mult        $a2, $s0, $v0
    ctx->pc = 0x435f60u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x435f64: 0x246788e0  addiu       $a3, $v1, -0x7720
    ctx->pc = 0x435f64u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936800));
    // 0x435f68: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x435f68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x435f6c: 0x24e5001c  addiu       $a1, $a3, 0x1C
    ctx->pc = 0x435f6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), 28));
    // 0x435f70: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x435f70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x435f74: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x435f74u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x435f78: 0x60902d  daddu       $s2, $v1, $zero
    ctx->pc = 0x435f78u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x435f7c: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x435f7cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x435f80: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x435f80u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x435f84: 0xc52021  addu        $a0, $a2, $a1
    ctx->pc = 0x435f84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x435f88: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x435f88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x435f8c: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x435f8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x435f90: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x435F90u;
    {
        const bool branch_taken_0x435f90 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x435F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x435F90u;
        // 0x435f94: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x435f90) {
            ctx->pc = 0x435FD8u;
            goto label_435fd8;
        }
    }
    ctx->pc = 0x435F98u;
    // 0x435f98: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x435F98u;
    {
        const bool branch_taken_0x435f98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x435f98) {
            ctx->pc = 0x435F9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x435F98u;
            // 0x435f9c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x435FB0u;
            goto label_435fb0;
        }
    }
    ctx->pc = 0x435FA0u;
    // 0x435fa0: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x435FA0u;
    {
        const bool branch_taken_0x435fa0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x435FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x435FA0u;
        // 0x435fa4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x435fa0) {
            ctx->pc = 0x435FC8u;
            goto label_435fc8;
        }
    }
    ctx->pc = 0x435FA8u;
    // 0x435fa8: 0x1000005d  b           . + 4 + (0x5D << 2)
    ctx->pc = 0x435FA8u;
    {
        const bool branch_taken_0x435fa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x435FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x435FA8u;
        // 0x435fac: 0x7bb10020  lq          $s1, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x435fa8) {
            ctx->pc = 0x436120u;
            goto label_436120;
        }
    }
    ctx->pc = 0x435FB0u;
label_435fb0:
    // 0x435fb0: 0x10620010  beq         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x435FB0u;
    {
        const bool branch_taken_0x435fb0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x435FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x435FB0u;
        // 0x435fb4: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x435fb0) {
            ctx->pc = 0x435FF4u;
            goto label_435ff4;
        }
    }
    ctx->pc = 0x435FB8u;
    // 0x435fb8: 0x1062004e  beq         $v1, $v0, . + 4 + (0x4E << 2)
    ctx->pc = 0x435FB8u;
    {
        const bool branch_taken_0x435fb8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x435fb8) {
            ctx->pc = 0x4360F4u;
            goto label_4360f4;
        }
    }
    ctx->pc = 0x435FC0u;
    // 0x435fc0: 0x10000056  b           . + 4 + (0x56 << 2)
    ctx->pc = 0x435FC0u;
    {
        const bool branch_taken_0x435fc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x435FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x435FC0u;
        // 0x435fc4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x435fc0) {
            ctx->pc = 0x43611Cu;
            goto label_43611c;
        }
    }
    ctx->pc = 0x435FC8u;
label_435fc8:
    // 0x435fc8: 0xc10d84c  jal         func_436130
    ctx->pc = 0x435FC8u;
    SET_GPR_U32(ctx, 31, 0x435FD0u);
    ctx->pc = 0x435FCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x435FC8u;
    // 0x435fcc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x436130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x436130u, 0x435FC8u, 0x435FD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x435FD0u;
label_435fd0:
    // 0x435fd0: 0x10000052  b           . + 4 + (0x52 << 2)
    ctx->pc = 0x435FD0u;
    {
        const bool branch_taken_0x435fd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x435FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x435FD0u;
        // 0x435fd4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x435fd0) {
            ctx->pc = 0x43611Cu;
            goto label_43611c;
        }
    }
    ctx->pc = 0x435FD8u;
label_435fd8:
    // 0x435fd8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x435fd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x435fdc: 0xe61821  addu        $v1, $a3, $a2
    ctx->pc = 0x435fdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
    // 0x435fe0: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x435fe0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x435fe4: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x435fe4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x435fe8: 0xac600020  sw          $zero, 0x20($v1)
    ctx->pc = 0x435fe8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 32), GPR_U32(ctx, 0));
    // 0x435fec: 0x2402003c  addiu       $v0, $zero, 0x3C
    ctx->pc = 0x435fecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x435ff0: 0xac820024  sw          $v0, 0x24($a0)
    ctx->pc = 0x435ff0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 36), GPR_U32(ctx, 2));
label_435ff4:
    // 0x435ff4: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x435ff4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x435ff8: 0x264288e0  addiu       $v0, $s2, -0x7720
    ctx->pc = 0x435ff8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294936800));
    // 0x435ffc: 0x2031818  mult        $v1, $s0, $v1
    ctx->pc = 0x435ffcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x436000: 0x24420020  addiu       $v0, $v0, 0x20
    ctx->pc = 0x436000u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
    // 0x436004: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x436004u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x436008: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x436008u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x43600c: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x43600cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x436010: 0x2c82001e  sltiu       $v0, $a0, 0x1E
    ctx->pc = 0x436010u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)30) ? 1 : 0);
    // 0x436014: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x436014u;
    {
        const bool branch_taken_0x436014 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x436018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x436014u;
        // 0x436018: 0xac640000  sw          $a0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x436014) {
            ctx->pc = 0x436064u;
            goto label_436064;
        }
    }
    ctx->pc = 0x43601Cu;
    // 0x43601c: 0x4800006  bltz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x43601Cu;
    {
        const bool branch_taken_0x43601c = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x436020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43601Cu;
        // 0x436020: 0x41842  srl         $v1, $a0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43601c) {
            ctx->pc = 0x436038u;
            goto label_436038;
        }
    }
    ctx->pc = 0x436024u;
    // 0x436024: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x436024u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x436028: 0x0  nop
    ctx->pc = 0x436028u;
    // NOP
    // 0x43602c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x43602cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x436030: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x436030u;
    {
        const bool branch_taken_0x436030 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x436030) {
            ctx->pc = 0x436050u;
            goto label_436050;
        }
    }
    ctx->pc = 0x436038u;
label_436038:
    // 0x436038: 0x30820001  andi        $v0, $a0, 0x1
    ctx->pc = 0x436038u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x43603c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x43603cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x436040: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x436040u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x436044: 0x0  nop
    ctx->pc = 0x436044u;
    // NOP
    // 0x436048: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x436048u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x43604c: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x43604cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_436050:
    // 0x436050: 0x3c013d08  lui         $at, 0x3D08
    ctx->pc = 0x436050u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15624 << 16));
    // 0x436054: 0x34218889  ori         $at, $at, 0x8889
    ctx->pc = 0x436054u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)34953);
    // 0x436058: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x436058u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x43605c: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x43605Cu;
    {
        const bool branch_taken_0x43605c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x436060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43605Cu;
        // 0x436060: 0x46000b02  mul.s       $f12, $f1, $f0 (Delay Slot)
        ctx->f[12] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x43605c) {
            ctx->pc = 0x4360C0u;
            goto label_4360c0;
        }
    }
    ctx->pc = 0x436064u;
label_436064:
    // 0x436064: 0x4800006  bltz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x436064u;
    {
        const bool branch_taken_0x436064 = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x436068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x436064u;
        // 0x436068: 0x41842  srl         $v1, $a0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x436064) {
            ctx->pc = 0x436080u;
            goto label_436080;
        }
    }
    ctx->pc = 0x43606Cu;
    // 0x43606c: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x43606cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x436070: 0x0  nop
    ctx->pc = 0x436070u;
    // NOP
    // 0x436074: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x436074u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x436078: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x436078u;
    {
        const bool branch_taken_0x436078 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x436078) {
            ctx->pc = 0x436098u;
            goto label_436098;
        }
    }
    ctx->pc = 0x436080u;
label_436080:
    // 0x436080: 0x30820001  andi        $v0, $a0, 0x1
    ctx->pc = 0x436080u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x436084: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x436084u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x436088: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x436088u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x43608c: 0x0  nop
    ctx->pc = 0x43608cu;
    // NOP
    // 0x436090: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x436090u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x436094: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x436094u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_436098:
    // 0x436098: 0x3c0141f0  lui         $at, 0x41F0
    ctx->pc = 0x436098u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16880 << 16));
    // 0x43609c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x43609cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4360a0: 0x3c013d08  lui         $at, 0x3D08
    ctx->pc = 0x4360a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15624 << 16));
    // 0x4360a4: 0x34218889  ori         $at, $at, 0x8889
    ctx->pc = 0x4360a4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)34953);
    // 0x4360a8: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4360a8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4360ac: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x4360acu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x4360b0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4360b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4360b4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4360b4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4360b8: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x4360b8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x4360bc: 0x46000b01  sub.s       $f12, $f1, $f0
    ctx->pc = 0x4360bcu;
    ctx->f[12] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
label_4360c0:
    // 0x4360c0: 0xc10d84c  jal         func_436130
    ctx->pc = 0x4360C0u;
    SET_GPR_U32(ctx, 31, 0x4360C8u);
    ctx->pc = 0x4360C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4360C0u;
    // 0x4360c4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x436130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x436130u, 0x4360C0u, 0x4360C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4360C8u;
label_4360c8:
    // 0x4360c8: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x4360c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x4360cc: 0x264788e0  addiu       $a3, $s2, -0x7720
    ctx->pc = 0x4360ccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 18), 4294936800));
    // 0x4360d0: 0x2023018  mult        $a2, $s0, $v0
    ctx->pc = 0x4360d0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x4360d4: 0xe61821  addu        $v1, $a3, $a2
    ctx->pc = 0x4360d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
    // 0x4360d8: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x4360d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4360dc: 0x8c650020  lw          $a1, 0x20($v1)
    ctx->pc = 0x4360dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x4360e0: 0x8c820024  lw          $v0, 0x24($a0)
    ctx->pc = 0x4360e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
    // 0x4360e4: 0x54a2000d  bnel        $a1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x4360E4u;
    {
        const bool branch_taken_0x4360e4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x4360e4) {
            ctx->pc = 0x4360E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4360E4u;
            // 0x4360e8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x43611Cu;
            goto label_43611c;
        }
    }
    ctx->pc = 0x4360ECu;
    // 0x4360ec: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x4360ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4360f0: 0xac62001c  sw          $v0, 0x1C($v1)
    ctx->pc = 0x4360f0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 28), GPR_U32(ctx, 2));
label_4360f4:
    // 0x4360f4: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x4360f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x4360f8: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4360f8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4360fc: 0xc10d84c  jal         func_436130
    ctx->pc = 0x4360FCu;
    SET_GPR_U32(ctx, 31, 0x436104u);
    ctx->pc = 0x436100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4360FCu;
    // 0x436100: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x436130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x436130u, 0x4360FCu, 0x436104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x436104u;
label_436104:
    // 0x436104: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x436104u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x436108: 0x264388e0  addiu       $v1, $s2, -0x7720
    ctx->pc = 0x436108u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 4294936800));
    // 0x43610c: 0x2021018  mult        $v0, $s0, $v0
    ctx->pc = 0x43610cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x436110: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x436110u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x436114: 0xac60001c  sw          $zero, 0x1C($v1)
    ctx->pc = 0x436114u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 28), GPR_U32(ctx, 0));
    // 0x436118: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x436118u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_43611c:
    // 0x43611c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x43611cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_436120:
    // 0x436120: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x436120u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x436124: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x436124u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x436128: 0x3e00008  jr          $ra
    ctx->pc = 0x436128u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x43612Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x436128u;
        // 0x43612c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x436128u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x436130u;
}
