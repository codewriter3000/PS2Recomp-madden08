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

// Function: sub_00417278
// Address: 0x417278 - 0x4174e0
void sub_00417278_0x417278(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00417278_0x417278");
#endif

    switch (ctx->pc) {
        case 0x4172c0u: goto label_4172c0;
        case 0x4172ccu: goto label_4172cc;
        case 0x4172d4u: goto label_4172d4;
        case 0x4172e0u: goto label_4172e0;
        case 0x4172f8u: goto label_4172f8;
        case 0x417304u: goto label_417304;
        case 0x417318u: goto label_417318;
        case 0x417324u: goto label_417324;
        case 0x417334u: goto label_417334;
        case 0x417340u: goto label_417340;
        case 0x417348u: goto label_417348;
        case 0x41735cu: goto label_41735c;
        case 0x417374u: goto label_417374;
        case 0x41737cu: goto label_41737c;
        case 0x417390u: goto label_417390;
        case 0x4173c0u: goto label_4173c0;
        case 0x4173c8u: goto label_4173c8;
        case 0x4173d4u: goto label_4173d4;
        case 0x4173dcu: goto label_4173dc;
        case 0x4173e8u: goto label_4173e8;
        case 0x4173fcu: goto label_4173fc;
        case 0x417408u: goto label_417408;
        case 0x417424u: goto label_417424;
        case 0x41742cu: goto label_41742c;
        case 0x417434u: goto label_417434;
        case 0x41743cu: goto label_41743c;
        case 0x417444u: goto label_417444;
        case 0x41744cu: goto label_41744c;
        case 0x41746cu: goto label_41746c;
        case 0x4174a8u: goto label_4174a8;
        default: break;
    }

    ctx->pc = 0x417278u;

    // 0x417278: 0x27bde760  addiu       $sp, $sp, -0x18A0
    ctx->pc = 0x417278u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294960992));
    // 0x41727c: 0x7fb11880  sq          $s1, 0x1880($sp)
    ctx->pc = 0x41727cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 6272), GPR_VEC(ctx, 17));
    // 0x417280: 0x7fb61830  sq          $s6, 0x1830($sp)
    ctx->pc = 0x417280u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 6192), GPR_VEC(ctx, 22));
    // 0x417284: 0x309100ff  andi        $s1, $a0, 0xFF
    ctx->pc = 0x417284u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x417288: 0x7fb31860  sq          $s3, 0x1860($sp)
    ctx->pc = 0x417288u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 6240), GPR_VEC(ctx, 19));
    // 0x41728c: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x41728cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x417290: 0x7fb41850  sq          $s4, 0x1850($sp)
    ctx->pc = 0x417290u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 6224), GPR_VEC(ctx, 20));
    // 0x417294: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x417294u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x417298: 0x7fb51840  sq          $s5, 0x1840($sp)
    ctx->pc = 0x417298u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 6208), GPR_VEC(ctx, 21));
    // 0x41729c: 0x7fb71820  sq          $s7, 0x1820($sp)
    ctx->pc = 0x41729cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 6176), GPR_VEC(ctx, 23));
    // 0x4172a0: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x4172a0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4172a4: 0x7fb01890  sq          $s0, 0x1890($sp)
    ctx->pc = 0x4172a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 6288), GPR_VEC(ctx, 16));
    // 0x4172a8: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x4172a8u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4172ac: 0x7fb21870  sq          $s2, 0x1870($sp)
    ctx->pc = 0x4172acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 6256), GPR_VEC(ctx, 18));
    // 0x4172b0: 0x7fbe1810  sq          $fp, 0x1810($sp)
    ctx->pc = 0x4172b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 6160), GPR_VEC(ctx, 30));
    // 0x4172b4: 0xffbf1800  sd          $ra, 0x1800($sp)
    ctx->pc = 0x4172b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 6144), GPR_U64(ctx, 31));
    // 0x4172b8: 0xc16a78a  jal         func_5A9E28
    ctx->pc = 0x4172B8u;
    SET_GPR_U32(ctx, 31, 0x4172C0u);
    ctx->pc = 0x4172BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4172B8u;
    // 0x4172bc: 0xafa617f0  sw          $a2, 0x17F0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 6128), GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9E28u, 0x4172B8u, 0x4172C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4172C0u;
