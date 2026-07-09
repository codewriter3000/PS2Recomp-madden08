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

// Function: sub_0021FBB0
// Address: 0x21fbb0 - 0x21fd90
void sub_0021FBB0_0x21fbb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021FBB0_0x21fbb0");
#endif

    switch (ctx->pc) {
        case 0x21fbecu: goto label_21fbec;
        case 0x21fc2cu: goto label_21fc2c;
        case 0x21fc48u: goto label_21fc48;
        case 0x21fc64u: goto label_21fc64;
        case 0x21fc98u: goto label_21fc98;
        case 0x21fcecu: goto label_21fcec;
        case 0x21fd14u: goto label_21fd14;
        case 0x21fd60u: goto label_21fd60;
        default: break;
    }

    ctx->pc = 0x21fbb0u;

    // 0x21fbb0: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x21fbb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x21fbb4: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x21fbb4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x21fbb8: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x21fbb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x21fbbc: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x21fbbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x21fbc0: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x21fbc0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21fbc4: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x21fbc4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21fbc8: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x21fbc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x21fbcc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x21fbccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21fbd0: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x21fbd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x21fbd4: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x21fbd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x21fbd8: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x21fbd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x21fbdc: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x21fbdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x21fbe0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x21fbe0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x21fbe4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x21FBE4u;
    SET_GPR_U32(ctx, 31, 0x21FBECu);
    ctx->pc = 0x21FBE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21FBE4u;
    // 0x21fbe8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x21FBE4u, 0x21FBECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21FBECu;
label_21fbec:
    // 0x21fbec: 0x2404001f  addiu       $a0, $zero, 0x1F
    ctx->pc = 0x21fbecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x21fbf0: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x21fbf0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x21fbf4: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x21fbf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x21fbf8: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x21fbf8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x21fbfc: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x21fbfcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x21fc00: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x21fc00u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x21fc04: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x21fc04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x21fc08: 0x24a51928  addiu       $a1, $a1, 0x1928
    ctx->pc = 0x21fc08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6440));
    // 0x21fc0c: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x21fc0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x21fc10: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21fc10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21fc14: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x21fc14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x21fc18: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x21fc18u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21fc1c: 0xafa0001c  sw          $zero, 0x1C($sp)
    ctx->pc = 0x21fc1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
    // 0x21fc20: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x21fc20u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21fc24: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21FC24u;
    SET_GPR_U32(ctx, 31, 0x21FC2Cu);
    ctx->pc = 0x21FC28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21FC24u;
    // 0x21fc28: 0x240402d  daddu       $t0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21FC24u, 0x21FC2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21FC2Cu;
label_21fc2c:
    // 0x21fc2c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21fc2cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21fc30: 0x1600003f  bnez        $s0, . + 4 + (0x3F << 2)
    ctx->pc = 0x21FC30u;
    {
        const bool branch_taken_0x21fc30 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x21FC34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21FC30u;
        // 0x21fc34: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21fc30) {
            ctx->pc = 0x21FD30u;
            goto label_21fd30;
        }
    }
    ctx->pc = 0x21FC38u;
    // 0x21fc38: 0x3c160014  lui         $s6, 0x14
    ctx->pc = 0x21fc38u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)20 << 16));
    // 0x21fc3c: 0x3c150014  lui         $s5, 0x14
    ctx->pc = 0x21fc3cu;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)20 << 16));
    // 0x21fc40: 0x3c140014  lui         $s4, 0x14
    ctx->pc = 0x21fc40u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)20 << 16));
    // 0x21fc44: 0x0  nop
    ctx->pc = 0x21fc44u;
    // NOP
label_21fc48:
    // 0x21fc48: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21fc48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21fc4c: 0x26c51978  addiu       $a1, $s6, 0x1978
    ctx->pc = 0x21fc4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 6520));
    // 0x21fc50: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x21fc50u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21fc54: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x21fc54u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x21fc58: 0x27a80014  addiu       $t0, $sp, 0x14
    ctx->pc = 0x21fc58u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x21fc5c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21FC5Cu;
    SET_GPR_U32(ctx, 31, 0x21FC64u);
    ctx->pc = 0x21FC60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21FC5Cu;
    // 0x21fc60: 0x27a90018  addiu       $t1, $sp, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21FC5Cu, 0x21FC64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21FC64u;
