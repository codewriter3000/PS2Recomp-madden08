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

// Function: sub_00596C28
// Address: 0x596c28 - 0x597690
void sub_00596C28_0x596c28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00596C28_0x596c28");
#endif

    switch (ctx->pc) {
        case 0x596c90u: goto label_596c90;
        case 0x596cacu: goto label_596cac;
        case 0x596cc8u: goto label_596cc8;
        case 0x596ce4u: goto label_596ce4;
        case 0x596d00u: goto label_596d00;
        case 0x596d1cu: goto label_596d1c;
        case 0x596d38u: goto label_596d38;
        case 0x596d54u: goto label_596d54;
        case 0x596d70u: goto label_596d70;
        case 0x596d8cu: goto label_596d8c;
        case 0x596da8u: goto label_596da8;
        case 0x596dc4u: goto label_596dc4;
        case 0x596de0u: goto label_596de0;
        case 0x596dfcu: goto label_596dfc;
        case 0x596e18u: goto label_596e18;
        case 0x596e34u: goto label_596e34;
        case 0x596e50u: goto label_596e50;
        case 0x596e6cu: goto label_596e6c;
        case 0x596e88u: goto label_596e88;
        case 0x596ea4u: goto label_596ea4;
        case 0x596ec0u: goto label_596ec0;
        case 0x596ed8u: goto label_596ed8;
        case 0x596ef8u: goto label_596ef8;
        case 0x597054u: goto label_597054;
        case 0x597060u: goto label_597060;
        case 0x59707cu: goto label_59707c;
        case 0x5970a8u: goto label_5970a8;
        case 0x5970c0u: goto label_5970c0;
        case 0x5970ccu: goto label_5970cc;
        case 0x5970dcu: goto label_5970dc;
        case 0x5970e4u: goto label_5970e4;
        case 0x59710cu: goto label_59710c;
        case 0x597118u: goto label_597118;
        case 0x597124u: goto label_597124;
        case 0x597130u: goto label_597130;
        case 0x597138u: goto label_597138;
        case 0x597174u: goto label_597174;
        case 0x597180u: goto label_597180;
        case 0x59718cu: goto label_59718c;
        case 0x597198u: goto label_597198;
        case 0x5971a4u: goto label_5971a4;
        case 0x5971b8u: goto label_5971b8;
        case 0x5971c4u: goto label_5971c4;
        case 0x5971d0u: goto label_5971d0;
        case 0x5971dcu: goto label_5971dc;
        case 0x5971e8u: goto label_5971e8;
        case 0x5971fcu: goto label_5971fc;
        case 0x597208u: goto label_597208;
        case 0x597240u: goto label_597240;
        case 0x597254u: goto label_597254;
        case 0x597288u: goto label_597288;
        case 0x5972a0u: goto label_5972a0;
        case 0x5972f4u: goto label_5972f4;
        case 0x597314u: goto label_597314;
        case 0x597320u: goto label_597320;
        case 0x59732cu: goto label_59732c;
        case 0x597334u: goto label_597334;
        case 0x59733cu: goto label_59733c;
        case 0x597344u: goto label_597344;
        case 0x59734cu: goto label_59734c;
        case 0x597354u: goto label_597354;
        case 0x59735cu: goto label_59735c;
        case 0x597368u: goto label_597368;
        case 0x597380u: goto label_597380;
        case 0x597388u: goto label_597388;
        case 0x597390u: goto label_597390;
        case 0x597398u: goto label_597398;
        case 0x5973bcu: goto label_5973bc;
        case 0x5973c4u: goto label_5973c4;
        case 0x5973ccu: goto label_5973cc;
        case 0x5973d4u: goto label_5973d4;
        case 0x5973dcu: goto label_5973dc;
        case 0x5973e4u: goto label_5973e4;
        case 0x5973ecu: goto label_5973ec;
        case 0x5973f4u: goto label_5973f4;
        case 0x5973fcu: goto label_5973fc;
        case 0x597564u: goto label_597564;
        case 0x597590u: goto label_597590;
        case 0x59759cu: goto label_59759c;
        case 0x5975b0u: goto label_5975b0;
        case 0x5975b8u: goto label_5975b8;
        case 0x5975c4u: goto label_5975c4;
        case 0x5975dcu: goto label_5975dc;
        case 0x597644u: goto label_597644;
        case 0x597650u: goto label_597650;
        case 0x597668u: goto label_597668;
        default: break;
    }

    ctx->pc = 0x596c28u;

    // 0x596c28: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x596c28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x596c2c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x596c2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x596c30: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x596c30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x596c34: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x596c34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x596c38: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x596c38u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x596c3c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x596c3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x596c40: 0x8e25000c  lw          $a1, 0xC($s1)
    ctx->pc = 0x596c40u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x596c44: 0x30a20020  andi        $v0, $a1, 0x20
    ctx->pc = 0x596c44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)32);
    // 0x596c48: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x596C48u;
    {
        const bool branch_taken_0x596c48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x596C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x596C48u;
        // 0x596c4c: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x596c48) {
            ctx->pc = 0x596C5Cu;
            goto label_596c5c;
        }
    }
    ctx->pc = 0x596C50u;
    // 0x596c50: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x596c50u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x596c54: 0x100000b5  b           . + 4 + (0xB5 << 2)
    ctx->pc = 0x596C54u;
    {
        const bool branch_taken_0x596c54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x596C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x596C54u;
        // 0x596c58: 0x3c120088  lui         $s2, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x596c54) {
            ctx->pc = 0x596F2Cu;
            goto label_596f2c;
        }
    }
    ctx->pc = 0x596C5Cu;
label_596c5c:
    // 0x596c5c: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x596c5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x596c60: 0x24447ca0  addiu       $a0, $v0, 0x7CA0
    ctx->pc = 0x596c60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 31904));
    // 0x596c64: 0x9083008d  lbu         $v1, 0x8D($a0)
    ctx->pc = 0x596c64u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x887D2Du));
    // 0x596c68: 0x10600097  beqz        $v1, . + 4 + (0x97 << 2)
    ctx->pc = 0x596C68u;
    {
        const bool branch_taken_0x596c68 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x596C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x596C68u;
        // 0x596c6c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x596c68) {
            ctx->pc = 0x596EC8u;
            goto label_596ec8;
        }
    }
    ctx->pc = 0x596C70u;
    // 0x596c70: 0x30a20800  andi        $v0, $a1, 0x800
    ctx->pc = 0x596c70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)2048);
    // 0x596c74: 0x1040009a  beqz        $v0, . + 4 + (0x9A << 2)
    ctx->pc = 0x596C74u;
    {
        const bool branch_taken_0x596c74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x596C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x596C74u;
        // 0x596c78: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x596c74) {
            ctx->pc = 0x596EE0u;
            goto label_596ee0;
        }
    }
    ctx->pc = 0x596C7Cu;
    // 0x596c7c: 0x244287f0  addiu       $v0, $v0, -0x7810
    ctx->pc = 0x596c7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936560));
    // 0x596c80: 0x16220005  bne         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x596C80u;
    {
        const bool branch_taken_0x596c80 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x596C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x596C80u;
        // 0x596c84: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x596c80) {
            ctx->pc = 0x596C98u;
            goto label_596c98;
        }
    }
    ctx->pc = 0x596C88u;
    // 0x596c88: 0xc1058a4  jal         func_416290
    ctx->pc = 0x596C88u;
    SET_GPR_U32(ctx, 31, 0x596C90u);
    ctx->pc = 0x596C8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x596C88u;
    // 0x596c8c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416290u, 0x596C88u, 0x596C90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x596C90u;
label_596c90:
    // 0x596c90: 0x100000a6  b           . + 4 + (0xA6 << 2)
    ctx->pc = 0x596C90u;
    {
        const bool branch_taken_0x596c90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x596C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x596C90u;
        // 0x596c94: 0x2800a  movz        $s0, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x596c90) {
            ctx->pc = 0x596F2Cu;
            goto label_596f2c;
        }
    }
    ctx->pc = 0x596C98u;
label_596c98:
    // 0x596c98: 0x24428838  addiu       $v0, $v0, -0x77C8
    ctx->pc = 0x596c98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936632));
    // 0x596c9c: 0x16220005  bne         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x596C9Cu;
    {
        const bool branch_taken_0x596c9c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x596CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x596C9Cu;
        // 0x596ca0: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x596c9c) {
            ctx->pc = 0x596CB4u;
            goto label_596cb4;
        }
    }
    ctx->pc = 0x596CA4u;
    // 0x596ca4: 0xc1058a4  jal         func_416290
    ctx->pc = 0x596CA4u;
    SET_GPR_U32(ctx, 31, 0x596CACu);
    ctx->pc = 0x596CA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x596CA4u;
    // 0x596ca8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416290u, 0x596CA4u, 0x596CACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x596CACu;
label_596cac:
    // 0x596cac: 0x1000009f  b           . + 4 + (0x9F << 2)
    ctx->pc = 0x596CACu;
    {
        const bool branch_taken_0x596cac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x596CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x596CACu;
        // 0x596cb0: 0x2800a  movz        $s0, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x596cac) {
            ctx->pc = 0x596F2Cu;
            goto label_596f2c;
        }
    }
    ctx->pc = 0x596CB4u;
label_596cb4:
    // 0x596cb4: 0x24428bd8  addiu       $v0, $v0, -0x7428
    ctx->pc = 0x596cb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937560));
    // 0x596cb8: 0x16220005  bne         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x596CB8u;
    {
        const bool branch_taken_0x596cb8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x596CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x596CB8u;
        // 0x596cbc: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x596cb8) {
            ctx->pc = 0x596CD0u;
            goto label_596cd0;
        }
    }
    ctx->pc = 0x596CC0u;
    // 0x596cc0: 0xc1058a4  jal         func_416290
    ctx->pc = 0x596CC0u;
    SET_GPR_U32(ctx, 31, 0x596CC8u);
    ctx->pc = 0x596CC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x596CC0u;
    // 0x596cc4: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416290u, 0x596CC0u, 0x596CC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x596CC8u;
label_596cc8:
    // 0x596cc8: 0x10000098  b           . + 4 + (0x98 << 2)
    ctx->pc = 0x596CC8u;
    {
        const bool branch_taken_0x596cc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x596CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x596CC8u;
        // 0x596ccc: 0x2800a  movz        $s0, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x596cc8) {
            ctx->pc = 0x596F2Cu;
            goto label_596f2c;
        }
    }
    ctx->pc = 0x596CD0u;
label_596cd0:
    // 0x596cd0: 0x24428b60  addiu       $v0, $v0, -0x74A0
    ctx->pc = 0x596cd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937440));
    // 0x596cd4: 0x16220005  bne         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x596CD4u;
    {
        const bool branch_taken_0x596cd4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x596CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x596CD4u;
        // 0x596cd8: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x596cd4) {
            ctx->pc = 0x596CECu;
            goto label_596cec;
        }
    }
    ctx->pc = 0x596CDCu;
    // 0x596cdc: 0xc1058a4  jal         func_416290
    ctx->pc = 0x596CDCu;
    SET_GPR_U32(ctx, 31, 0x596CE4u);
    ctx->pc = 0x596CE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x596CDCu;
    // 0x596ce0: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416290u, 0x596CDCu, 0x596CE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x596CE4u;
label_596ce4:
    // 0x596ce4: 0x10000091  b           . + 4 + (0x91 << 2)
    ctx->pc = 0x596CE4u;
    {
        const bool branch_taken_0x596ce4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x596CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x596CE4u;
        // 0x596ce8: 0x2800a  movz        $s0, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x596ce4) {
            ctx->pc = 0x596F2Cu;
            goto label_596f2c;
        }
    }
    ctx->pc = 0x596CECu;
