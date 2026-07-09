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

// Function: sub_00198920
// Address: 0x198920 - 0x198ce8
void sub_00198920_0x198920(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00198920_0x198920");
#endif

    switch (ctx->pc) {
        case 0x198974u: goto label_198974;
        case 0x198988u: goto label_198988;
        case 0x19899cu: goto label_19899c;
        case 0x1989b0u: goto label_1989b0;
        case 0x1989c0u: goto label_1989c0;
        case 0x1989d0u: goto label_1989d0;
        case 0x198a00u: goto label_198a00;
        case 0x198a28u: goto label_198a28;
        case 0x198a48u: goto label_198a48;
        case 0x198a68u: goto label_198a68;
        case 0x198aacu: goto label_198aac;
        case 0x198ae0u: goto label_198ae0;
        case 0x198b00u: goto label_198b00;
        case 0x198b48u: goto label_198b48;
        case 0x198b7cu: goto label_198b7c;
        case 0x198ba8u: goto label_198ba8;
        case 0x198bb8u: goto label_198bb8;
        case 0x198c1cu: goto label_198c1c;
        case 0x198c74u: goto label_198c74;
        default: break;
    }

    ctx->pc = 0x198920u;

    // 0x198920: 0x27bdf9a0  addiu       $sp, $sp, -0x660
    ctx->pc = 0x198920u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294965664));
    // 0x198924: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x198924u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x198928: 0x7fb00650  sq          $s0, 0x650($sp)
    ctx->pc = 0x198928u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1616), GPR_VEC(ctx, 16));
    // 0x19892c: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x19892cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x198930: 0xafa405a8  sw          $a0, 0x5A8($sp)
    ctx->pc = 0x198930u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1448), GPR_U32(ctx, 4));
    // 0x198934: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x198934u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
    // 0x198938: 0x7fb50600  sq          $s5, 0x600($sp)
    ctx->pc = 0x198938u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1536), GPR_VEC(ctx, 21));
    // 0x19893c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x19893cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x198940: 0x7fbe05d0  sq          $fp, 0x5D0($sp)
    ctx->pc = 0x198940u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1488), GPR_VEC(ctx, 30));
    // 0x198944: 0x3610ffff  ori         $s0, $s0, 0xFFFF
    ctx->pc = 0x198944u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    // 0x198948: 0x7fb10640  sq          $s1, 0x640($sp)
    ctx->pc = 0x198948u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1600), GPR_VEC(ctx, 17));
    // 0x19894c: 0x3c1effff  lui         $fp, 0xFFFF
    ctx->pc = 0x19894cu;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)65535 << 16));
    // 0x198950: 0x7fb20630  sq          $s2, 0x630($sp)
    ctx->pc = 0x198950u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1584), GPR_VEC(ctx, 18));
    // 0x198954: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x198954u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x198958: 0x7fb30620  sq          $s3, 0x620($sp)
    ctx->pc = 0x198958u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1568), GPR_VEC(ctx, 19));
    // 0x19895c: 0x7fb40610  sq          $s4, 0x610($sp)
    ctx->pc = 0x19895cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1552), GPR_VEC(ctx, 20));
    // 0x198960: 0x7fb605f0  sq          $s6, 0x5F0($sp)
    ctx->pc = 0x198960u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1520), GPR_VEC(ctx, 22));
    // 0x198964: 0x7fb705e0  sq          $s7, 0x5E0($sp)
    ctx->pc = 0x198964u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1504), GPR_VEC(ctx, 23));
    // 0x198968: 0xffbf05c0  sd          $ra, 0x5C0($sp)
    ctx->pc = 0x198968u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 1472), GPR_U64(ctx, 31));
    // 0x19896c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x19896Cu;
    SET_GPR_U32(ctx, 31, 0x198974u);
    ctx->pc = 0x198970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19896Cu;
    // 0x198970: 0x37deffff  ori         $fp, $fp, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 30) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x19896Cu, 0x198974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x198974u;