label_4172c0:
    // 0x4172c0: 0x305400ff  andi        $s4, $v0, 0xFF
    ctx->pc = 0x4172c0u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x4172c4: 0xc16a7b6  jal         func_5A9ED8
    ctx->pc = 0x4172C4u;
    SET_GPR_U32(ctx, 31, 0x4172CCu);
    ctx->pc = 0x4172C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4172C4u;
    // 0x4172c8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9ED8u, 0x4172C4u, 0x4172CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4172CCu;
label_4172cc:
    // 0x4172cc: 0xc16a7b2  jal         func_5A9EC8
    ctx->pc = 0x4172CCu;
    SET_GPR_U32(ctx, 31, 0x4172D4u);
    ctx->pc = 0x4172D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4172CCu;
    // 0x4172d0: 0x2b4902b  sltu        $s2, $s5, $s4 (Delay Slot)
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9EC8u, 0x4172CCu, 0x4172D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4172D4u;
label_4172d4:
    // 0x4172d4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x4172D4u;
    {
        const bool branch_taken_0x4172d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4172D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4172D4u;
        // 0x4172d8: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4172d4) {
            ctx->pc = 0x4172E8u;
            goto label_4172e8;
        }
    }
    ctx->pc = 0x4172DCu;
    // 0x4172dc: 0x0  nop
    ctx->pc = 0x4172dcu;
    // NOP
label_4172e0:
    // 0x4172e0: 0x305500ff  andi        $s5, $v0, 0xFF
    ctx->pc = 0x4172e0u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x4172e4: 0x2b4902b  sltu        $s2, $s5, $s4
    ctx->pc = 0x4172e4u;
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
label_4172e8:
    // 0x4172e8: 0x12400015  beqz        $s2, . + 4 + (0x15 << 2)
    ctx->pc = 0x4172E8u;
    {
        const bool branch_taken_0x4172e8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x4172e8) {
            ctx->pc = 0x417340u;
            goto label_417340;
        }
    }
    ctx->pc = 0x4172F0u;
    // 0x4172f0: 0xc16b078  jal         func_5AC1E0
    ctx->pc = 0x4172F0u;
    SET_GPR_U32(ctx, 31, 0x4172F8u);
    ctx->pc = 0x4172F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4172F0u;
    // 0x4172f4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AC1E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AC1E0u, 0x4172F0u, 0x4172F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4172F8u;
label_4172f8:
    // 0x4172f8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4172f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4172fc: 0xc16a4aa  jal         func_5A92A8
    ctx->pc = 0x4172FCu;
    SET_GPR_U32(ctx, 31, 0x417304u);
    ctx->pc = 0x417300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4172FCu;
    // 0x417300: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92A8u, 0x4172FCu, 0x417304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x417304u;
label_417304:
    // 0x417304: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x417304u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x417308: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x417308u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41730c: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x41730cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x417310: 0xc1bcba8  jal         func_6F2EA0
    ctx->pc = 0x417310u;
    SET_GPR_U32(ctx, 31, 0x417318u);
    ctx->pc = 0x417314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x417310u;
    // 0x417314: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F2EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F2EA0u, 0x417310u, 0x417318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x417318u;
label_417318:
    // 0x417318: 0x27a41590  addiu       $a0, $sp, 0x1590
    ctx->pc = 0x417318u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 5520));
    // 0x41731c: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x41731Cu;
    SET_GPR_U32(ctx, 31, 0x417324u);
    ctx->pc = 0x417320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41731Cu;
    // 0x417320: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x41731Cu, 0x417324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x417324u;