label_596cec:
    // 0x596cec: 0x24428908  addiu       $v0, $v0, -0x76F8
    ctx->pc = 0x596cecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936840));
    // 0x596cf0: 0x16220005  bne         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x596CF0u;
    {
        const bool branch_taken_0x596cf0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x596CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x596CF0u;
        // 0x596cf4: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x596cf0) {
            ctx->pc = 0x596D08u;
            goto label_596d08;
        }
    }
    ctx->pc = 0x596CF8u;
    // 0x596cf8: 0xc1058a4  jal         func_416290
    ctx->pc = 0x596CF8u;
    SET_GPR_U32(ctx, 31, 0x596D00u);
    ctx->pc = 0x596CFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x596CF8u;
    // 0x596cfc: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416290u, 0x596CF8u, 0x596D00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x596D00u;
label_596d00:
    // 0x596d00: 0x1000008a  b           . + 4 + (0x8A << 2)
    ctx->pc = 0x596D00u;
    {
        const bool branch_taken_0x596d00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x596D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x596D00u;
        // 0x596d04: 0x2800a  movz        $s0, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x596d00) {
            ctx->pc = 0x596F2Cu;
            goto label_596f2c;
        }
    }
    ctx->pc = 0x596D08u;
label_596d08:
    // 0x596d08: 0x24428898  addiu       $v0, $v0, -0x7768
    ctx->pc = 0x596d08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936728));
    // 0x596d0c: 0x16220005  bne         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x596D0Cu;
    {
        const bool branch_taken_0x596d0c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x596D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x596D0Cu;
        // 0x596d10: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x596d0c) {
            ctx->pc = 0x596D24u;
            goto label_596d24;
        }
    }
    ctx->pc = 0x596D14u;
    // 0x596d14: 0xc1058a4  jal         func_416290
    ctx->pc = 0x596D14u;
    SET_GPR_U32(ctx, 31, 0x596D1Cu);
    ctx->pc = 0x596D18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x596D14u;
    // 0x596d18: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416290u, 0x596D14u, 0x596D1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x596D1Cu;
label_596d1c:
    // 0x596d1c: 0x10000083  b           . + 4 + (0x83 << 2)
    ctx->pc = 0x596D1Cu;
    {
        const bool branch_taken_0x596d1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x596D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x596D1Cu;
        // 0x596d20: 0x2800a  movz        $s0, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x596d1c) {
            ctx->pc = 0x596F2Cu;
            goto label_596f2c;
        }
    }
    ctx->pc = 0x596D24u;
label_596d24:
    // 0x596d24: 0x24428408  addiu       $v0, $v0, -0x7BF8
    ctx->pc = 0x596d24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935560));
    // 0x596d28: 0x16220005  bne         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x596D28u;
    {
        const bool branch_taken_0x596d28 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x596D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x596D28u;
        // 0x596d2c: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x596d28) {
            ctx->pc = 0x596D40u;
            goto label_596d40;
        }
    }
    ctx->pc = 0x596D30u;
    // 0x596d30: 0xc1058a4  jal         func_416290
    ctx->pc = 0x596D30u;
    SET_GPR_U32(ctx, 31, 0x596D38u);
    ctx->pc = 0x596D34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x596D30u;
    // 0x596d34: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416290u, 0x596D30u, 0x596D38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x596D38u;
label_596d38:
    // 0x596d38: 0x1000007c  b           . + 4 + (0x7C << 2)
    ctx->pc = 0x596D38u;
    {
        const bool branch_taken_0x596d38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x596D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x596D38u;
        // 0x596d3c: 0x2800a  movz        $s0, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x596d38) {
            ctx->pc = 0x596F2Cu;
            goto label_596f2c;
        }
    }
    ctx->pc = 0x596D40u;
label_596d40:
    // 0x596d40: 0x24428450  addiu       $v0, $v0, -0x7BB0
    ctx->pc = 0x596d40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935632));
    // 0x596d44: 0x16220005  bne         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x596D44u;
    {
        const bool branch_taken_0x596d44 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x596D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x596D44u;
        // 0x596d48: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x596d44) {
            ctx->pc = 0x596D5Cu;
            goto label_596d5c;
        }
    }
    ctx->pc = 0x596D4Cu;
    // 0x596d4c: 0xc1058a4  jal         func_416290
    ctx->pc = 0x596D4Cu;
    SET_GPR_U32(ctx, 31, 0x596D54u);
    ctx->pc = 0x596D50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x596D4Cu;
    // 0x596d50: 0x24040007  addiu       $a0, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416290u, 0x596D4Cu, 0x596D54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x596D54u;
label_596d54:
    // 0x596d54: 0x10000075  b           . + 4 + (0x75 << 2)
    ctx->pc = 0x596D54u;
    {
        const bool branch_taken_0x596d54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x596D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x596D54u;
        // 0x596d58: 0x2800a  movz        $s0, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x596d54) {
            ctx->pc = 0x596F2Cu;
            goto label_596f2c;
        }
    }
    ctx->pc = 0x596D5Cu;
label_596d5c:
    // 0x596d5c: 0x24429e80  addiu       $v0, $v0, -0x6180
    ctx->pc = 0x596d5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942336));
    // 0x596d60: 0x16220005  bne         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x596D60u;
    {
        const bool branch_taken_0x596d60 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x596D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x596D60u;
        // 0x596d64: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x596d60) {
            ctx->pc = 0x596D78u;
            goto label_596d78;
        }
    }
    ctx->pc = 0x596D68u;
    // 0x596d68: 0xc1058a4  jal         func_416290
    ctx->pc = 0x596D68u;
    SET_GPR_U32(ctx, 31, 0x596D70u);
    ctx->pc = 0x596D6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x596D68u;
    // 0x596d6c: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416290u, 0x596D68u, 0x596D70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x596D70u;
label_596d70:
    // 0x596d70: 0x1000006e  b           . + 4 + (0x6E << 2)
    ctx->pc = 0x596D70u;
    {
        const bool branch_taken_0x596d70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x596D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x596D70u;
        // 0x596d74: 0x2800a  movz        $s0, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x596d70) {
            ctx->pc = 0x596F2Cu;
            goto label_596f2c;
        }
    }
    ctx->pc = 0x596D78u;
label_596d78:
    // 0x596d78: 0x24429ec8  addiu       $v0, $v0, -0x6138
    ctx->pc = 0x596d78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942408));
    // 0x596d7c: 0x16220005  bne         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x596D7Cu;
    {
        const bool branch_taken_0x596d7c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x596D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x596D7Cu;
        // 0x596d80: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x596d7c) {
            ctx->pc = 0x596D94u;
            goto label_596d94;
        }
    }
    ctx->pc = 0x596D84u;
    // 0x596d84: 0xc1058a4  jal         func_416290
    ctx->pc = 0x596D84u;
    SET_GPR_U32(ctx, 31, 0x596D8Cu);
    ctx->pc = 0x596D88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x596D84u;
    // 0x596d88: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416290u, 0x596D84u, 0x596D8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x596D8Cu;
label_596d8c:
    // 0x596d8c: 0x10000067  b           . + 4 + (0x67 << 2)
    ctx->pc = 0x596D8Cu;
    {
        const bool branch_taken_0x596d8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x596D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x596D8Cu;
        // 0x596d90: 0x2800a  movz        $s0, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x596d8c) {
            ctx->pc = 0x596F2Cu;
            goto label_596f2c;
        }
    }
    ctx->pc = 0x596D94u;
label_596d94:
    // 0x596d94: 0x24429f10  addiu       $v0, $v0, -0x60F0
    ctx->pc = 0x596d94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942480));
    // 0x596d98: 0x16220005  bne         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x596D98u;
    {
        const bool branch_taken_0x596d98 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x596D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x596D98u;
        // 0x596d9c: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x596d98) {
            ctx->pc = 0x596DB0u;
            goto label_596db0;
        }
    }
    ctx->pc = 0x596DA0u;
    // 0x596da0: 0xc1058a4  jal         func_416290
    ctx->pc = 0x596DA0u;
    SET_GPR_U32(ctx, 31, 0x596DA8u);
    ctx->pc = 0x596DA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x596DA0u;
    // 0x596da4: 0x2404000b  addiu       $a0, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416290u, 0x596DA0u, 0x596DA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x596DA8u;
label_596da8:
    // 0x596da8: 0x10000060  b           . + 4 + (0x60 << 2)
    ctx->pc = 0x596DA8u;
    {
        const bool branch_taken_0x596da8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x596DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x596DA8u;
        // 0x596dac: 0x2800a  movz        $s0, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x596da8) {
            ctx->pc = 0x596F2Cu;
            goto label_596f2c;
        }
    }
    ctx->pc = 0x596DB0u;
label_596db0:
    // 0x596db0: 0x24429f58  addiu       $v0, $v0, -0x60A8
    ctx->pc = 0x596db0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942552));
    // 0x596db4: 0x16220005  bne         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x596DB4u;
    {
        const bool branch_taken_0x596db4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x596DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x596DB4u;
        // 0x596db8: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x596db4) {
            ctx->pc = 0x596DCCu;
            goto label_596dcc;
        }
    }
    ctx->pc = 0x596DBCu;
    // 0x596dbc: 0xc1058a4  jal         func_416290
    ctx->pc = 0x596DBCu;
    SET_GPR_U32(ctx, 31, 0x596DC4u);
    ctx->pc = 0x596DC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x596DBCu;
    // 0x596dc0: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416290u, 0x596DBCu, 0x596DC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x596DC4u;
label_596dc4:
    // 0x596dc4: 0x10000059  b           . + 4 + (0x59 << 2)
    ctx->pc = 0x596DC4u;
    {
        const bool branch_taken_0x596dc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x596DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x596DC4u;
        // 0x596dc8: 0x2800a  movz        $s0, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x596dc4) {
            ctx->pc = 0x596F2Cu;
            goto label_596f2c;
        }
    }
    ctx->pc = 0x596DCCu;
label_596dcc:
    // 0x596dcc: 0x244284a8  addiu       $v0, $v0, -0x7B58
    ctx->pc = 0x596dccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935720));
    // 0x596dd0: 0x16220005  bne         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x596DD0u;
    {
        const bool branch_taken_0x596dd0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x596DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x596DD0u;
        // 0x596dd4: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x596dd0) {
            ctx->pc = 0x596DE8u;
            goto label_596de8;
        }
    }
    ctx->pc = 0x596DD8u;
    // 0x596dd8: 0xc1058a4  jal         func_416290
    ctx->pc = 0x596DD8u;
    SET_GPR_U32(ctx, 31, 0x596DE0u);
    ctx->pc = 0x596DDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x596DD8u;
    // 0x596ddc: 0x2404000d  addiu       $a0, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416290u, 0x596DD8u, 0x596DE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x596DE0u;
label_596de0:
    // 0x596de0: 0x10000052  b           . + 4 + (0x52 << 2)
    ctx->pc = 0x596DE0u;
    {
        const bool branch_taken_0x596de0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x596DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x596DE0u;
        // 0x596de4: 0x2800a  movz        $s0, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x596de0) {
            ctx->pc = 0x596F2Cu;
            goto label_596f2c;
        }
    }
    ctx->pc = 0x596DE8u;