label_198974:
    // 0x198974: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x198974u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x198978: 0xafb00008  sw          $s0, 0x8($sp)
    ctx->pc = 0x198978u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 16));
    // 0x19897c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x19897cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x198980: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x198980u;
    SET_GPR_U32(ctx, 31, 0x198988u);
    ctx->pc = 0x198984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x198980u;
    // 0x198984: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x198980u, 0x198988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x198988u;
label_198988:
    // 0x198988: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x198988u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x19898c: 0xafb00018  sw          $s0, 0x18($sp)
    ctx->pc = 0x19898cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 16));
    // 0x198990: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x198990u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x198994: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x198994u;
    SET_GPR_U32(ctx, 31, 0x19899Cu);
    ctx->pc = 0x198998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x198994u;
    // 0x198998: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x198994u, 0x19899Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19899Cu;
label_19899c:
    // 0x19899c: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x19899cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1989a0: 0xafa005ac  sw          $zero, 0x5AC($sp)
    ctx->pc = 0x1989a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1452), GPR_U32(ctx, 0));
    // 0x1989a4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1989a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1989a8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x1989A8u;
    SET_GPR_U32(ctx, 31, 0x1989B0u);
    ctx->pc = 0x1989ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1989A8u;
    // 0x1989ac: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x1989A8u, 0x1989B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1989B0u;
label_1989b0:
    // 0x1989b0: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x1989b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1989b4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1989b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1989b8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x1989B8u;
    SET_GPR_U32(ctx, 31, 0x1989C0u);
    ctx->pc = 0x1989BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1989B8u;
    // 0x1989bc: 0x240602a8  addiu       $a2, $zero, 0x2A8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 680));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x1989B8u, 0x1989C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1989C0u;
label_1989c0:
    // 0x1989c0: 0x27a402f0  addiu       $a0, $sp, 0x2F0
    ctx->pc = 0x1989c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 752));
    // 0x1989c4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1989c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1989c8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x1989C8u;
    SET_GPR_U32(ctx, 31, 0x1989D0u);
    ctx->pc = 0x1989CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1989C8u;
    // 0x1989cc: 0x240602a8  addiu       $a2, $zero, 0x2A8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 680));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x1989C8u, 0x1989D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1989D0u;
label_1989d0:
    // 0x1989d0: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x1989d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x1989d4: 0xa7a00014  sh          $zero, 0x14($sp)
    ctx->pc = 0x1989d4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 20), (uint16_t)GPR_U32(ctx, 0));
    // 0x1989d8: 0xafbe0018  sw          $fp, 0x18($sp)
    ctx->pc = 0x1989d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 30));
    // 0x1989dc: 0x16a0000a  bnez        $s5, . + 4 + (0xA << 2)
    ctx->pc = 0x1989DCu;
    {
        const bool branch_taken_0x1989dc = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        ctx->pc = 0x1989E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1989DCu;
        // 0x1989e0: 0xafa0001c  sw          $zero, 0x1C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1989dc) {
            ctx->pc = 0x198A08u;
            goto label_198a08;
        }
    }
    ctx->pc = 0x1989E4u;
    // 0x1989e4: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x1989e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x1989e8: 0x8fa705ac  lw          $a3, 0x5AC($sp)
    ctx->pc = 0x1989e8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1452)));
    // 0x1989ec: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x1989ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1989f0: 0x24456b00  addiu       $a1, $v0, 0x6B00
    ctx->pc = 0x1989f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 27392));
    // 0x1989f4: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x1989f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1989f8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1989F8u;
    SET_GPR_U32(ctx, 31, 0x198A00u);
    ctx->pc = 0x1989FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1989F8u;
    // 0x1989fc: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1989F8u, 0x198A00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x198A00u;
label_198a00:
    // 0x198a00: 0x38430017  xori        $v1, $v0, 0x17
    ctx->pc = 0x198a00u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)23);
    // 0x198a04: 0x43a80b  movn        $s5, $v0, $v1
    ctx->pc = 0x198a04u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 21, GPR_VEC(ctx, 2));