label_417324:
    // 0x417324: 0x1440ffee  bnez        $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x417324u;
    {
        const bool branch_taken_0x417324 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x417328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x417324u;
        // 0x417328: 0x26a20001  addiu       $v0, $s5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x417324) {
            ctx->pc = 0x4172E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4172e0;
        }
    }
    ctx->pc = 0x41732Cu;
    // 0x41732c: 0xc16a7b6  jal         func_5A9ED8
    ctx->pc = 0x41732Cu;
    SET_GPR_U32(ctx, 31, 0x417334u);
    ctx->pc = 0x417330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41732Cu;
    // 0x417330: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9ED8u, 0x41732Cu, 0x417334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x417334u;
label_417334:
    // 0x417334: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x417334u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x417338: 0xc16a5e4  jal         func_5A9790
    ctx->pc = 0x417338u;
    SET_GPR_U32(ctx, 31, 0x417340u);
    ctx->pc = 0x41733Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x417338u;
    // 0x41733c: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9790u, 0x417338u, 0x417340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x417340u;
label_417340:
    // 0x417340: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x417340u;
    SET_GPR_U32(ctx, 31, 0x417348u);
    ctx->pc = 0x417344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x417340u;
    // 0x417344: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x417340u, 0x417348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x417348u;
label_417348:
    // 0x417348: 0x12400053  beqz        $s2, . + 4 + (0x53 << 2)
    ctx->pc = 0x417348u;
    {
        const bool branch_taken_0x417348 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x41734Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x417348u;
        // 0x41734c: 0x40f02d  daddu       $fp, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x417348) {
            ctx->pc = 0x417498u;
            goto label_417498;
        }
    }
    ctx->pc = 0x417350u;
    // 0x417350: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x417350u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x417354: 0xc16a794  jal         func_5A9E50
    ctx->pc = 0x417354u;
    SET_GPR_U32(ctx, 31, 0x41735Cu);
    ctx->pc = 0x417358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x417354u;
    // 0x417358: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9E50u, 0x417354u, 0x41735Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41735Cu;
label_41735c:
    // 0x41735c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x41735cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x417360: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x417360u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x417364: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x417364u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x417368: 0xafa217f4  sw          $v0, 0x17F4($sp)
    ctx->pc = 0x417368u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 6132), GPR_U32(ctx, 2));
    // 0x41736c: 0xc16a71e  jal         func_5A9C78
    ctx->pc = 0x41736Cu;
    SET_GPR_U32(ctx, 31, 0x417374u);
    ctx->pc = 0x417370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41736Cu;
    // 0x417370: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9C78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9C78u, 0x41736Cu, 0x417374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x417374u;
label_417374:
    // 0x417374: 0xc16a79e  jal         func_5A9E78
    ctx->pc = 0x417374u;
    SET_GPR_U32(ctx, 31, 0x41737Cu);
    ctx->pc = 0x417378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x417374u;
    // 0x417378: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9E78u, 0x417374u, 0x41737Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41737Cu;
label_41737c:
    // 0x41737c: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x41737cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x417380: 0x27b715d0  addiu       $s7, $sp, 0x15D0
    ctx->pc = 0x417380u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 5584));
    // 0x417384: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x417384u;
    {
        const bool branch_taken_0x417384 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x417388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x417384u;
        // 0x417388: 0x27b617ce  addiu       $s6, $sp, 0x17CE (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 6094));
        ctx->in_delay_slot = false;
        if (branch_taken_0x417384) {
            ctx->pc = 0x4173CCu;
            goto label_4173cc;
        }
    }
    ctx->pc = 0x41738Cu;
    // 0x41738c: 0x0  nop
    ctx->pc = 0x41738cu;
    // NOP