label_596de8:
    // 0x596de8: 0x24428c38  addiu       $v0, $v0, -0x73C8
    ctx->pc = 0x596de8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937656));
    // 0x596dec: 0x16220005  bne         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x596DECu;
    {
        const bool branch_taken_0x596dec = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x596DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x596DECu;
        // 0x596df0: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x596dec) {
            ctx->pc = 0x596E04u;
            goto label_596e04;
        }
    }
    ctx->pc = 0x596DF4u;
    // 0x596df4: 0xc1058a4  jal         func_416290
    ctx->pc = 0x596DF4u;
    SET_GPR_U32(ctx, 31, 0x596DFCu);
    ctx->pc = 0x596DF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x596DF4u;
    // 0x596df8: 0x2404000e  addiu       $a0, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416290u, 0x596DF4u, 0x596DFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x596DFCu;
label_596dfc:
    // 0x596dfc: 0x1000004b  b           . + 4 + (0x4B << 2)
    ctx->pc = 0x596DFCu;
    {
        const bool branch_taken_0x596dfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x596E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x596DFCu;
        // 0x596e00: 0x2800a  movz        $s0, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x596dfc) {
            ctx->pc = 0x596F2Cu;
            goto label_596f2c;
        }
    }
    ctx->pc = 0x596E04u;
label_596e04:
    // 0x596e04: 0x24428a10  addiu       $v0, $v0, -0x75F0
    ctx->pc = 0x596e04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937104));
    // 0x596e08: 0x16220005  bne         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x596E08u;
    {
        const bool branch_taken_0x596e08 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x596E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x596E08u;
        // 0x596e0c: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x596e08) {
            ctx->pc = 0x596E20u;
            goto label_596e20;
        }
    }
    ctx->pc = 0x596E10u;
    // 0x596e10: 0xc1058a4  jal         func_416290
    ctx->pc = 0x596E10u;
    SET_GPR_U32(ctx, 31, 0x596E18u);
    ctx->pc = 0x596E14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x596E10u;
    // 0x596e14: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416290u, 0x596E10u, 0x596E18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x596E18u;
label_596e18:
    // 0x596e18: 0x10000044  b           . + 4 + (0x44 << 2)
    ctx->pc = 0x596E18u;
    {
        const bool branch_taken_0x596e18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x596E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x596E18u;
        // 0x596e1c: 0x2800a  movz        $s0, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x596e18) {
            ctx->pc = 0x596F2Cu;
            goto label_596f2c;
        }
    }
    ctx->pc = 0x596E20u;
label_596e20:
    // 0x596e20: 0x24428778  addiu       $v0, $v0, -0x7888
    ctx->pc = 0x596e20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936440));
    // 0x596e24: 0x16220005  bne         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x596E24u;
    {
        const bool branch_taken_0x596e24 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x596E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x596E24u;
        // 0x596e28: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x596e24) {
            ctx->pc = 0x596E3Cu;
            goto label_596e3c;
        }
    }
    ctx->pc = 0x596E2Cu;
    // 0x596e2c: 0xc1058a4  jal         func_416290
    ctx->pc = 0x596E2Cu;
    SET_GPR_U32(ctx, 31, 0x596E34u);
    ctx->pc = 0x596E30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x596E2Cu;
    // 0x596e30: 0x2404000f  addiu       $a0, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416290u, 0x596E2Cu, 0x596E34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x596E34u;
label_596e34:
    // 0x596e34: 0x1000003d  b           . + 4 + (0x3D << 2)
    ctx->pc = 0x596E34u;
    {
        const bool branch_taken_0x596e34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x596E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x596E34u;
        // 0x596e38: 0x2800a  movz        $s0, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x596e34) {
            ctx->pc = 0x596F2Cu;
            goto label_596f2c;
        }
    }
    ctx->pc = 0x596E3Cu;
label_596e3c:
    // 0x596e3c: 0x24428658  addiu       $v0, $v0, -0x79A8
    ctx->pc = 0x596e3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936152));
    // 0x596e40: 0x16220005  bne         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x596E40u;
    {
        const bool branch_taken_0x596e40 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x596E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x596E40u;
        // 0x596e44: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x596e40) {
            ctx->pc = 0x596E58u;
            goto label_596e58;
        }
    }
    ctx->pc = 0x596E48u;
    // 0x596e48: 0xc1058a4  jal         func_416290
    ctx->pc = 0x596E48u;
    SET_GPR_U32(ctx, 31, 0x596E50u);
    ctx->pc = 0x596E4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x596E48u;
    // 0x596e4c: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416290u, 0x596E48u, 0x596E50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x596E50u;
label_596e50:
    // 0x596e50: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x596E50u;
    {
        const bool branch_taken_0x596e50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x596E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x596E50u;
        // 0x596e54: 0x2800a  movz        $s0, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x596e50) {
            ctx->pc = 0x596F2Cu;
            goto label_596f2c;
        }
    }
    ctx->pc = 0x596E58u;
label_596e58:
    // 0x596e58: 0x24428520  addiu       $v0, $v0, -0x7AE0
    ctx->pc = 0x596e58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935840));
    // 0x596e5c: 0x16220005  bne         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x596E5Cu;
    {
        const bool branch_taken_0x596e5c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x596E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x596E5Cu;
        // 0x596e60: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x596e5c) {
            ctx->pc = 0x596E74u;
            goto label_596e74;
        }
    }
    ctx->pc = 0x596E64u;
    // 0x596e64: 0xc1058a4  jal         func_416290
    ctx->pc = 0x596E64u;
    SET_GPR_U32(ctx, 31, 0x596E6Cu);
    ctx->pc = 0x596E68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x596E64u;
    // 0x596e68: 0x24040013  addiu       $a0, $zero, 0x13 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416290u, 0x596E64u, 0x596E6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x596E6Cu;
label_596e6c:
    // 0x596e6c: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x596E6Cu;
    {
        const bool branch_taken_0x596e6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x596E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x596E6Cu;
        // 0x596e70: 0x2800a  movz        $s0, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x596e6c) {
            ctx->pc = 0x596F2Cu;
            goto label_596f2c;
        }
    }
    ctx->pc = 0x596E74u;
label_596e74:
    // 0x596e74: 0x244285e0  addiu       $v0, $v0, -0x7A20
    ctx->pc = 0x596e74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936032));
    // 0x596e78: 0x16220005  bne         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x596E78u;
    {
        const bool branch_taken_0x596e78 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x596E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x596E78u;
        // 0x596e7c: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x596e78) {
            ctx->pc = 0x596E90u;
            goto label_596e90;
        }
    }
    ctx->pc = 0x596E80u;
    // 0x596e80: 0xc1058a4  jal         func_416290
    ctx->pc = 0x596E80u;
    SET_GPR_U32(ctx, 31, 0x596E88u);
    ctx->pc = 0x596E84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x596E80u;
    // 0x596e84: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416290u, 0x596E80u, 0x596E88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x596E88u;
label_596e88:
    // 0x596e88: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x596E88u;
    {
        const bool branch_taken_0x596e88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x596E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x596E88u;
        // 0x596e8c: 0x2800a  movz        $s0, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x596e88) {
            ctx->pc = 0x596F2Cu;
            goto label_596f2c;
        }
    }
    ctx->pc = 0x596E90u;
label_596e90:
    // 0x596e90: 0x24428568  addiu       $v0, $v0, -0x7A98
    ctx->pc = 0x596e90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935912));
    // 0x596e94: 0x16220005  bne         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x596E94u;
    {
        const bool branch_taken_0x596e94 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x596E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x596E94u;
        // 0x596e98: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x596e94) {
            ctx->pc = 0x596EACu;
            goto label_596eac;
        }
    }
    ctx->pc = 0x596E9Cu;
    // 0x596e9c: 0xc1058a4  jal         func_416290
    ctx->pc = 0x596E9Cu;
    SET_GPR_U32(ctx, 31, 0x596EA4u);
    ctx->pc = 0x596EA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x596E9Cu;
    // 0x596ea0: 0x24040015  addiu       $a0, $zero, 0x15 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416290u, 0x596E9Cu, 0x596EA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x596EA4u;
label_596ea4:
    // 0x596ea4: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x596EA4u;
    {
        const bool branch_taken_0x596ea4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x596EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x596EA4u;
        // 0x596ea8: 0x2800a  movz        $s0, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x596ea4) {
            ctx->pc = 0x596F2Cu;
            goto label_596f2c;
        }
    }
    ctx->pc = 0x596EACu;
label_596eac:
    // 0x596eac: 0x24429fc8  addiu       $v0, $v0, -0x6038
    ctx->pc = 0x596eacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942664));
    // 0x596eb0: 0x1622001f  bne         $s1, $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x596EB0u;
    {
        const bool branch_taken_0x596eb0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x596EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x596EB0u;
        // 0x596eb4: 0x26427ca0  addiu       $v0, $s2, 0x7CA0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 31904));
        ctx->in_delay_slot = false;
        if (branch_taken_0x596eb0) {
            ctx->pc = 0x596F30u;
            goto label_596f30;
        }
    }
    ctx->pc = 0x596EB8u;
    // 0x596eb8: 0xc1058a4  jal         func_416290
    ctx->pc = 0x596EB8u;
    SET_GPR_U32(ctx, 31, 0x596EC0u);
    ctx->pc = 0x596EBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x596EB8u;
    // 0x596ebc: 0x24040016  addiu       $a0, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416290u, 0x596EB8u, 0x596EC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x596EC0u;
label_596ec0:
    // 0x596ec0: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x596EC0u;
    {
        const bool branch_taken_0x596ec0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x596EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x596EC0u;
        // 0x596ec4: 0x2800a  movz        $s0, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x596ec0) {
            ctx->pc = 0x596F2Cu;
            goto label_596f2c;
        }
    }
    ctx->pc = 0x596EC8u;
label_596ec8:
    // 0x596ec8: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x596ec8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x596ecc: 0x8c8459dc  lw          $a0, 0x59DC($a0)
    ctx->pc = 0x596eccu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9059DCu));
    // 0x596ed0: 0xc11bc3a  jal         func_46F0E8
    ctx->pc = 0x596ED0u;
    SET_GPR_U32(ctx, 31, 0x596ED8u);
    ctx->pc = 0x596ED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x596ED0u;
    // 0x596ed4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F0E8u, 0x596ED0u, 0x596ED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x596ED8u;
label_596ed8:
    // 0x596ed8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x596ED8u;
    {
        const bool branch_taken_0x596ed8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x596EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x596ED8u;
        // 0x596edc: 0x8f8208f0  lw          $v0, 0x8F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x596ed8) {
            ctx->pc = 0x596EE8u;
            goto label_596ee8;
        }
    }
    ctx->pc = 0x596EE0u;
label_596ee0:
    // 0x596ee0: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x596EE0u;
    {
        const bool branch_taken_0x596ee0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x596EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x596EE0u;
        // 0x596ee4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x596ee0) {
            ctx->pc = 0x596F2Cu;
            goto label_596f2c;
        }
    }
    ctx->pc = 0x596EE8u;
label_596ee8:
    // 0x596ee8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x596EE8u;
    {
        const bool branch_taken_0x596ee8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x596EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x596EE8u;
        // 0x596eec: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x596ee8) {
            ctx->pc = 0x596F00u;
            goto label_596f00;
        }
    }
    ctx->pc = 0x596EF0u;
    // 0x596ef0: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x596EF0u;
    SET_GPR_U32(ctx, 31, 0x596EF8u);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x596EF0u, 0x596EF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x596EF8u;
label_596ef8:
    // 0x596ef8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x596EF8u;
    {
        const bool branch_taken_0x596ef8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x596EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x596EF8u;
        // 0x596efc: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x596ef8) {
            ctx->pc = 0x596F04u;
            goto label_596f04;
        }
    }
    ctx->pc = 0x596F00u;