label_198a08:
    // 0x198a08: 0x8fa305ac  lw          $v1, 0x5AC($sp)
    ctx->pc = 0x198a08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1452)));
    // 0x198a0c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x198a0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x198a10: 0x97a20020  lhu         $v0, 0x20($sp)
    ctx->pc = 0x198a10u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x198a14: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x198a14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x198a18: 0x10400053  beqz        $v0, . + 4 + (0x53 << 2)
    ctx->pc = 0x198A18u;
    {
        const bool branch_taken_0x198a18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x198A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198A18u;
        // 0x198a1c: 0xafa305b0  sw          $v1, 0x5B0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 1456), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x198a18) {
            ctx->pc = 0x198B68u;
            goto label_198b68;
        }
    }
    ctx->pc = 0x198A20u;
    // 0x198a20: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x198a20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x198a24: 0x0  nop
    ctx->pc = 0x198a24u;
    // NOP
label_198a28:
    // 0x198a28: 0x16a00008  bnez        $s5, . + 4 + (0x8 << 2)
    ctx->pc = 0x198A28u;
    {
        const bool branch_taken_0x198a28 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        ctx->pc = 0x198A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198A28u;
        // 0x198a2c: 0xafa205a0  sw          $v0, 0x5A0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 1440), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x198a28) {
            ctx->pc = 0x198A4Cu;
            goto label_198a4c;
        }
    }
    ctx->pc = 0x198A30u;
    // 0x198a30: 0x3c060011  lui         $a2, 0x11
    ctx->pc = 0x198a30u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17 << 16));
    // 0x198a34: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x198a34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x198a38: 0x24c56b40  addiu       $a1, $a2, 0x6B40
    ctx->pc = 0x198a38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 27456));
    // 0x198a3c: 0x27a705a0  addiu       $a3, $sp, 0x5A0
    ctx->pc = 0x198a3cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 1440));
    // 0x198a40: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x198A40u;
    SET_GPR_U32(ctx, 31, 0x198A48u);
    ctx->pc = 0x198A44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x198A40u;
    // 0x198a44: 0x27a60010  addiu       $a2, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x198A40u, 0x198A48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x198A48u;
label_198a48:
    // 0x198a48: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x198a48u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_198a4c:
    // 0x198a4c: 0x8fa705ac  lw          $a3, 0x5AC($sp)
    ctx->pc = 0x198a4cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1452)));
    // 0x198a50: 0x24020028  addiu       $v0, $zero, 0x28
    ctx->pc = 0x198a50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x198a54: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x198a54u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x198a58: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x198a58u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x198a5c: 0xe2b818  mult        $s7, $a3, $v0
    ctx->pc = 0x198a5cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 23, (int32_t)result); }
    // 0x198a60: 0xafb005b4  sw          $s0, 0x5B4($sp)
    ctx->pc = 0x198a60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1460), GPR_U32(ctx, 16));
    // 0x198a64: 0x2416000a  addiu       $s6, $zero, 0xA
    ctx->pc = 0x198a64u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_198a68:
    // 0x198a68: 0x16a00012  bnez        $s5, . + 4 + (0x12 << 2)
    ctx->pc = 0x198A68u;
    {
        const bool branch_taken_0x198a68 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        ctx->pc = 0x198A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198A68u;
        // 0x198a6c: 0x26330001  addiu       $s3, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x198a68) {
            ctx->pc = 0x198AB4u;
            goto label_198ab4;
        }
    }
    ctx->pc = 0x198A70u;
    // 0x198a70: 0x2363818  mult        $a3, $s1, $s6
    ctx->pc = 0x198a70u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 22); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 7, (int32_t)result); }
    // 0x198a74: 0x2764018  mult        $t0, $s3, $s6
    ctx->pc = 0x198a74u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 22); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 8, (int32_t)result); }
    // 0x198a78: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x198a78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x198a7c: 0x8fa905a0  lw          $t1, 0x5A0($sp)
    ctx->pc = 0x198a7cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1440)));
    // 0x198a80: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x198a80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x198a84: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x198a84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x198a88: 0x24456b60  addiu       $a1, $v0, 0x6B60
    ctx->pc = 0x198a88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 27488));
    // 0x198a8c: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x198a8cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x198a90: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x198a90u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x198a94: 0x24e7001e  addiu       $a3, $a3, 0x1E
    ctx->pc = 0x198a94u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 30));
    // 0x198a98: 0x2508001e  addiu       $t0, $t0, 0x1E
    ctx->pc = 0x198a98u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 30));
    // 0x198a9c: 0xafbe0008  sw          $fp, 0x8($sp)
    ctx->pc = 0x198a9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 30));
    // 0x198aa0: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x198aa0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x198aa4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x198AA4u;
    SET_GPR_U32(ctx, 31, 0x198AACu);
    ctx->pc = 0x198AA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x198AA4u;
    // 0x198aa8: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x198AA4u, 0x198AACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x198AACu;