label_417390:
    // 0x417390: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x417390u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x417394: 0x253182b  sltu        $v1, $s2, $s3
    ctx->pc = 0x417394u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x417398: 0x1460000c  bnez        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x417398u;
    {
        const bool branch_taken_0x417398 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x41739Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x417398u;
        // 0x41739c: 0x26830001  addiu       $v1, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x417398) {
            ctx->pc = 0x4173CCu;
            goto label_4173cc;
        }
    }
    ctx->pc = 0x4173A0u;
    // 0x4173a0: 0x307400ff  andi        $s4, $v1, 0xFF
    ctx->pc = 0x4173a0u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x4173a4: 0x8fa317f4  lw          $v1, 0x17F4($sp)
    ctx->pc = 0x4173a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 6132)));
    // 0x4173a8: 0x283102b  sltu        $v0, $s4, $v1
    ctx->pc = 0x4173a8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x4173ac: 0x10400037  beqz        $v0, . + 4 + (0x37 << 2)
    ctx->pc = 0x4173ACu;
    {
        const bool branch_taken_0x4173ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4173B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4173ACu;
        // 0x4173b0: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4173ac) {
            ctx->pc = 0x41748Cu;
            goto label_41748c;
        }
    }
    ctx->pc = 0x4173B4u;
    // 0x4173b4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4173b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4173b8: 0xc16a71e  jal         func_5A9C78
    ctx->pc = 0x4173B8u;
    SET_GPR_U32(ctx, 31, 0x4173C0u);
    ctx->pc = 0x4173BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4173B8u;
    // 0x4173bc: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9C78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9C78u, 0x4173B8u, 0x4173C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4173C0u;
label_4173c0:
    // 0x4173c0: 0xc16a79e  jal         func_5A9E78
    ctx->pc = 0x4173C0u;
    SET_GPR_U32(ctx, 31, 0x4173C8u);
    ctx->pc = 0x4173C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4173C0u;
    // 0x4173c4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9E78u, 0x4173C0u, 0x4173C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4173C8u;
label_4173c8:
    // 0x4173c8: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x4173c8u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_4173cc:
    // 0x4173cc: 0xc16a7b6  jal         func_5A9ED8
    ctx->pc = 0x4173CCu;
    SET_GPR_U32(ctx, 31, 0x4173D4u);
    ctx->pc = 0x4173D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4173CCu;
    // 0x4173d0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9ED8u, 0x4173CCu, 0x4173D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4173D4u;
label_4173d4:
    // 0x4173d4: 0xc16b078  jal         func_5AC1E0
    ctx->pc = 0x4173D4u;
    SET_GPR_U32(ctx, 31, 0x4173DCu);
    ctx->pc = 0x4173D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4173D4u;
    // 0x4173d8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AC1E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AC1E0u, 0x4173D4u, 0x4173DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4173DCu;
label_4173dc:
    // 0x4173dc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4173dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4173e0: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x4173E0u;
    SET_GPR_U32(ctx, 31, 0x4173E8u);
    ctx->pc = 0x4173E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4173E0u;
    // 0x4173e4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x4173E0u, 0x4173E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4173E8u;
label_4173e8:
    // 0x4173e8: 0x8c451550  lw          $a1, 0x1550($v0)
    ctx->pc = 0x4173e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5456)));
    // 0x4173ec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4173ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4173f0: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x4173f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4173f4: 0xc1bcc96  jal         func_6F3258
    ctx->pc = 0x4173F4u;
    SET_GPR_U32(ctx, 31, 0x4173FCu);
    ctx->pc = 0x4173F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4173F4u;
    // 0x4173f8: 0x2e0382d  daddu       $a3, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F3258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F3258u, 0x4173F4u, 0x4173FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4173FCu;
label_4173fc:
    // 0x4173fc: 0x8fa517f0  lw          $a1, 0x17F0($sp)
    ctx->pc = 0x4173fcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 6128)));
    // 0x417400: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x417400u;
    SET_GPR_U32(ctx, 31, 0x417408u);
    ctx->pc = 0x417404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x417400u;
    // 0x417404: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x417400u, 0x417408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x417408u;