label_596f00:
    // 0x596f00: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x596f00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_596f04:
    // 0x596f04: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x596F04u;
    {
        const bool branch_taken_0x596f04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x596f04) {
            ctx->pc = 0x596F08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x596F04u;
            // 0x596f08: 0x93829740  lbu         $v0, -0x68C0($gp) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294940480)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x596F18u;
            goto label_596f18;
        }
    }
    ctx->pc = 0x596F0Cu;
    // 0x596f0c: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x596f0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x596f10: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x596F10u;
    {
        const bool branch_taken_0x596f10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x596F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x596F10u;
        // 0x596f14: 0x30420200  andi        $v0, $v0, 0x200 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)512);
        ctx->in_delay_slot = false;
        if (branch_taken_0x596f10) {
            ctx->pc = 0x596F28u;
            goto label_596f28;
        }
    }
    ctx->pc = 0x596F18u;
label_596f18:
    // 0x596f18: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x596F18u;
    {
        const bool branch_taken_0x596f18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x596F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x596F18u;
        // 0x596f1c: 0x26427ca0  addiu       $v0, $s2, 0x7CA0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 31904));
        ctx->in_delay_slot = false;
        if (branch_taken_0x596f18) {
            ctx->pc = 0x596F30u;
            goto label_596f30;
        }
    }
    ctx->pc = 0x596F20u;
    // 0x596f20: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x596f20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x596f24: 0x30420400  andi        $v0, $v0, 0x400
    ctx->pc = 0x596f24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1024);
label_596f28:
    // 0x596f28: 0x2800a  movz        $s0, $zero, $v0
    ctx->pc = 0x596f28u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_596f2c:
    // 0x596f2c: 0x26427ca0  addiu       $v0, $s2, 0x7CA0
    ctx->pc = 0x596f2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 31904));
label_596f30:
    // 0x596f30: 0x9043008d  lbu         $v1, 0x8D($v0)
    ctx->pc = 0x596f30u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 141)));
    // 0x596f34: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x596F34u;
    {
        const bool branch_taken_0x596f34 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x596F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x596F34u;
        // 0x596f38: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x596f34) {
            ctx->pc = 0x596F4Cu;
            goto label_596f4c;
        }
    }
    ctx->pc = 0x596F3Cu;
    // 0x596f3c: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x596f3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x596f40: 0x30421000  andi        $v0, $v0, 0x1000
    ctx->pc = 0x596f40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4096);
    // 0x596f44: 0x2800b  movn        $s0, $zero, $v0
    ctx->pc = 0x596f44u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
    // 0x596f48: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x596f48u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_596f4c:
    // 0x596f4c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x596f4cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x596f50: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x596f50u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x596f54: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x596f54u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x596f58: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x596f58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x596f5c: 0x3e00008  jr          $ra
    ctx->pc = 0x596F5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x596F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x596F5Cu;
        // 0x596f60: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x596F5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x596F64u;
    // 0x596f64: 0x0  nop
    ctx->pc = 0x596f64u;
    // NOP
    // 0x596f68: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x596f68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x596f6c: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x596f6cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x596f70: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x596f70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x596f74: 0x24635148  addiu       $v1, $v1, 0x5148
    ctx->pc = 0x596f74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 20808));
    // 0x596f78: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x596f78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x596f7c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x596f7cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x596f80: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x596f80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x596f84: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x596f84u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x596f88: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x596f88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x596f8c: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x596f8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x596f90: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x596f90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x596f94: 0x3c0146d2  lui         $at, 0x46D2
    ctx->pc = 0x596f94u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18130 << 16));
    // 0x596f98: 0x3421d200  ori         $at, $at, 0xD200
    ctx->pc = 0x596f98u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)53760);
    // 0x596f9c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x596f9cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x596fa0: 0x96420008  lhu         $v0, 0x8($s2)
    ctx->pc = 0x596fa0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x596fa4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x596fa4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x596fa8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x596fa8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x596fac: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x596facu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x596fb0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x596fb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x596fb4: 0x8c530000  lw          $s3, 0x0($v0)
    ctx->pc = 0x596fb4u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x596fb8: 0xe6200038  swc1        $f0, 0x38($s1)
    ctx->pc = 0x596fb8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 56), bits); }
    // 0x596fbc: 0xe6200024  swc1        $f0, 0x24($s1)
    ctx->pc = 0x596fbcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 36), bits); }
    // 0x596fc0: 0xe6200028  swc1        $f0, 0x28($s1)
    ctx->pc = 0x596fc0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 40), bits); }
    // 0x596fc4: 0xe620002c  swc1        $f0, 0x2C($s1)
    ctx->pc = 0x596fc4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 44), bits); }
    // 0x596fc8: 0xe6200030  swc1        $f0, 0x30($s1)
    ctx->pc = 0x596fc8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 48), bits); }
    // 0x596fcc: 0xe6200034  swc1        $f0, 0x34($s1)
    ctx->pc = 0x596fccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 52), bits); }
    // 0x596fd0: 0xae20003c  sw          $zero, 0x3C($s1)
    ctx->pc = 0x596fd0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 60), GPR_U32(ctx, 0));
    // 0x596fd4: 0xae200040  sw          $zero, 0x40($s1)
    ctx->pc = 0x596fd4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 64), GPR_U32(ctx, 0));
    // 0x596fd8: 0xae200044  sw          $zero, 0x44($s1)
    ctx->pc = 0x596fd8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 68), GPR_U32(ctx, 0));
    // 0x596fdc: 0xae200048  sw          $zero, 0x48($s1)
    ctx->pc = 0x596fdcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 72), GPR_U32(ctx, 0));
    // 0x596fe0: 0xae20004c  sw          $zero, 0x4C($s1)
    ctx->pc = 0x596fe0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 76), GPR_U32(ctx, 0));
    // 0x596fe4: 0xae200050  sw          $zero, 0x50($s1)
    ctx->pc = 0x596fe4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 80), GPR_U32(ctx, 0));
    // 0x596fe8: 0xae200054  sw          $zero, 0x54($s1)
    ctx->pc = 0x596fe8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 84), GPR_U32(ctx, 0));
    // 0x596fec: 0xae200058  sw          $zero, 0x58($s1)
    ctx->pc = 0x596fecu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 88), GPR_U32(ctx, 0));
    // 0x596ff0: 0xae20005c  sw          $zero, 0x5C($s1)
    ctx->pc = 0x596ff0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 92), GPR_U32(ctx, 0));
    // 0x596ff4: 0xae200060  sw          $zero, 0x60($s1)
    ctx->pc = 0x596ff4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 96), GPR_U32(ctx, 0));
    // 0x596ff8: 0xae200064  sw          $zero, 0x64($s1)
    ctx->pc = 0x596ff8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 100), GPR_U32(ctx, 0));
    // 0x596ffc: 0xae200068  sw          $zero, 0x68($s1)
    ctx->pc = 0x596ffcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 104), GPR_U32(ctx, 0));
    // 0x597000: 0x96420008  lhu         $v0, 0x8($s2)
    ctx->pc = 0x597000u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x597004: 0xa6220014  sh          $v0, 0x14($s1)
    ctx->pc = 0x597004u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 20), (uint16_t)GPR_U32(ctx, 2));
    // 0x597008: 0x9643000a  lhu         $v1, 0xA($s2)
    ctx->pc = 0x597008u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 10)));
    // 0x59700c: 0xa6230016  sh          $v1, 0x16($s1)
    ctx->pc = 0x59700cu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 22), (uint16_t)GPR_U32(ctx, 3));
    // 0x597010: 0x8e43000c  lw          $v1, 0xC($s2)
    ctx->pc = 0x597010u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x597014: 0xe621006c  swc1        $f1, 0x6C($s1)
    ctx->pc = 0x597014u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 108), bits); }
    // 0x597018: 0xae230018  sw          $v1, 0x18($s1)
    ctx->pc = 0x597018u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 3));
    // 0x59701c: 0xae200178  sw          $zero, 0x178($s1)
    ctx->pc = 0x59701cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 376), GPR_U32(ctx, 0));
    // 0x597020: 0x8e420010  lw          $v0, 0x10($s2)
    ctx->pc = 0x597020u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x597024: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x597024u;
    {
        const bool branch_taken_0x597024 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x597028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x597024u;
        // 0x597028: 0x34620080  ori         $v0, $v1, 0x80 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)128);
        ctx->in_delay_slot = false;
        if (branch_taken_0x597024) {
            ctx->pc = 0x597084u;
            goto label_597084;
        }
    }
    ctx->pc = 0x59702Cu;
    // 0x59702c: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x59702cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x597030: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x597030u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x597034: 0x2670002c  addiu       $s0, $s3, 0x2C
    ctx->pc = 0x597034u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 44));
    // 0x597038: 0xae24001c  sw          $a0, 0x1C($s1)
    ctx->pc = 0x597038u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 4));
    // 0x59703c: 0x200a02d  daddu       $s4, $s0, $zero
    ctx->pc = 0x59703cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x597040: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x597040u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x597044: 0xae200170  sw          $zero, 0x170($s1)
    ctx->pc = 0x597044u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 368), GPR_U32(ctx, 0));
    // 0x597048: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x597048u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59704c: 0xc1f5c16  jal         func_7D7058
    ctx->pc = 0x59704Cu;
    SET_GPR_U32(ctx, 31, 0x597054u);
    ctx->pc = 0x597050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59704Cu;
    // 0x597050: 0xae220020  sw          $v0, 0x20($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7058u, 0x59704Cu, 0x597054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x597054u;
label_597054:
    // 0x597054: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x597054u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x597058: 0xc206380  jal         func_818E00
    ctx->pc = 0x597058u;
    SET_GPR_U32(ctx, 31, 0x597060u);
    ctx->pc = 0x59705Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x597058u;
    // 0x59705c: 0xae220170  sw          $v0, 0x170($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 368), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x818E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x818E00u, 0x597058u, 0x597060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x597060u;
label_597060:
    // 0x597060: 0x8e690008  lw          $t1, 0x8($s3)
    ctx->pc = 0x597060u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x597064: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x597064u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x597068: 0x8e240170  lw          $a0, 0x170($s1)
    ctx->pc = 0x597068u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 368)));
    // 0x59706c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x59706cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x597070: 0x8e680000  lw          $t0, 0x0($s3)
    ctx->pc = 0x597070u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x597074: 0xc205b02  jal         func_816C08
    ctx->pc = 0x597074u;
    SET_GPR_U32(ctx, 31, 0x59707Cu);
    ctx->pc = 0x597078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x597074u;
    // 0x597078: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x816C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x816C08u, 0x597074u, 0x59707Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59707Cu;
label_59707c:
    // 0x59707c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x59707Cu;
    {
        const bool branch_taken_0x59707c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x597080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59707Cu;
        // 0x597080: 0x26240070  addiu       $a0, $s1, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 112));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59707c) {
            ctx->pc = 0x59709Cu;
            goto label_59709c;
        }
    }
    ctx->pc = 0x597084u;
label_597084:
    // 0x597084: 0x2674002c  addiu       $s4, $s3, 0x2C
    ctx->pc = 0x597084u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 19), 44));
    // 0x597088: 0xae220018  sw          $v0, 0x18($s1)
    ctx->pc = 0x597088u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 2));
    // 0x59708c: 0x8e430010  lw          $v1, 0x10($s2)
    ctx->pc = 0x59708cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x597090: 0x8c620170  lw          $v0, 0x170($v1)
    ctx->pc = 0x597090u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 368)));
    // 0x597094: 0xae220170  sw          $v0, 0x170($s1)
    ctx->pc = 0x597094u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 368), GPR_U32(ctx, 2));
    // 0x597098: 0x26240070  addiu       $a0, $s1, 0x70
    ctx->pc = 0x597098u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 112));