label_198aac:
    // 0x198aac: 0x38430017  xori        $v1, $v0, 0x17
    ctx->pc = 0x198aacu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)23);
    // 0x198ab0: 0x43a80b  movn        $s5, $v0, $v1
    ctx->pc = 0x198ab0u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 21, GPR_VEC(ctx, 2));
label_198ab4:
    // 0x198ab4: 0x97a20030  lhu         $v0, 0x30($sp)
    ctx->pc = 0x198ab4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x198ab8: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x198AB8u;
    {
        const bool branch_taken_0x198ab8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x198ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198AB8u;
        // 0x198abc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x198ab8) {
            ctx->pc = 0x198B34u;
            goto label_198b34;
        }
    }
    ctx->pc = 0x198AC0u;
    // 0x198ac0: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x198ac0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x198ac4: 0x3c140011  lui         $s4, 0x11
    ctx->pc = 0x198ac4u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)17 << 16));
    // 0x198ac8: 0x571021  addu        $v0, $v0, $s7
    ctx->pc = 0x198ac8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 23)));
    // 0x198acc: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x198accu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x198ad0: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x198ad0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x198ad4: 0x247202f0  addiu       $s2, $v1, 0x2F0
    ctx->pc = 0x198ad4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), 752));
    // 0x198ad8: 0x24510040  addiu       $s1, $v0, 0x40
    ctx->pc = 0x198ad8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 64));
    // 0x198adc: 0x0  nop
    ctx->pc = 0x198adcu;
    // NOP
label_198ae0:
    // 0x198ae0: 0x16a00010  bnez        $s5, . + 4 + (0x10 << 2)
    ctx->pc = 0x198AE0u;
    {
        const bool branch_taken_0x198ae0 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        ctx->pc = 0x198AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198AE0u;
        // 0x198ae4: 0x97a20030  lhu         $v0, 0x30($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x198ae0) {
            ctx->pc = 0x198B24u;
            goto label_198b24;
        }
    }
    ctx->pc = 0x198AE8u;
    // 0x198ae8: 0xafa005a4  sw          $zero, 0x5A4($sp)
    ctx->pc = 0x198ae8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1444), GPR_U32(ctx, 0));
    // 0x198aec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x198aecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x198af0: 0x26856bc0  addiu       $a1, $s4, 0x6BC0
    ctx->pc = 0x198af0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 27584));
    // 0x198af4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x198af4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x198af8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x198AF8u;
    SET_GPR_U32(ctx, 31, 0x198B00u);
    ctx->pc = 0x198AFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x198AF8u;
    // 0x198afc: 0x27a705a4  addiu       $a3, $sp, 0x5A4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 1444));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x198AF8u, 0x198B00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x198B00u;