label_417408:
    // 0x417408: 0x1440ffe1  bnez        $v0, . + 4 + (-0x1F << 2)
    ctx->pc = 0x417408u;
    {
        const bool branch_taken_0x417408 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x41740Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x417408u;
        // 0x41740c: 0x26420001  addiu       $v0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x417408) {
            ctx->pc = 0x417390u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_417390;
        }
    }
    ctx->pc = 0x417410u;
    // 0x417410: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x417410u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x417414: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x417414u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x417418: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x417418u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41741c: 0xc16a5f8  jal         func_5A97E0
    ctx->pc = 0x41741Cu;
    SET_GPR_U32(ctx, 31, 0x417424u);
    ctx->pc = 0x417420u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41741Cu;
    // 0x417420: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A97E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A97E0u, 0x41741Cu, 0x417424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x417424u;
label_417424:
    // 0x417424: 0xc16a7b6  jal         func_5A9ED8
    ctx->pc = 0x417424u;
    SET_GPR_U32(ctx, 31, 0x41742Cu);
    ctx->pc = 0x417428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x417424u;
    // 0x417428: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9ED8u, 0x417424u, 0x41742Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41742Cu;
label_41742c:
    // 0x41742c: 0xc16a15c  jal         func_5A8570
    ctx->pc = 0x41742Cu;
    SET_GPR_U32(ctx, 31, 0x417434u);
    ctx->pc = 0x417430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41742Cu;
    // 0x417430: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A8570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A8570u, 0x41742Cu, 0x417434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x417434u;
label_417434:
    // 0x417434: 0xc16a7bc  jal         func_5A9EF0
    ctx->pc = 0x417434u;
    SET_GPR_U32(ctx, 31, 0x41743Cu);
    ctx->pc = 0x417438u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x417434u;
    // 0x417438: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9EF0u, 0x417434u, 0x41743Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41743Cu;
label_41743c:
    // 0x41743c: 0xc157a9e  jal         func_55EA78
    ctx->pc = 0x41743Cu;
    SET_GPR_U32(ctx, 31, 0x417444u);
    ctx->pc = 0x417440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41743Cu;
    // 0x417440: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55EA78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55EA78u, 0x41743Cu, 0x417444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x417444u;
label_417444:
    // 0x417444: 0xc187908  jal         func_61E420
    ctx->pc = 0x417444u;
    SET_GPR_U32(ctx, 31, 0x41744Cu);
    ctx->pc = 0x61E420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61E420u, 0x417444u, 0x41744Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41744Cu;
label_41744c:
    // 0x41744c: 0x50400012  beql        $v0, $zero, . + 4 + (0x12 << 2)
    ctx->pc = 0x41744Cu;
    {
        const bool branch_taken_0x41744c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x41744c) {
            ctx->pc = 0x417450u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x41744Cu;
            // 0x417450: 0x24170001  addiu       $s7, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x417498u;
            goto label_417498;
        }
    }
    ctx->pc = 0x417454u;
    // 0x417454: 0x90500b2f  lbu         $s0, 0xB2F($v0)
    ctx->pc = 0x417454u;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2863)));
    // 0x417458: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x417458u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x41745c: 0x5602000e  bnel        $s0, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x41745Cu;
    {
        const bool branch_taken_0x41745c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x41745c) {
            ctx->pc = 0x417460u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x41745Cu;
            // 0x417460: 0x24170001  addiu       $s7, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x417498u;
            goto label_417498;
        }
    }
    ctx->pc = 0x417464u;
    // 0x417464: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x417464u;
    SET_GPR_U32(ctx, 31, 0x41746Cu);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x417464u, 0x41746Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41746Cu;