label_21fc64:
    // 0x21fc64: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21fc64u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21fc68: 0x16000030  bnez        $s0, . + 4 + (0x30 << 2)
    ctx->pc = 0x21FC68u;
    {
        const bool branch_taken_0x21fc68 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x21FC6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21FC68u;
        // 0x21fc6c: 0x8fa30010  lw          $v1, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21fc68) {
            ctx->pc = 0x21FD2Cu;
            goto label_21fd2c;
        }
    }
    ctx->pc = 0x21FC70u;
    // 0x21fc70: 0x3c020014  lui         $v0, 0x14
    ctx->pc = 0x21fc70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20 << 16));
    // 0x21fc74: 0x24511bb0  addiu       $s1, $v0, 0x1BB0
    ctx->pc = 0x21fc74u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 7088));
    // 0x21fc78: 0x8fa80018  lw          $t0, 0x18($sp)
    ctx->pc = 0x21fc78u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x21fc7c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x21fc7cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x21fc80: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21fc80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21fc84: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x21fc84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x21fc88: 0x26a51508  addiu       $a1, $s5, 0x1508
    ctx->pc = 0x21fc88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 5384));
    // 0x21fc8c: 0x8c660000  lw          $a2, 0x0($v1)
    ctx->pc = 0x21fc8cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x21fc90: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21FC90u;
    SET_GPR_U32(ctx, 31, 0x21FC98u);
    ctx->pc = 0x21FC94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21FC90u;
    // 0x21fc94: 0x27a7001c  addiu       $a3, $sp, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21FC90u, 0x21FC98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21FC98u;
label_21fc98:
    // 0x21fc98: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21fc98u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21fc9c: 0x16000023  bnez        $s0, . + 4 + (0x23 << 2)
    ctx->pc = 0x21FC9Cu;
    {
        const bool branch_taken_0x21fc9c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x21FCA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21FC9Cu;
        // 0x21fca0: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21fc9c) {
            ctx->pc = 0x21FD2Cu;
            goto label_21fd2c;
        }
    }
    ctx->pc = 0x21FCA4u;
    // 0x21fca4: 0x3c030014  lui         $v1, 0x14
    ctx->pc = 0x21fca4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20 << 16));
    // 0x21fca8: 0x8fa50014  lw          $a1, 0x14($sp)
    ctx->pc = 0x21fca8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x21fcac: 0x24681538  addiu       $t0, $v1, 0x1538
    ctx->pc = 0x21fcacu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), 5432));
    // 0x21fcb0: 0x8fa4001c  lw          $a0, 0x1C($sp)
    ctx->pc = 0x21fcb0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x21fcb4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x21fcb4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x21fcb8: 0x853823  subu        $a3, $a0, $a1
    ctx->pc = 0x21fcb8u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x21fcbc: 0x4e00005  bltz        $a3, . + 4 + (0x5 << 2)
    ctx->pc = 0x21FCBCu;
    {
        const bool branch_taken_0x21fcbc = (GPR_S32(ctx, 7) < 0);
        ctx->pc = 0x21FCC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21FCBCu;
        // 0x21fcc0: 0x513021  addu        $a2, $v0, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21fcbc) {
            ctx->pc = 0x21FCD4u;
            goto label_21fcd4;
        }
    }
    ctx->pc = 0x21FCC4u;
    // 0x21fcc4: 0x24030063  addiu       $v1, $zero, 0x63
    ctx->pc = 0x21fcc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x21fcc8: 0x28e20064  slti        $v0, $a3, 0x64
    ctx->pc = 0x21fcc8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)100) ? 1 : 0);
    // 0x21fccc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x21FCCCu;
    {
        const bool branch_taken_0x21fccc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21FCD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21FCCCu;
        // 0x21fcd0: 0x62380a  movz        $a3, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21fccc) {
            ctx->pc = 0x21FCD8u;
            goto label_21fcd8;
        }
    }
    ctx->pc = 0x21FCD4u;
label_21fcd4:
    // 0x21fcd4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x21fcd4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_21fcd8:
    // 0x21fcd8: 0x100282d  daddu       $a1, $t0, $zero
    ctx->pc = 0x21fcd8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21fcdc: 0x8cc60000  lw          $a2, 0x0($a2)
    ctx->pc = 0x21fcdcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x21fce0: 0x8fa80018  lw          $t0, 0x18($sp)
    ctx->pc = 0x21fce0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x21fce4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21FCE4u;
    SET_GPR_U32(ctx, 31, 0x21FCECu);
    ctx->pc = 0x21FCE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21FCE4u;
    // 0x21fce8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21FCE4u, 0x21FCECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21FCECu;