label_198b00:
    // 0x198b00: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x198b00u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x198b04: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x198b04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x198b08: 0x8fa205a4  lw          $v0, 0x5A4($sp)
    ctx->pc = 0x198b08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1444)));
    // 0x198b0c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x198b0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x198b10: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x198b10u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
    // 0x198b14: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x198b14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x198b18: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x198b18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x198b1c: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x198b1cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x198b20: 0x97a20030  lhu         $v0, 0x30($sp)
    ctx->pc = 0x198b20u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
label_198b24:
    // 0x198b24: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x198b24u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x198b28: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x198b28u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x198b2c: 0x1440ffec  bnez        $v0, . + 4 + (-0x14 << 2)
    ctx->pc = 0x198B2Cu;
    {
        const bool branch_taken_0x198b2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x198b2c) {
            ctx->pc = 0x198AE0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_198ae0;
        }
    }
    ctx->pc = 0x198B34u;
label_198b34:
    // 0x198b34: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x198b34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x198b38: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x198B38u;
    {
        const bool branch_taken_0x198b38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x198B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198B38u;
        // 0x198b3c: 0x260882d  daddu       $s1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x198b38) {
            ctx->pc = 0x198B4Cu;
            goto label_198b4c;
        }
    }
    ctx->pc = 0x198B40u;
    // 0x198b40: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x198B40u;
    SET_GPR_U32(ctx, 31, 0x198B48u);
    ctx->pc = 0x198B44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x198B40u;
    // 0x198b44: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x198B40u, 0x198B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x198B48u;
label_198b48:
    // 0x198b48: 0x260882d  daddu       $s1, $s3, $zero
    ctx->pc = 0x198b48u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_198b4c:
    // 0x198b4c: 0x2e22000a  sltiu       $v0, $s1, 0xA
    ctx->pc = 0x198b4cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x198b50: 0x1440ffc5  bnez        $v0, . + 4 + (-0x3B << 2)
    ctx->pc = 0x198B50u;
    {
        const bool branch_taken_0x198b50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x198B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198B50u;
        // 0x198b54: 0x97a20020  lhu         $v0, 0x20($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x198b50) {
            ctx->pc = 0x198A68u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_198a68;
        }
    }
    ctx->pc = 0x198B58u;
    // 0x198b58: 0x8fb005b4  lw          $s0, 0x5B4($sp)
    ctx->pc = 0x198b58u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1460)));
    // 0x198b5c: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x198b5cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x198b60: 0x1440ffb1  bnez        $v0, . + 4 + (-0x4F << 2)
    ctx->pc = 0x198B60u;
    {
        const bool branch_taken_0x198b60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x198B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198B60u;
        // 0x198b64: 0x2402001f  addiu       $v0, $zero, 0x1F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x198b60) {
            ctx->pc = 0x198A28u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_198a28;
        }
    }
    ctx->pc = 0x198B68u;
label_198b68:
    // 0x198b68: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x198b68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x198b6c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x198B6Cu;
    {
        const bool branch_taken_0x198b6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x198B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198B6Cu;
        // 0x198b70: 0x8fa505b0  lw          $a1, 0x5B0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1456)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x198b6c) {
            ctx->pc = 0x198B80u;
            goto label_198b80;
        }
    }
    ctx->pc = 0x198B74u;
    // 0x198b74: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x198B74u;
    SET_GPR_U32(ctx, 31, 0x198B7Cu);
    ctx->pc = 0x198B78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x198B74u;
    // 0x198b78: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x198B74u, 0x198B7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x198B7Cu;
label_198b7c:
    // 0x198b7c: 0x8fa505b0  lw          $a1, 0x5B0($sp)
    ctx->pc = 0x198b7cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1456)));