label_59709c:
    // 0x59709c: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x59709cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x5970a0: 0xc205f4e  jal         func_817D38
    ctx->pc = 0x5970A0u;
    SET_GPR_U32(ctx, 31, 0x5970A8u);
    ctx->pc = 0x5970A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5970A0u;
    // 0x5970a4: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817D38u, 0x5970A0u, 0x5970A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5970A8u;
label_5970a8:
    // 0x5970a8: 0x96430008  lhu         $v1, 0x8($s2)
    ctx->pc = 0x5970a8u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x5970ac: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x5970acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x5970b0: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5970B0u;
    {
        const bool branch_taken_0x5970b0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5970B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5970B0u;
        // 0x5970b4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5970b0) {
            ctx->pc = 0x5970D4u;
            goto label_5970d4;
        }
    }
    ctx->pc = 0x5970B8u;
    // 0x5970b8: 0xc205f2c  jal         func_817CB0
    ctx->pc = 0x5970B8u;
    SET_GPR_U32(ctx, 31, 0x5970C0u);
    ctx->pc = 0x5970BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5970B8u;
    // 0x5970bc: 0x2405000b  addiu       $a1, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817CB0u, 0x5970B8u, 0x5970C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5970C0u;
label_5970c0:
    // 0x5970c0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5970c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5970c4: 0xc205f38  jal         func_817CE0
    ctx->pc = 0x5970C4u;
    SET_GPR_U32(ctx, 31, 0x5970CCu);
    ctx->pc = 0x5970C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5970C4u;
    // 0x5970c8: 0x24054000  addiu       $a1, $zero, 0x4000 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817CE0u, 0x5970C4u, 0x5970CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5970CCu;
label_5970cc:
    // 0x5970cc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x5970CCu;
    {
        const bool branch_taken_0x5970cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5970cc) {
            ctx->pc = 0x5970DCu;
            goto label_5970dc;
        }
    }
    ctx->pc = 0x5970D4u;
label_5970d4:
    // 0x5970d4: 0xc205f2c  jal         func_817CB0
    ctx->pc = 0x5970D4u;
    SET_GPR_U32(ctx, 31, 0x5970DCu);
    ctx->pc = 0x5970D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5970D4u;
    // 0x5970d8: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817CB0u, 0x5970D4u, 0x5970DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5970DCu;
label_5970dc:
    // 0x5970dc: 0xc205cba  jal         func_8172E8
    ctx->pc = 0x5970DCu;
    SET_GPR_U32(ctx, 31, 0x5970E4u);
    ctx->pc = 0x5970E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5970DCu;
    // 0x5970e0: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8172E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8172E8u, 0x5970DCu, 0x5970E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5970E4u;
label_5970e4:
    // 0x5970e4: 0x18400042  blez        $v0, . + 4 + (0x42 << 2)
    ctx->pc = 0x5970E4u;
    {
        const bool branch_taken_0x5970e4 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x5970E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5970E4u;
        // 0x5970e8: 0x8f84974c  lw          $a0, -0x68B4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940492)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5970e4) {
            ctx->pc = 0x5971F0u;
            goto label_5971f0;
        }
    }
    ctx->pc = 0x5970ECu;
    // 0x5970ec: 0x50800008  beql        $a0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x5970ECu;
    {
        const bool branch_taken_0x5970ec = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x5970ec) {
            ctx->pc = 0x5970F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5970ECu;
            // 0x5970f0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x597110u;
            goto label_597110;
        }
    }
    ctx->pc = 0x5970F4u;
    // 0x5970f4: 0x94830014  lhu         $v1, 0x14($a0)
    ctx->pc = 0x5970f4u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x5970f8: 0x96220014  lhu         $v0, 0x14($s1)
    ctx->pc = 0x5970f8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x5970fc: 0x54620004  bnel        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5970FCu;
    {
        const bool branch_taken_0x5970fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x5970fc) {
            ctx->pc = 0x597100u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5970FCu;
            // 0x597100: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x597110u;
            goto label_597110;
        }
    }
    ctx->pc = 0x597104u;
    // 0x597104: 0xc2061a0  jal         func_818680
    ctx->pc = 0x597104u;
    SET_GPR_U32(ctx, 31, 0x59710Cu);
    ctx->pc = 0x597108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x597104u;
    // 0x597108: 0x8c8400a4  lw          $a0, 0xA4($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 164)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x818680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x818680u, 0x597104u, 0x59710Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59710Cu;
label_59710c:
    // 0x59710c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x59710cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_597110:
    // 0x597110: 0xc2061d4  jal         func_818750
    ctx->pc = 0x597110u;
    SET_GPR_U32(ctx, 31, 0x597118u);
    ctx->pc = 0x597114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x597110u;
    // 0x597114: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x818750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x818750u, 0x597110u, 0x597118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x597118u;
label_597118:
    // 0x597118: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x597118u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59711c: 0xc205f46  jal         func_817D18
    ctx->pc = 0x59711Cu;
    SET_GPR_U32(ctx, 31, 0x597124u);
    ctx->pc = 0x597120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59711Cu;
    // 0x597120: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817D18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817D18u, 0x59711Cu, 0x597124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x597124u;
label_597124:
    // 0x597124: 0x8e250170  lw          $a1, 0x170($s1)
    ctx->pc = 0x597124u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 368)));
    // 0x597128: 0xc205fcc  jal         func_817F30
    ctx->pc = 0x597128u;
    SET_GPR_U32(ctx, 31, 0x597130u);
    ctx->pc = 0x59712Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x597128u;
    // 0x59712c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817F30u, 0x597128u, 0x597130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x597130u;
label_597130:
    // 0x597130: 0xc2061a0  jal         func_818680
    ctx->pc = 0x597130u;
    SET_GPR_U32(ctx, 31, 0x597138u);
    ctx->pc = 0x597134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x597130u;
    // 0x597134: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x818680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x818680u, 0x597130u, 0x597138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x597138u;
label_597138:
    // 0x597138: 0x8f82974c  lw          $v0, -0x68B4($gp)
    ctx->pc = 0x597138u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940492)));
    // 0x59713c: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x59713Cu;
    {
        const bool branch_taken_0x59713c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x59713c) {
            ctx->pc = 0x597140u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x59713Cu;
            // 0x597140: 0xaf91974c  sw          $s1, -0x68B4($gp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 28), 4294940492), GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x597158u;
            goto label_597158;
        }
    }
    ctx->pc = 0x597144u;
    // 0x597144: 0x94430014  lhu         $v1, 0x14($v0)
    ctx->pc = 0x597144u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x597148: 0x96220014  lhu         $v0, 0x14($s1)
    ctx->pc = 0x597148u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x59714c: 0x50620003  beql        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x59714Cu;
    {
        const bool branch_taken_0x59714c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x59714c) {
            ctx->pc = 0x597150u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x59714Cu;
            // 0x597150: 0x8622001a  lh          $v0, 0x1A($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 26)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x59715Cu;
            goto label_59715c;
        }
    }
    ctx->pc = 0x597154u;
    // 0x597154: 0xaf91974c  sw          $s1, -0x68B4($gp)
    ctx->pc = 0x597154u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294940492), GPR_U32(ctx, 17));
label_597158:
    // 0x597158: 0x8622001a  lh          $v0, 0x1A($s1)
    ctx->pc = 0x597158u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 26)));
label_59715c:
    // 0x59715c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x59715cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x597160: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x597160u;
    {
        const bool branch_taken_0x597160 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x597164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x597160u;
        // 0x597164: 0x263000f0  addiu       $s0, $s1, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 240));
        ctx->in_delay_slot = false;
        if (branch_taken_0x597160) {
            ctx->pc = 0x5971ACu;
            goto label_5971ac;
        }
    }
    ctx->pc = 0x597168u;
    // 0x597168: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x597168u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x59716c: 0xc205f4e  jal         func_817D38
    ctx->pc = 0x59716Cu;
    SET_GPR_U32(ctx, 31, 0x597174u);
    ctx->pc = 0x597170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59716Cu;
    // 0x597170: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817D38u, 0x59716Cu, 0x597174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x597174u;
label_597174:
    // 0x597174: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x597174u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x597178: 0xc2061d4  jal         func_818750
    ctx->pc = 0x597178u;
    SET_GPR_U32(ctx, 31, 0x597180u);
    ctx->pc = 0x59717Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x597178u;
    // 0x59717c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x818750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x818750u, 0x597178u, 0x597180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x597180u;
label_597180:
    // 0x597180: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x597180u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x597184: 0xc205f46  jal         func_817D18
    ctx->pc = 0x597184u;
    SET_GPR_U32(ctx, 31, 0x59718Cu);
    ctx->pc = 0x597188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x597184u;
    // 0x597188: 0x24054000  addiu       $a1, $zero, 0x4000 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817D18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817D18u, 0x597184u, 0x59718Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59718Cu;
label_59718c:
    // 0x59718c: 0x8e250170  lw          $a1, 0x170($s1)
    ctx->pc = 0x59718cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 368)));
    // 0x597190: 0xc205fcc  jal         func_817F30
    ctx->pc = 0x597190u;
    SET_GPR_U32(ctx, 31, 0x597198u);
    ctx->pc = 0x597194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x597190u;
    // 0x597194: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817F30u, 0x597190u, 0x597198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x597198u;
label_597198:
    // 0x597198: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x597198u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59719c: 0xc205f2c  jal         func_817CB0
    ctx->pc = 0x59719Cu;
    SET_GPR_U32(ctx, 31, 0x5971A4u);
    ctx->pc = 0x5971A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59719Cu;
    // 0x5971a0: 0x2405000b  addiu       $a1, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817CB0u, 0x59719Cu, 0x5971A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5971A4u;
label_5971a4:
    // 0x5971a4: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x5971A4u;
    {
        const bool branch_taken_0x5971a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5971A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5971A4u;
        // 0x5971a8: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5971a4) {
            ctx->pc = 0x59720Cu;
            goto label_59720c;
        }
    }
    ctx->pc = 0x5971ACu;
label_5971ac:
    // 0x5971ac: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x5971acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x5971b0: 0xc205f4e  jal         func_817D38
    ctx->pc = 0x5971B0u;
    SET_GPR_U32(ctx, 31, 0x5971B8u);
    ctx->pc = 0x5971B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5971B0u;
    // 0x5971b4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817D38u, 0x5971B0u, 0x5971B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5971B8u;
label_5971b8:
    // 0x5971b8: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x5971b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5971bc: 0xc2061d4  jal         func_818750
    ctx->pc = 0x5971BCu;
    SET_GPR_U32(ctx, 31, 0x5971C4u);
    ctx->pc = 0x5971C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5971BCu;
    // 0x5971c0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x818750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x818750u, 0x5971BCu, 0x5971C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5971C4u;
label_5971c4:
    // 0x5971c4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5971c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5971c8: 0xc205f46  jal         func_817D18
    ctx->pc = 0x5971C8u;
    SET_GPR_U32(ctx, 31, 0x5971D0u);
    ctx->pc = 0x5971CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5971C8u;
    // 0x5971cc: 0x3405c000  ori         $a1, $zero, 0xC000 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)49152);
    ctx->in_delay_slot = false;
    ctx->pc = 0x817D18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817D18u, 0x5971C8u, 0x5971D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5971D0u;
label_5971d0:
    // 0x5971d0: 0x8e250170  lw          $a1, 0x170($s1)
    ctx->pc = 0x5971d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 368)));
    // 0x5971d4: 0xc205fcc  jal         func_817F30
    ctx->pc = 0x5971D4u;
    SET_GPR_U32(ctx, 31, 0x5971DCu);
    ctx->pc = 0x5971D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5971D4u;
    // 0x5971d8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817F30u, 0x5971D4u, 0x5971DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5971DCu;