label_21fcec:
    // 0x21fcec: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21fcecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21fcf0: 0x1600000e  bnez        $s0, . + 4 + (0xE << 2)
    ctx->pc = 0x21FCF0u;
    {
        const bool branch_taken_0x21fcf0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x21FCF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21FCF0u;
        // 0x21fcf4: 0x8fa60018  lw          $a2, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21fcf0) {
            ctx->pc = 0x21FD2Cu;
            goto label_21fd2c;
        }
    }
    ctx->pc = 0x21FCF8u;
    // 0x21fcf8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21fcf8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21fcfc: 0x8fa70010  lw          $a3, 0x10($sp)
    ctx->pc = 0x21fcfcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21fd00: 0x268519b8  addiu       $a1, $s4, 0x19B8
    ctx->pc = 0x21fd00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 6584));
    // 0x21fd04: 0x8fa80014  lw          $t0, 0x14($sp)
    ctx->pc = 0x21fd04u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x21fd08: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x21fd08u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21fd0c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21FD0Cu;
    SET_GPR_U32(ctx, 31, 0x21FD14u);
    ctx->pc = 0x21FD10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21FD0Cu;
    // 0x21fd10: 0x240502d  daddu       $t2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21FD0Cu, 0x21FD14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21FD14u;
label_21fd14:
    // 0x21fd14: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21fd14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21fd18: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x21FD18u;
    {
        const bool branch_taken_0x21fd18 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x21FD1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21FD18u;
        // 0x21fd1c: 0x97a20004  lhu         $v0, 0x4($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21fd18) {
            ctx->pc = 0x21FD2Cu;
            goto label_21fd2c;
        }
    }
    ctx->pc = 0x21FD20u;
    // 0x21fd20: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x21fd20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x21fd24: 0x1000ffc8  b           . + 4 + (-0x38 << 2)
    ctx->pc = 0x21FD24u;
    {
        const bool branch_taken_0x21fd24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21FD28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21FD24u;
        // 0x21fd28: 0xa7a20004  sh          $v0, 0x4($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21fd24) {
            ctx->pc = 0x21FC48u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_21fc48;
        }
    }
    ctx->pc = 0x21FD2Cu;
label_21fd2c:
    // 0x21fd2c: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x21fd2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
label_21fd30:
    // 0x21fd30: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x21FD30u;
    {
        const bool branch_taken_0x21fd30 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x21FD34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21FD30u;
        // 0x21fd34: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21fd30) {
            ctx->pc = 0x21FD48u;
            goto label_21fd48;
        }
    }
    ctx->pc = 0x21FD38u;
    // 0x21fd38: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x21FD38u;
    {
        const bool branch_taken_0x21fd38 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x21FD3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21FD38u;
        // 0x21fd3c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21fd38) {
            ctx->pc = 0x21FD48u;
            goto label_21fd48;
        }
    }
    ctx->pc = 0x21FD40u;
    // 0x21fd40: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x21FD40u;
    {
        const bool branch_taken_0x21fd40 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x21FD44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21FD40u;
        // 0x21fd44: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21fd40) {
            ctx->pc = 0x21FD50u;
            goto label_21fd50;
        }
    }
    ctx->pc = 0x21FD48u;
label_21fd48:
    // 0x21fd48: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x21fd48u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21fd4c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x21fd4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_21fd50:
    // 0x21fd50: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x21FD50u;
    {
        const bool branch_taken_0x21fd50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x21FD54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21FD50u;
        // 0x21fd54: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21fd50) {
            ctx->pc = 0x21FD64u;
            goto label_21fd64;
        }
    }
    ctx->pc = 0x21FD58u;
    // 0x21fd58: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x21FD58u;
    SET_GPR_U32(ctx, 31, 0x21FD60u);
    ctx->pc = 0x21FD5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21FD58u;
    // 0x21fd5c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x21FD58u, 0x21FD60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21FD60u;
label_21fd60:
    // 0x21fd60: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x21fd60u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_21fd64:
    // 0x21fd64: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x21fd64u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x21fd68: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x21fd68u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x21fd6c: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x21fd6cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x21fd70: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x21fd70u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x21fd74: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x21fd74u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x21fd78: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x21fd78u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x21fd7c: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x21fd7cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x21fd80: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x21fd80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21fd84: 0x3e00008  jr          $ra
    ctx->pc = 0x21FD84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21FD88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21FD84u;
        // 0x21fd88: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21FD84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21FD8Cu;
    // 0x21fd8c: 0x0  nop
    ctx->pc = 0x21fd8cu;
    // NOP
}