label_198b80:
    // 0x198b80: 0x2ca20011  sltiu       $v0, $a1, 0x11
    ctx->pc = 0x198b80u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
    // 0x198b84: 0x1440ff92  bnez        $v0, . + 4 + (-0x6E << 2)
    ctx->pc = 0x198B84u;
    {
        const bool branch_taken_0x198b84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x198B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198B84u;
        // 0x198b88: 0xafa505ac  sw          $a1, 0x5AC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 1452), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x198b84) {
            ctx->pc = 0x1989D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1989d0;
        }
    }
    ctx->pc = 0x198B8Cu;
    // 0x198b8c: 0x27a402f0  addiu       $a0, $sp, 0x2F0
    ctx->pc = 0x198b8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 752));
    // 0x198b90: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x198b90u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x198b94: 0x27aa0040  addiu       $t2, $sp, 0x40
    ctx->pc = 0x198b94u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x198b98: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x198b98u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x198b9c: 0x240b0028  addiu       $t3, $zero, 0x28
    ctx->pc = 0x198b9cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x198ba0: 0x6b1018  mult        $v0, $v1, $t3
    ctx->pc = 0x198ba0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 11); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x198ba4: 0x0  nop
    ctx->pc = 0x198ba4u;
    // NOP
label_198ba8:
    // 0x198ba8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x198ba8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x198bac: 0x24680001  addiu       $t0, $v1, 0x1
    ctx->pc = 0x198bacu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x198bb0: 0x443021  addu        $a2, $v0, $a0
    ctx->pc = 0x198bb0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x198bb4: 0x4a2821  addu        $a1, $v0, $t2
    ctx->pc = 0x198bb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 10)));
label_198bb8:
    // 0x198bb8: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x198bb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x198bbc: 0x50600007  beql        $v1, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x198BBCu;
    {
        const bool branch_taken_0x198bbc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x198bbc) {
            ctx->pc = 0x198BC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x198BBCu;
            // 0x198bc0: 0xaca00000  sw          $zero, 0x0($a1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x198BDCu;
            goto label_198bdc;
        }
    }
    ctx->pc = 0x198BC4u;
    // 0x198bc4: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x198bc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x198bc8: 0x50690001  beql        $v1, $t1, . + 4 + (0x1 << 2)
    ctx->pc = 0x198BC8u;
    {
        const bool branch_taken_0x198bc8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 9));
        if (branch_taken_0x198bc8) {
            ctx->pc = 0x198BCCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x198BC8u;
            // 0x198bcc: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x198BD0u;
            goto label_198bd0;
        }
    }
    ctx->pc = 0x198BD0u;
label_198bd0:
    // 0x198bd0: 0x43001b  divu        $zero, $v0, $v1
    ctx->pc = 0x198bd0u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x198bd4: 0x1012  mflo        $v0
    ctx->pc = 0x198bd4u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x198bd8: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x198bd8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
label_198bdc:
    // 0x198bdc: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x198bdcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x198be0: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x198be0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x198be4: 0x2ce2000a  sltiu       $v0, $a3, 0xA
    ctx->pc = 0x198be4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x198be8: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x198BE8u;
    {
        const bool branch_taken_0x198be8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x198BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198BE8u;
        // 0x198bec: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x198be8) {
            ctx->pc = 0x198BB8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_198bb8;
        }
    }
    ctx->pc = 0x198BF0u;
    // 0x198bf0: 0x100182d  daddu       $v1, $t0, $zero
    ctx->pc = 0x198bf0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x198bf4: 0x2c620011  sltiu       $v0, $v1, 0x11
    ctx->pc = 0x198bf4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
    // 0x198bf8: 0x1440ffeb  bnez        $v0, . + 4 + (-0x15 << 2)
    ctx->pc = 0x198BF8u;
    {
        const bool branch_taken_0x198bf8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x198BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198BF8u;
        // 0x198bfc: 0x6b1018  mult        $v0, $v1, $t3 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 11); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x198bf8) {
            ctx->pc = 0x198BA8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_198ba8;
        }
    }
    ctx->pc = 0x198C00u;
    // 0x198c00: 0x8fa205a8  lw          $v0, 0x5A8($sp)
    ctx->pc = 0x198c00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1448)));
    // 0x198c04: 0x1040002a  beqz        $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x198C04u;
    {
        const bool branch_taken_0x198c04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x198C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198C04u;
        // 0x198c08: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x198c04) {
            ctx->pc = 0x198CB0u;
            goto label_198cb0;
        }
    }
    ctx->pc = 0x198C0Cu;
    // 0x198c0c: 0x30620007  andi        $v0, $v1, 0x7
    ctx->pc = 0x198c0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)7);
    // 0x198c10: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x198C10u;
    {
        const bool branch_taken_0x198c10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x198C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198C10u;
        // 0x198c14: 0x27a40040  addiu       $a0, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x198c10) {
            ctx->pc = 0x198C70u;
            goto label_198c70;
        }
    }
    ctx->pc = 0x198C18u;
    // 0x198c18: 0x27a202e0  addiu       $v0, $sp, 0x2E0
    ctx->pc = 0x198c18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 736));