label_5971dc:
    // 0x5971dc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5971dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5971e0: 0xc205f2c  jal         func_817CB0
    ctx->pc = 0x5971E0u;
    SET_GPR_U32(ctx, 31, 0x5971E8u);
    ctx->pc = 0x5971E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5971E0u;
    // 0x5971e4: 0x24050043  addiu       $a1, $zero, 0x43 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 67));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817CB0u, 0x5971E0u, 0x5971E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5971E8u;
label_5971e8:
    // 0x5971e8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x5971E8u;
    {
        const bool branch_taken_0x5971e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5971ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5971E8u;
        // 0x5971ec: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5971e8) {
            ctx->pc = 0x59720Cu;
            goto label_59720c;
        }
    }
    ctx->pc = 0x5971F0u;
label_5971f0:
    // 0x5971f0: 0x8e250170  lw          $a1, 0x170($s1)
    ctx->pc = 0x5971f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 368)));
    // 0x5971f4: 0xc205fcc  jal         func_817F30
    ctx->pc = 0x5971F4u;
    SET_GPR_U32(ctx, 31, 0x5971FCu);
    ctx->pc = 0x5971F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5971F4u;
    // 0x5971f8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817F30u, 0x5971F4u, 0x5971FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5971FCu;
label_5971fc:
    // 0x5971fc: 0x262400f0  addiu       $a0, $s1, 0xF0
    ctx->pc = 0x5971fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 240));
    // 0x597200: 0xc205fcc  jal         func_817F30
    ctx->pc = 0x597200u;
    SET_GPR_U32(ctx, 31, 0x597208u);
    ctx->pc = 0x597204u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x597200u;
    // 0x597204: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817F30u, 0x597200u, 0x597208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x597208u;
label_597208:
    // 0x597208: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x597208u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_59720c:
    // 0x59720c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x59720cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x597210: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x597210u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x597214: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x597214u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x597218: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x597218u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x59721c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x59721cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x597220: 0x3e00008  jr          $ra
    ctx->pc = 0x597220u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x597224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x597220u;
        // 0x597224: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x597220u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x597228u;
    // 0x597228: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x597228u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x59722c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x59722cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x597230: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x597230u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x597234: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x597234u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x597238: 0xc205f86  jal         func_817E18
    ctx->pc = 0x597238u;
    SET_GPR_U32(ctx, 31, 0x597240u);
    ctx->pc = 0x59723Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x597238u;
    // 0x59723c: 0x26040070  addiu       $a0, $s0, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817E18u, 0x597238u, 0x597240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x597240u;
label_597240:
    // 0x597240: 0x8e020108  lw          $v0, 0x108($s0)
    ctx->pc = 0x597240u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 264)));
    // 0x597244: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x597244u;
    {
        const bool branch_taken_0x597244 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x597244) {
            ctx->pc = 0x597248u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x597244u;
            // 0x597248: 0x8e020018  lw          $v0, 0x18($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x597258u;
            goto label_597258;
        }
    }
    ctx->pc = 0x59724Cu;
    // 0x59724c: 0xc205f86  jal         func_817E18
    ctx->pc = 0x59724Cu;
    SET_GPR_U32(ctx, 31, 0x597254u);
    ctx->pc = 0x597250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59724Cu;
    // 0x597250: 0x260400f0  addiu       $a0, $s0, 0xF0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 240));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817E18u, 0x59724Cu, 0x597254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x597254u;
label_597254:
    // 0x597254: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x597254u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_597258:
    // 0x597258: 0x30420080  andi        $v0, $v0, 0x80
    ctx->pc = 0x597258u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)128);
    // 0x59725c: 0x54400011  bnel        $v0, $zero, . + 4 + (0x11 << 2)
    ctx->pc = 0x59725Cu;
    {
        const bool branch_taken_0x59725c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x59725c) {
            ctx->pc = 0x597260u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x59725Cu;
            // 0x597260: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5972A4u;
            goto label_5972a4;
        }
    }
    ctx->pc = 0x597264u;
    // 0x597264: 0x96030014  lhu         $v1, 0x14($s0)
    ctx->pc = 0x597264u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x597268: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x597268u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x59726c: 0x24425148  addiu       $v0, $v0, 0x5148
    ctx->pc = 0x59726cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 20808));
    // 0x597270: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x597270u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x597274: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x597274u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x597278: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x597278u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x59727c: 0x8c850008  lw          $a1, 0x8($a0)
    ctx->pc = 0x59727cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x597280: 0xc205bc2  jal         func_816F08
    ctx->pc = 0x597280u;
    SET_GPR_U32(ctx, 31, 0x597288u);
    ctx->pc = 0x597284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x597280u;
    // 0x597284: 0x2484002c  addiu       $a0, $a0, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x816F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x816F08u, 0x597280u, 0x597288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x597288u;
label_597288:
    // 0x597288: 0x8e020170  lw          $v0, 0x170($s0)
    ctx->pc = 0x597288u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 368)));
    // 0x59728c: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x59728Cu;
    {
        const bool branch_taken_0x59728c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x59728c) {
            ctx->pc = 0x597290u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x59728Cu;
            // 0x597290: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5972A4u;
            goto label_5972a4;
        }
    }
    ctx->pc = 0x597294u;
    // 0x597294: 0x8e050020  lw          $a1, 0x20($s0)
    ctx->pc = 0x597294u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x597298: 0xc1f5fd4  jal         func_7D7F50
    ctx->pc = 0x597298u;
    SET_GPR_U32(ctx, 31, 0x5972A0u);
    ctx->pc = 0x59729Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x597298u;
    // 0x59729c: 0x8e04001c  lw          $a0, 0x1C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7F50u, 0x597298u, 0x5972A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5972A0u;
label_5972a0:
    // 0x5972a0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5972a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_5972a4:
    // 0x5972a4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5972a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5972a8: 0x3e00008  jr          $ra
    ctx->pc = 0x5972A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5972ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5972A8u;
        // 0x5972ac: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5972A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5972B0u;
    // 0x5972b0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x5972b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x5972b4: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x5972b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x5972b8: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x5972b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x5972bc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5972bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5972c0: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x5972c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x5972c4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x5972c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x5972c8: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x5972c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x5972cc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5972ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5972d0: 0x8e220170  lw          $v0, 0x170($s1)
    ctx->pc = 0x5972d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 368)));
    // 0x5972d4: 0x104000e5  beqz        $v0, . + 4 + (0xE5 << 2)
    ctx->pc = 0x5972D4u;
    {
        const bool branch_taken_0x5972d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5972D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5972D4u;
        // 0x5972d8: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5972d4) {
            ctx->pc = 0x59766Cu;
            goto label_59766c;
        }
    }
    ctx->pc = 0x5972DCu;
    // 0x5972dc: 0x8e220018  lw          $v0, 0x18($s1)
    ctx->pc = 0x5972dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x5972e0: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x5972e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x5972e4: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x5972E4u;
    {
        const bool branch_taken_0x5972e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5972e4) {
            ctx->pc = 0x5972E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5972E4u;
            // 0x5972e8: 0x8e220018  lw          $v0, 0x18($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x597300u;
            goto label_597300;
        }
    }
    ctx->pc = 0x5972ECu;
    // 0x5972ec: 0xc11e670  jal         func_4799C0
    ctx->pc = 0x5972ECu;
    SET_GPR_U32(ctx, 31, 0x5972F4u);
    ctx->pc = 0x5972F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5972ECu;
    // 0x5972f0: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4799C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4799C0u, 0x5972ECu, 0x5972F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5972F4u;
label_5972f4:
    // 0x5972f4: 0x144000dd  bnez        $v0, . + 4 + (0xDD << 2)
    ctx->pc = 0x5972F4u;
    {
        const bool branch_taken_0x5972f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5972F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5972F4u;
        // 0x5972f8: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5972f4) {
            ctx->pc = 0x59766Cu;
            goto label_59766c;
        }
    }
    ctx->pc = 0x5972FCu;
    // 0x5972fc: 0x8e220018  lw          $v0, 0x18($s1)
    ctx->pc = 0x5972fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_597300:
    // 0x597300: 0x30420100  andi        $v0, $v0, 0x100
    ctx->pc = 0x597300u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)256);
    // 0x597304: 0x144000d9  bnez        $v0, . + 4 + (0xD9 << 2)
    ctx->pc = 0x597304u;
    {
        const bool branch_taken_0x597304 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x597308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x597304u;
        // 0x597308: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x597304) {
            ctx->pc = 0x59766Cu;
            goto label_59766c;
        }
    }
    ctx->pc = 0x59730Cu;
    // 0x59730c: 0xc1ecbda  jal         func_7B2F68
    ctx->pc = 0x59730Cu;
    SET_GPR_U32(ctx, 31, 0x597314u);
    ctx->pc = 0x597310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59730Cu;
    // 0x597310: 0x26330024  addiu       $s3, $s1, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B2F68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B2F68u, 0x59730Cu, 0x597314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x597314u;
label_597314:
    // 0x597314: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x597314u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x597318: 0xc1fd296  jal         func_7F4A58
    ctx->pc = 0x597318u;
    SET_GPR_U32(ctx, 31, 0x597320u);
    ctx->pc = 0x59731Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x597318u;
    // 0x59731c: 0x26300070  addiu       $s0, $s1, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F4A58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4A58u, 0x597318u, 0x597320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x597320u;
label_597320:
    // 0x597320: 0x200a02d  daddu       $s4, $s0, $zero
    ctx->pc = 0x597320u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x597324: 0xc1f1048  jal         func_7C4120
    ctx->pc = 0x597324u;
    SET_GPR_U32(ctx, 31, 0x59732Cu);
    ctx->pc = 0x597328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x597324u;
    // 0x597328: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4120u, 0x597324u, 0x59732Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59732Cu;
label_59732c:
    // 0x59732c: 0xc1f106c  jal         func_7C41B0
    ctx->pc = 0x59732Cu;
    SET_GPR_U32(ctx, 31, 0x597334u);
    ctx->pc = 0x7C41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C41B0u, 0x59732Cu, 0x597334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x597334u;
label_597334:
    // 0x597334: 0xc1f123c  jal         func_7C48F0
    ctx->pc = 0x597334u;
    SET_GPR_U32(ctx, 31, 0x59733Cu);
    ctx->pc = 0x597338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x597334u;
    // 0x597338: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C48F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C48F0u, 0x597334u, 0x59733Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59733Cu;
label_59733c:
    // 0x59733c: 0xc1f11f4  jal         func_7C47D0
    ctx->pc = 0x59733Cu;
    SET_GPR_U32(ctx, 31, 0x597344u);
    ctx->pc = 0x597340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59733Cu;
    // 0x597340: 0x8e240044  lw          $a0, 0x44($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C47D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C47D0u, 0x59733Cu, 0x597344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x597344u;
label_597344:
    // 0x597344: 0xc1f11e0  jal         func_7C4780
    ctx->pc = 0x597344u;
    SET_GPR_U32(ctx, 31, 0x59734Cu);
    ctx->pc = 0x597348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x597344u;
    // 0x597348: 0x8e240040  lw          $a0, 0x40($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 64)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4780u, 0x597344u, 0x59734Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59734Cu;
label_59734c:
    // 0x59734c: 0xc1f11cc  jal         func_7C4730
    ctx->pc = 0x59734Cu;
    SET_GPR_U32(ctx, 31, 0x597354u);
    ctx->pc = 0x597350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59734Cu;
    // 0x597350: 0x8e24003c  lw          $a0, 0x3C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4730u, 0x59734Cu, 0x597354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x597354u;