label_41746c:
    // 0x41746c: 0x56220009  bnel        $s1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x41746Cu;
    {
        const bool branch_taken_0x41746c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x41746c) {
            ctx->pc = 0x417470u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x41746Cu;
            // 0x417470: 0xa3d0156b  sb          $s0, 0x156B($fp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 30), 5483), (uint8_t)GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x417494u;
            goto label_417494;
        }
    }
    ctx->pc = 0x417474u;
    // 0x417474: 0x8fc31554  lw          $v1, 0x1554($fp)
    ctx->pc = 0x417474u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 5460)));
    // 0x417478: 0x24020046  addiu       $v0, $zero, 0x46
    ctx->pc = 0x417478u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 70));
    // 0x41747c: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x41747Cu;
    {
        const bool branch_taken_0x41747c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x417480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41747Cu;
        // 0x417480: 0x24170001  addiu       $s7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41747c) {
            ctx->pc = 0x417498u;
            goto label_417498;
        }
    }
    ctx->pc = 0x417484u;
    // 0x417484: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x417484u;
    {
        const bool branch_taken_0x417484 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x417488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x417484u;
        // 0x417488: 0xa3d0156b  sb          $s0, 0x156B($fp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 30), 5483), (uint8_t)GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x417484) {
            ctx->pc = 0x417498u;
            goto label_417498;
        }
    }
    ctx->pc = 0x41748Cu;
label_41748c:
    // 0x41748c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x41748Cu;
    {
        const bool branch_taken_0x41748c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x417490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41748Cu;
        // 0x417490: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41748c) {
            ctx->pc = 0x4174ACu;
            goto label_4174ac;
        }
    }
    ctx->pc = 0x417494u;
label_417494:
    // 0x417494: 0x24170001  addiu       $s7, $zero, 0x1
    ctx->pc = 0x417494u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_417498:
    // 0x417498: 0x12e00004  beqz        $s7, . + 4 + (0x4 << 2)
    ctx->pc = 0x417498u;
    {
        const bool branch_taken_0x417498 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x41749Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x417498u;
        // 0x41749c: 0x2e0102d  daddu       $v0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x417498) {
            ctx->pc = 0x4174ACu;
            goto label_4174ac;
        }
    }
    ctx->pc = 0x4174A0u;
    // 0x4174a0: 0xc16a8c6  jal         func_5AA318
    ctx->pc = 0x4174A0u;
    SET_GPR_U32(ctx, 31, 0x4174A8u);
    ctx->pc = 0x4174A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4174A0u;
    // 0x4174a4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AA318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AA318u, 0x4174A0u, 0x4174A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4174A8u;
label_4174a8:
    // 0x4174a8: 0x2e0102d  daddu       $v0, $s7, $zero
    ctx->pc = 0x4174a8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_4174ac:
    // 0x4174ac: 0x7bb01890  lq          $s0, 0x1890($sp)
    ctx->pc = 0x4174acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 6288)));
    // 0x4174b0: 0x7bb11880  lq          $s1, 0x1880($sp)
    ctx->pc = 0x4174b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 6272)));
    // 0x4174b4: 0x7bb21870  lq          $s2, 0x1870($sp)
    ctx->pc = 0x4174b4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 6256)));
    // 0x4174b8: 0x7bb31860  lq          $s3, 0x1860($sp)
    ctx->pc = 0x4174b8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 6240)));
    // 0x4174bc: 0x7bb41850  lq          $s4, 0x1850($sp)
    ctx->pc = 0x4174bcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 6224)));
    // 0x4174c0: 0x7bb51840  lq          $s5, 0x1840($sp)
    ctx->pc = 0x4174c0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 6208)));
    // 0x4174c4: 0x7bb61830  lq          $s6, 0x1830($sp)
    ctx->pc = 0x4174c4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 6192)));
    // 0x4174c8: 0x7bb71820  lq          $s7, 0x1820($sp)
    ctx->pc = 0x4174c8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 6176)));
    // 0x4174cc: 0x7bbe1810  lq          $fp, 0x1810($sp)
    ctx->pc = 0x4174ccu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 6160)));
    // 0x4174d0: 0xdfbf1800  ld          $ra, 0x1800($sp)
    ctx->pc = 0x4174d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 6144)));
    // 0x4174d4: 0x3e00008  jr          $ra
    ctx->pc = 0x4174D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4174D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4174D4u;
        // 0x4174d8: 0x27bd18a0  addiu       $sp, $sp, 0x18A0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 6304));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4174D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4174DCu;
    // 0x4174dc: 0x0  nop
    ctx->pc = 0x4174dcu;
    // NOP
}