label_198c1c:
    // 0x198c1c: 0x68850007  ldl         $a1, 0x7($a0)
    ctx->pc = 0x198c1cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x198c20: 0x6c850000  ldr         $a1, 0x0($a0)
    ctx->pc = 0x198c20u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x198c24: 0x6886000f  ldl         $a2, 0xF($a0)
    ctx->pc = 0x198c24u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x198c28: 0x6c860008  ldr         $a2, 0x8($a0)
    ctx->pc = 0x198c28u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x198c2c: 0x68870017  ldl         $a3, 0x17($a0)
    ctx->pc = 0x198c2cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x198c30: 0x6c870010  ldr         $a3, 0x10($a0)
    ctx->pc = 0x198c30u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x198c34: 0x6888001f  ldl         $t0, 0x1F($a0)
    ctx->pc = 0x198c34u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x198c38: 0x6c880018  ldr         $t0, 0x18($a0)
    ctx->pc = 0x198c38u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x198c3c: 0xb0650007  sdl         $a1, 0x7($v1)
    ctx->pc = 0x198c3cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x198c40: 0xb4650000  sdr         $a1, 0x0($v1)
    ctx->pc = 0x198c40u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x198c44: 0xb066000f  sdl         $a2, 0xF($v1)
    ctx->pc = 0x198c44u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x198c48: 0xb4660008  sdr         $a2, 0x8($v1)
    ctx->pc = 0x198c48u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x198c4c: 0xb0670017  sdl         $a3, 0x17($v1)
    ctx->pc = 0x198c4cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x198c50: 0xb4670010  sdr         $a3, 0x10($v1)
    ctx->pc = 0x198c50u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x198c54: 0xb068001f  sdl         $t0, 0x1F($v1)
    ctx->pc = 0x198c54u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x198c58: 0xb4680018  sdr         $t0, 0x18($v1)
    ctx->pc = 0x198c58u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x198c5c: 0x24840020  addiu       $a0, $a0, 0x20
    ctx->pc = 0x198c5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    // 0x198c60: 0x1482ffee  bne         $a0, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x198C60u;
    {
        const bool branch_taken_0x198c60 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x198C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198C60u;
        // 0x198c64: 0x24630020  addiu       $v1, $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x198c60) {
            ctx->pc = 0x198C1Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_198c1c;
        }
    }
    ctx->pc = 0x198C68u;
    // 0x198c68: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x198C68u;
    {
        const bool branch_taken_0x198c68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x198c68) {
            ctx->pc = 0x198CA0u;
            goto label_198ca0;
        }
    }
    ctx->pc = 0x198C70u;
label_198c70:
    // 0x198c70: 0x27a202e0  addiu       $v0, $sp, 0x2E0
    ctx->pc = 0x198c70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 736));