label_597354:
    // 0x597354: 0xc1f124e  jal         func_7C4938
    ctx->pc = 0x597354u;
    SET_GPR_U32(ctx, 31, 0x59735Cu);
    ctx->pc = 0x597358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x597354u;
    // 0x597358: 0xc62c006c  lwc1        $f12, 0x6C($s1) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 108)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4938u, 0x597354u, 0x59735Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59735Cu;
label_59735c:
    // 0x59735c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x59735cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x597360: 0xc206010  jal         func_818040
    ctx->pc = 0x597360u;
    SET_GPR_U32(ctx, 31, 0x597368u);
    ctx->pc = 0x597364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x597360u;
    // 0x597364: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x818040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x818040u, 0x597360u, 0x597368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x597368u;
label_597368:
    // 0x597368: 0x8622001a  lh          $v0, 0x1A($s1)
    ctx->pc = 0x597368u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 26)));
    // 0x59736c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x59736cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x597370: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x597370u;
    {
        const bool branch_taken_0x597370 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x597374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x597370u;
        // 0x597374: 0x262400f0  addiu       $a0, $s1, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 240));
        ctx->in_delay_slot = false;
        if (branch_taken_0x597370) {
            ctx->pc = 0x597380u;
            goto label_597380;
        }
    }
    ctx->pc = 0x597378u;
    // 0x597378: 0xc206010  jal         func_818040
    ctx->pc = 0x597378u;
    SET_GPR_U32(ctx, 31, 0x597380u);
    ctx->pc = 0x59737Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x597378u;
    // 0x59737c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x818040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x818040u, 0x597378u, 0x597380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x597380u;
label_597380:
    // 0x597380: 0xc1fd296  jal         func_7F4A58
    ctx->pc = 0x597380u;
    SET_GPR_U32(ctx, 31, 0x597388u);
    ctx->pc = 0x7F4A58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4A58u, 0x597380u, 0x597388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x597388u;
label_597388:
    // 0x597388: 0xc1f1048  jal         func_7C4120
    ctx->pc = 0x597388u;
    SET_GPR_U32(ctx, 31, 0x597390u);
    ctx->pc = 0x59738Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x597388u;
    // 0x59738c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4120u, 0x597388u, 0x597390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x597390u;
label_597390:
    // 0x597390: 0xc1f1084  jal         func_7C4210
    ctx->pc = 0x597390u;
    SET_GPR_U32(ctx, 31, 0x597398u);
    ctx->pc = 0x7C4210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4210u, 0x597390u, 0x597398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x597398u;
label_597398:
    // 0x597398: 0x8622001a  lh          $v0, 0x1A($s1)
    ctx->pc = 0x597398u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 26)));
    // 0x59739c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x59739cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x5973a0: 0x14400086  bnez        $v0, . + 4 + (0x86 << 2)
    ctx->pc = 0x5973A0u;
    {
        const bool branch_taken_0x5973a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5973A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5973A0u;
        // 0x5973a4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5973a0) {
            ctx->pc = 0x5975BCu;
            goto label_5975bc;
        }
    }
    ctx->pc = 0x5973A8u;
    // 0x5973a8: 0x8e220108  lw          $v0, 0x108($s1)
    ctx->pc = 0x5973a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 264)));
    // 0x5973ac: 0x10400083  beqz        $v0, . + 4 + (0x83 << 2)
    ctx->pc = 0x5973ACu;
    {
        const bool branch_taken_0x5973ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5973ac) {
            ctx->pc = 0x5975BCu;
            goto label_5975bc;
        }
    }
    ctx->pc = 0x5973B4u;
    // 0x5973b4: 0xc1f106c  jal         func_7C41B0
    ctx->pc = 0x5973B4u;
    SET_GPR_U32(ctx, 31, 0x5973BCu);
    ctx->pc = 0x7C41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C41B0u, 0x5973B4u, 0x5973BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5973BCu;
label_5973bc:
    // 0x5973bc: 0xc2065ca  jal         func_819728
    ctx->pc = 0x5973BCu;
    SET_GPR_U32(ctx, 31, 0x5973C4u);
    ctx->pc = 0x5973C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5973BCu;
    // 0x5973c0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x819728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x819728u, 0x5973BCu, 0x5973C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5973C4u;
label_5973c4:
    // 0x5973c4: 0xc1f10dc  jal         func_7C4370
    ctx->pc = 0x5973C4u;
    SET_GPR_U32(ctx, 31, 0x5973CCu);
    ctx->pc = 0x5973C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5973C4u;
    // 0x5973c8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4370u, 0x5973C4u, 0x5973CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5973CCu;
label_5973cc:
    // 0x5973cc: 0xc1f123c  jal         func_7C48F0
    ctx->pc = 0x5973CCu;
    SET_GPR_U32(ctx, 31, 0x5973D4u);
    ctx->pc = 0x5973D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5973CCu;
    // 0x5973d0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C48F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C48F0u, 0x5973CCu, 0x5973D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5973D4u;
label_5973d4:
    // 0x5973d4: 0xc1f11f4  jal         func_7C47D0
    ctx->pc = 0x5973D4u;
    SET_GPR_U32(ctx, 31, 0x5973DCu);
    ctx->pc = 0x5973D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5973D4u;
    // 0x5973d8: 0x8e240044  lw          $a0, 0x44($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C47D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C47D0u, 0x5973D4u, 0x5973DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5973DCu;
label_5973dc:
    // 0x5973dc: 0xc1f11e0  jal         func_7C4780
    ctx->pc = 0x5973DCu;
    SET_GPR_U32(ctx, 31, 0x5973E4u);
    ctx->pc = 0x5973E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5973DCu;
    // 0x5973e0: 0x8e240040  lw          $a0, 0x40($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 64)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4780u, 0x5973DCu, 0x5973E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5973E4u;
label_5973e4:
    // 0x5973e4: 0xc1f11cc  jal         func_7C4730
    ctx->pc = 0x5973E4u;
    SET_GPR_U32(ctx, 31, 0x5973ECu);
    ctx->pc = 0x5973E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5973E4u;
    // 0x5973e8: 0x8e24003c  lw          $a0, 0x3C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4730u, 0x5973E4u, 0x5973ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5973ECu;
label_5973ec:
    // 0x5973ec: 0xc1f124e  jal         func_7C4938
    ctx->pc = 0x5973ECu;
    SET_GPR_U32(ctx, 31, 0x5973F4u);
    ctx->pc = 0x5973F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5973ECu;
    // 0x5973f0: 0xc62c006c  lwc1        $f12, 0x6C($s1) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 108)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4938u, 0x5973ECu, 0x5973F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5973F4u;
label_5973f4:
    // 0x5973f4: 0xc2065d0  jal         func_819740
    ctx->pc = 0x5973F4u;
    SET_GPR_U32(ctx, 31, 0x5973FCu);
    ctx->pc = 0x5973F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5973F4u;
    // 0x5973f8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x819740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x819740u, 0x5973F4u, 0x5973FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5973FCu;
label_5973fc:
    // 0x5973fc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5973fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x597400: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x597400u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x597404: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x597404u;
    {
        const bool branch_taken_0x597404 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x597408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x597404u;
        // 0x597408: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x597404) {
            ctx->pc = 0x597420u;
            goto label_597420;
        }
    }
    ctx->pc = 0x59740Cu;
    // 0x59740c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x59740cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x597410: 0x0  nop
    ctx->pc = 0x597410u;
    // NOP
    // 0x597414: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x597414u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x597418: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x597418u;
    {
        const bool branch_taken_0x597418 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x597418) {
            ctx->pc = 0x597438u;
            goto label_597438;
        }
    }
    ctx->pc = 0x597420u;
label_597420:
    // 0x597420: 0x30820001  andi        $v0, $a0, 0x1
    ctx->pc = 0x597420u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x597424: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x597424u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x597428: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x597428u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x59742c: 0x0  nop
    ctx->pc = 0x59742cu;
    // NOP
    // 0x597430: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x597430u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x597434: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x597434u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_597438:
    // 0x597438: 0x3c013c00  lui         $at, 0x3C00
    ctx->pc = 0x597438u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15360 << 16));
    // 0x59743c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x59743cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x597440: 0x41202  srl         $v0, $a0, 8
    ctx->pc = 0x597440u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 4), 8));
    // 0x597444: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x597444u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x597448: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x597448u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x59744c: 0x4600006  bltz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x59744Cu;
    {
        const bool branch_taken_0x59744c = (GPR_S32(ctx, 3) < 0);
        ctx->pc = 0x597450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59744Cu;
        // 0x597450: 0xe7a00000  swc1        $f0, 0x0($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x59744c) {
            ctx->pc = 0x597468u;
            goto label_597468;
        }
    }
    ctx->pc = 0x597454u;
    // 0x597454: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x597454u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x597458: 0x0  nop
    ctx->pc = 0x597458u;
    // NOP
    // 0x59745c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x59745cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x597460: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x597460u;
    {
        const bool branch_taken_0x597460 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x597460) {
            ctx->pc = 0x597484u;
            goto label_597484;
        }
    }
    ctx->pc = 0x597468u;
label_597468:
    // 0x597468: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x597468u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x59746c: 0x31842  srl         $v1, $v1, 1
    ctx->pc = 0x59746cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x597470: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x597470u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x597474: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x597474u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x597478: 0x0  nop
    ctx->pc = 0x597478u;
    // NOP
    // 0x59747c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x59747cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x597480: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x597480u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_597484:
    // 0x597484: 0x3c013c00  lui         $at, 0x3C00
    ctx->pc = 0x597484u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15360 << 16));
    // 0x597488: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x597488u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x59748c: 0x41402  srl         $v0, $a0, 16
    ctx->pc = 0x59748cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 4), 16));
    // 0x597490: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x597490u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x597494: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x597494u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x597498: 0x4600006  bltz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x597498u;
    {
        const bool branch_taken_0x597498 = (GPR_S32(ctx, 3) < 0);
        ctx->pc = 0x59749Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x597498u;
        // 0x59749c: 0xe7a00004  swc1        $f0, 0x4($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x597498) {
            ctx->pc = 0x5974B4u;
            goto label_5974b4;
        }
    }
    ctx->pc = 0x5974A0u;
    // 0x5974a0: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x5974a0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5974a4: 0x0  nop
    ctx->pc = 0x5974a4u;
    // NOP
    // 0x5974a8: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x5974a8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x5974ac: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x5974ACu;
    {
        const bool branch_taken_0x5974ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5974ac) {
            ctx->pc = 0x5974D0u;
            goto label_5974d0;
        }
    }
    ctx->pc = 0x5974B4u;