label_198c74:
    // 0x198c74: 0xdc850000  ld          $a1, 0x0($a0)
    ctx->pc = 0x198c74u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x198c78: 0xdc860008  ld          $a2, 0x8($a0)
    ctx->pc = 0x198c78u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x198c7c: 0xdc870010  ld          $a3, 0x10($a0)
    ctx->pc = 0x198c7cu;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x198c80: 0xdc880018  ld          $t0, 0x18($a0)
    ctx->pc = 0x198c80u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x198c84: 0xfc650000  sd          $a1, 0x0($v1)
    ctx->pc = 0x198c84u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 0), GPR_U64(ctx, 5));
    // 0x198c88: 0xfc660008  sd          $a2, 0x8($v1)
    ctx->pc = 0x198c88u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 8), GPR_U64(ctx, 6));
    // 0x198c8c: 0xfc670010  sd          $a3, 0x10($v1)
    ctx->pc = 0x198c8cu;
    WRITE64(ADD32(GPR_U32(ctx, 3), 16), GPR_U64(ctx, 7));
    // 0x198c90: 0xfc680018  sd          $t0, 0x18($v1)
    ctx->pc = 0x198c90u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 24), GPR_U64(ctx, 8));
    // 0x198c94: 0x24840020  addiu       $a0, $a0, 0x20
    ctx->pc = 0x198c94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    // 0x198c98: 0x1482fff6  bne         $a0, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x198C98u;
    {
        const bool branch_taken_0x198c98 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x198C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198C98u;
        // 0x198c9c: 0x24630020  addiu       $v1, $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x198c98) {
            ctx->pc = 0x198C74u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_198c74;
        }
    }
    ctx->pc = 0x198CA0u;
label_198ca0:
    // 0x198ca0: 0x68820007  ldl         $v0, 0x7($a0)
    ctx->pc = 0x198ca0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x198ca4: 0x6c820000  ldr         $v0, 0x0($a0)
    ctx->pc = 0x198ca4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x198ca8: 0xb0620007  sdl         $v0, 0x7($v1)
    ctx->pc = 0x198ca8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x198cac: 0xb4620000  sdr         $v0, 0x0($v1)
    ctx->pc = 0x198cacu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_198cb0:
    // 0x198cb0: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x198cb0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x198cb4: 0x7bb00650  lq          $s0, 0x650($sp)
    ctx->pc = 0x198cb4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 1616)));
    // 0x198cb8: 0x7bb10640  lq          $s1, 0x640($sp)
    ctx->pc = 0x198cb8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 1600)));
    // 0x198cbc: 0x7bb20630  lq          $s2, 0x630($sp)
    ctx->pc = 0x198cbcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 1584)));
    // 0x198cc0: 0x7bb30620  lq          $s3, 0x620($sp)
    ctx->pc = 0x198cc0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 1568)));
    // 0x198cc4: 0x7bb40610  lq          $s4, 0x610($sp)
    ctx->pc = 0x198cc4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 1552)));
    // 0x198cc8: 0x7bb50600  lq          $s5, 0x600($sp)
    ctx->pc = 0x198cc8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 1536)));
    // 0x198ccc: 0x7bb605f0  lq          $s6, 0x5F0($sp)
    ctx->pc = 0x198cccu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 1520)));
    // 0x198cd0: 0x7bb705e0  lq          $s7, 0x5E0($sp)
    ctx->pc = 0x198cd0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 1504)));
    // 0x198cd4: 0x7bbe05d0  lq          $fp, 0x5D0($sp)
    ctx->pc = 0x198cd4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 1488)));
    // 0x198cd8: 0xdfbf05c0  ld          $ra, 0x5C0($sp)
    ctx->pc = 0x198cd8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 1472)));
    // 0x198cdc: 0x3e00008  jr          $ra
    ctx->pc = 0x198CDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x198CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198CDCu;
        // 0x198ce0: 0x27bd0660  addiu       $sp, $sp, 0x660 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 1632));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x198CDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x198CE4u;
    // 0x198ce4: 0x0  nop
    ctx->pc = 0x198ce4u;
    // NOP
}