label_5974b4:
    // 0x5974b4: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x5974b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x5974b8: 0x31842  srl         $v1, $v1, 1
    ctx->pc = 0x5974b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x5974bc: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x5974bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x5974c0: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x5974c0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5974c4: 0x0  nop
    ctx->pc = 0x5974c4u;
    // NOP
    // 0x5974c8: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x5974c8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x5974cc: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x5974ccu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_5974d0:
    // 0x5974d0: 0x3c013c00  lui         $at, 0x3C00
    ctx->pc = 0x5974d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15360 << 16));
    // 0x5974d4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5974d4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5974d8: 0x41602  srl         $v0, $a0, 24
    ctx->pc = 0x5974d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 4), 24));
    // 0x5974dc: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x5974dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5974e0: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x5974e0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x5974e4: 0x4600006  bltz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x5974E4u;
    {
        const bool branch_taken_0x5974e4 = (GPR_S32(ctx, 3) < 0);
        ctx->pc = 0x5974E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5974E4u;
        // 0x5974e8: 0xe7a00008  swc1        $f0, 0x8($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5974e4) {
            ctx->pc = 0x597500u;
            goto label_597500;
        }
    }
    ctx->pc = 0x5974ECu;
    // 0x5974ec: 0x44837800  mtc1        $v1, $f15
    ctx->pc = 0x5974ecu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x5974f0: 0x0  nop
    ctx->pc = 0x5974f0u;
    // NOP
    // 0x5974f4: 0x46807be0  cvt.s.w     $f15, $f15
    ctx->pc = 0x5974f4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[15], sizeof(tmp)); ctx->f[15] = FPU_CVT_S_W(tmp); }
    // 0x5974f8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x5974F8u;
    {
        const bool branch_taken_0x5974f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5974f8) {
            ctx->pc = 0x59751Cu;
            goto label_59751c;
        }
    }
    ctx->pc = 0x597500u;
label_597500:
    // 0x597500: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x597500u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x597504: 0x31842  srl         $v1, $v1, 1
    ctx->pc = 0x597504u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x597508: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x597508u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x59750c: 0x44827800  mtc1        $v0, $f15
    ctx->pc = 0x59750cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x597510: 0x0  nop
    ctx->pc = 0x597510u;
    // NOP
    // 0x597514: 0x46807be0  cvt.s.w     $f15, $f15
    ctx->pc = 0x597514u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[15], sizeof(tmp)); ctx->f[15] = FPU_CVT_S_W(tmp); }
    // 0x597518: 0x460f7bc0  add.s       $f15, $f15, $f15
    ctx->pc = 0x597518u;
    ctx->f[15] = FPU_ADD_S(ctx->f[15], ctx->f[15]);
label_59751c:
    // 0x59751c: 0x3c013c00  lui         $at, 0x3C00
    ctx->pc = 0x59751cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15360 << 16));
    // 0x597520: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x597520u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x597524: 0x96220014  lhu         $v0, 0x14($s1)
    ctx->pc = 0x597524u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x597528: 0x46007802  mul.s       $f0, $f15, $f0
    ctx->pc = 0x597528u;
    ctx->f[0] = FPU_MUL_S(ctx->f[15], ctx->f[0]);
    // 0x59752c: 0x2c420007  sltiu       $v0, $v0, 0x7
    ctx->pc = 0x59752cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x597530: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x597530u;
    {
        const bool branch_taken_0x597530 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x597534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x597530u;
        // 0x597534: 0xe7a0000c  swc1        $f0, 0xC($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x597530) {
            ctx->pc = 0x59756Cu;
            goto label_59756c;
        }
    }
    ctx->pc = 0x597538u;
    // 0x597538: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x597538u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x59753c: 0x44817800  mtc1        $at, $f15
    ctx->pc = 0x59753cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x597540: 0x262200f0  addiu       $v0, $s1, 0xF0
    ctx->pc = 0x597540u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 240));
    // 0x597544: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x597544u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x597548: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x597548u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59754c: 0x460f03c2  mul.s       $f15, $f0, $f15
    ctx->pc = 0x59754cu;
    ctx->f[15] = FPU_MUL_S(ctx->f[0], ctx->f[15]);
    // 0x597550: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x597550u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x597554: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x597554u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x597558: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x597558u;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x59755c: 0xc2061f2  jal         func_8187C8
    ctx->pc = 0x59755Cu;
    SET_GPR_U32(ctx, 31, 0x597564u);
    ctx->pc = 0x597560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59755Cu;
    // 0x597560: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x8187C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8187C8u, 0x59755Cu, 0x597564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x597564u;
label_597564:
    // 0x597564: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x597564u;
    {
        const bool branch_taken_0x597564 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x597568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x597564u;
        // 0x597568: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x597564) {
            ctx->pc = 0x597594u;
            goto label_597594;
        }
    }
    ctx->pc = 0x59756Cu;
label_59756c:
    // 0x59756c: 0xc78f9748  lwc1        $f15, -0x68B8($gp)
    ctx->pc = 0x59756cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294940488)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
    // 0x597570: 0x263000f0  addiu       $s0, $s1, 0xF0
    ctx->pc = 0x597570u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 240));
    // 0x597574: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x597574u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x597578: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x597578u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59757c: 0x460f03c2  mul.s       $f15, $f0, $f15
    ctx->pc = 0x59757cu;
    ctx->f[15] = FPU_MUL_S(ctx->f[0], ctx->f[15]);
    // 0x597580: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x597580u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x597584: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x597584u;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x597588: 0xc2061f2  jal         func_8187C8
    ctx->pc = 0x597588u;
    SET_GPR_U32(ctx, 31, 0x597590u);
    ctx->pc = 0x59758Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x597588u;
    // 0x59758c: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x8187C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8187C8u, 0x597588u, 0x597590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x597590u;
label_597590:
    // 0x597590: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x597590u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_597594:
    // 0x597594: 0xc206010  jal         func_818040
    ctx->pc = 0x597594u;
    SET_GPR_U32(ctx, 31, 0x59759Cu);
    ctx->pc = 0x597598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x597594u;
    // 0x597598: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x818040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x818040u, 0x597594u, 0x59759Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59759Cu;
label_59759c:
    // 0x59759c: 0x3c014180  lui         $at, 0x4180
    ctx->pc = 0x59759cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16768 << 16));
    // 0x5975a0: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5975a0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5975a4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5975a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5975a8: 0xc2061e8  jal         func_8187A0
    ctx->pc = 0x5975A8u;
    SET_GPR_U32(ctx, 31, 0x5975B0u);
    ctx->pc = 0x5975ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5975A8u;
    // 0x5975ac: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8187A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8187A0u, 0x5975A8u, 0x5975B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5975B0u;
label_5975b0:
    // 0x5975b0: 0xc1f1084  jal         func_7C4210
    ctx->pc = 0x5975B0u;
    SET_GPR_U32(ctx, 31, 0x5975B8u);
    ctx->pc = 0x7C4210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4210u, 0x5975B0u, 0x5975B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5975B8u;
label_5975b8:
    // 0x5975b8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x5975b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_5975bc:
    // 0x5975bc: 0xc20612c  jal         func_8184B0
    ctx->pc = 0x5975BCu;
    SET_GPR_U32(ctx, 31, 0x5975C4u);
    ctx->pc = 0x5975C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5975BCu;
    // 0x5975c0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8184B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8184B0u, 0x5975BCu, 0x5975C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5975C4u;
label_5975c4:
    // 0x5975c4: 0x8622001a  lh          $v0, 0x1A($s1)
    ctx->pc = 0x5975c4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 26)));
    // 0x5975c8: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x5975c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x5975cc: 0x50400022  beql        $v0, $zero, . + 4 + (0x22 << 2)
    ctx->pc = 0x5975CCu;
    {
        const bool branch_taken_0x5975cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5975cc) {
            ctx->pc = 0x5975D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5975CCu;
            // 0x5975d0: 0x8e220108  lw          $v0, 0x108($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 264)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x597658u;
            goto label_597658;
        }
    }
    ctx->pc = 0x5975D4u;
    // 0x5975d4: 0xc2065d0  jal         func_819740
    ctx->pc = 0x5975D4u;
    SET_GPR_U32(ctx, 31, 0x5975DCu);
    ctx->pc = 0x5975D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5975D4u;
    // 0x5975d8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x819740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x819740u, 0x5975D4u, 0x5975DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5975DCu;
label_5975dc:
    // 0x5975dc: 0x21602  srl         $v0, $v0, 24
    ctx->pc = 0x5975dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 24));
    // 0x5975e0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x5975e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5975e4: 0x4600006  bltz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x5975E4u;
    {
        const bool branch_taken_0x5975e4 = (GPR_S32(ctx, 3) < 0);
        ctx->pc = 0x5975E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5975E4u;
        // 0x5975e8: 0x30420001  andi        $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5975e4) {
            ctx->pc = 0x597600u;
            goto label_597600;
        }
    }
    ctx->pc = 0x5975ECu;
    // 0x5975ec: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x5975ecu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5975f0: 0x0  nop
    ctx->pc = 0x5975f0u;
    // NOP
    // 0x5975f4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x5975f4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x5975f8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x5975F8u;
    {
        const bool branch_taken_0x5975f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5975f8) {
            ctx->pc = 0x597618u;
            goto label_597618;
        }
    }
    ctx->pc = 0x597600u;
label_597600:
    // 0x597600: 0x31842  srl         $v1, $v1, 1
    ctx->pc = 0x597600u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x597604: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x597604u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x597608: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x597608u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x59760c: 0x0  nop
    ctx->pc = 0x59760cu;
    // NOP
    // 0x597610: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x597610u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x597614: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x597614u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_597618:
    // 0x597618: 0x3c013c00  lui         $at, 0x3C00
    ctx->pc = 0x597618u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15360 << 16));
    // 0x59761c: 0x44817800  mtc1        $at, $f15
    ctx->pc = 0x59761cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x597620: 0x263000f0  addiu       $s0, $s1, 0xF0
    ctx->pc = 0x597620u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 240));
    // 0x597624: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x597624u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x597628: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x597628u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x59762c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x59762cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x597630: 0x460f03c2  mul.s       $f15, $f0, $f15
    ctx->pc = 0x597630u;
    ctx->f[15] = FPU_MUL_S(ctx->f[0], ctx->f[15]);
    // 0x597634: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x597634u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x597638: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x597638u;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x59763c: 0xc2061f2  jal         func_8187C8
    ctx->pc = 0x59763Cu;
    SET_GPR_U32(ctx, 31, 0x597644u);
    ctx->pc = 0x597640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59763Cu;
    // 0x597640: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x8187C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8187C8u, 0x59763Cu, 0x597644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x597644u;
label_597644:
    // 0x597644: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x597644u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x597648: 0xc20612c  jal         func_8184B0
    ctx->pc = 0x597648u;
    SET_GPR_U32(ctx, 31, 0x597650u);
    ctx->pc = 0x59764Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x597648u;
    // 0x59764c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8184B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8184B0u, 0x597648u, 0x597650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x597650u;
label_597650:
    // 0x597650: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x597650u;
    {
        const bool branch_taken_0x597650 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x597654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x597650u;
        // 0x597654: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x597650) {
            ctx->pc = 0x59766Cu;
            goto label_59766c;
        }
    }
    ctx->pc = 0x597658u;
label_597658:
    // 0x597658: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x597658u;
    {
        const bool branch_taken_0x597658 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x59765Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x597658u;
        // 0x59765c: 0x262400f0  addiu       $a0, $s1, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 240));
        ctx->in_delay_slot = false;
        if (branch_taken_0x597658) {
            ctx->pc = 0x597668u;
            goto label_597668;
        }
    }
    ctx->pc = 0x597660u;
    // 0x597660: 0xc20612c  jal         func_8184B0
    ctx->pc = 0x597660u;
    SET_GPR_U32(ctx, 31, 0x597668u);
    ctx->pc = 0x597664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x597660u;
    // 0x597664: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8184B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8184B0u, 0x597660u, 0x597668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x597668u;
label_597668:
    // 0x597668: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x597668u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_59766c:
    // 0x59766c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x59766cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x597670: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x597670u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x597674: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x597674u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x597678: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x597678u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x59767c: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x59767cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x597680: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x597680u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x597684: 0x3e00008  jr          $ra
    ctx->pc = 0x597684u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x597688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x597684u;
        // 0x597688: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x597684u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x59768Cu;
    // 0x59768c: 0x0  nop
    ctx->pc = 0x59768cu;
    // NOP
}
