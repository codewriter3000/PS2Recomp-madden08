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

// Function: sub_00706960
// Address: 0x706960 - 0x707890
void sub_00706960_0x706960(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00706960_0x706960");
#endif

    switch (ctx->pc) {
        case 0x70698cu: goto label_70698c;
        case 0x706b14u: goto label_706b14;
        case 0x706b34u: goto label_706b34;
        case 0x706b3cu: goto label_706b3c;
        case 0x706b48u: goto label_706b48;
        case 0x706b6cu: goto label_706b6c;
        case 0x706b7cu: goto label_706b7c;
        case 0x706b8cu: goto label_706b8c;
        case 0x706b9cu: goto label_706b9c;
        case 0x706bacu: goto label_706bac;
        case 0x706bd0u: goto label_706bd0;
        case 0x706bf0u: goto label_706bf0;
        case 0x706c08u: goto label_706c08;
        case 0x706c14u: goto label_706c14;
        case 0x706c3cu: goto label_706c3c;
        case 0x706c50u: goto label_706c50;
        case 0x706c60u: goto label_706c60;
        case 0x706c6cu: goto label_706c6c;
        case 0x706c90u: goto label_706c90;
        case 0x706ca0u: goto label_706ca0;
        case 0x706cacu: goto label_706cac;
        case 0x706d00u: goto label_706d00;
        case 0x706d0cu: goto label_706d0c;
        case 0x706d3cu: goto label_706d3c;
        case 0x706d60u: goto label_706d60;
        case 0x706d70u: goto label_706d70;
        case 0x706dacu: goto label_706dac;
        case 0x706dc4u: goto label_706dc4;
        case 0x706de4u: goto label_706de4;
        case 0x706df4u: goto label_706df4;
        case 0x706e14u: goto label_706e14;
        case 0x706e24u: goto label_706e24;
        case 0x706e48u: goto label_706e48;
        case 0x706e88u: goto label_706e88;
        case 0x706ea8u: goto label_706ea8;
        case 0x706eb8u: goto label_706eb8;
        case 0x706ee4u: goto label_706ee4;
        case 0x706ef8u: goto label_706ef8;
        case 0x706f1cu: goto label_706f1c;
        case 0x706f2cu: goto label_706f2c;
        case 0x706f6cu: goto label_706f6c;
        case 0x706f84u: goto label_706f84;
        case 0x706f94u: goto label_706f94;
        case 0x706fd8u: goto label_706fd8;
        case 0x707008u: goto label_707008;
        case 0x707048u: goto label_707048;
        case 0x707070u: goto label_707070;
        case 0x707088u: goto label_707088;
        case 0x707090u: goto label_707090;
        case 0x7070acu: goto label_7070ac;
        case 0x7070b8u: goto label_7070b8;
        case 0x7070dcu: goto label_7070dc;
        case 0x7070ecu: goto label_7070ec;
        case 0x7070fcu: goto label_7070fc;
        case 0x70710cu: goto label_70710c;
        case 0x707130u: goto label_707130;
        case 0x707140u: goto label_707140;
        case 0x70714cu: goto label_70714c;
        case 0x707158u: goto label_707158;
        case 0x70716cu: goto label_70716c;
        case 0x70717cu: goto label_70717c;
        case 0x707188u: goto label_707188;
        case 0x7071b4u: goto label_7071b4;
        case 0x7071d8u: goto label_7071d8;
        case 0x7071e8u: goto label_7071e8;
        case 0x7071f8u: goto label_7071f8;
        case 0x707208u: goto label_707208;
        case 0x707218u: goto label_707218;
        case 0x707230u: goto label_707230;
        case 0x707250u: goto label_707250;
        case 0x707268u: goto label_707268;
        case 0x707274u: goto label_707274;
        case 0x70729cu: goto label_70729c;
        case 0x7072b0u: goto label_7072b0;
        case 0x7072c0u: goto label_7072c0;
        case 0x7072d4u: goto label_7072d4;
        case 0x7072f8u: goto label_7072f8;
        case 0x707308u: goto label_707308;
        case 0x707314u: goto label_707314;
        case 0x707368u: goto label_707368;
        case 0x707374u: goto label_707374;
        case 0x7073a4u: goto label_7073a4;
        case 0x7073b0u: goto label_7073b0;
        case 0x7073d4u: goto label_7073d4;
        case 0x7073e8u: goto label_7073e8;
        case 0x707404u: goto label_707404;
        case 0x707460u: goto label_707460;
        case 0x7074c8u: goto label_7074c8;
        case 0x707530u: goto label_707530;
        case 0x707544u: goto label_707544;
        case 0x707560u: goto label_707560;
        case 0x70758cu: goto label_70758c;
        case 0x7075d0u: goto label_7075d0;
        case 0x7075e4u: goto label_7075e4;
        case 0x7075fcu: goto label_7075fc;
        case 0x707640u: goto label_707640;
        case 0x707674u: goto label_707674;
        case 0x70768cu: goto label_70768c;
        case 0x7076a8u: goto label_7076a8;
        case 0x7076b8u: goto label_7076b8;
        case 0x7076f8u: goto label_7076f8;
        case 0x707714u: goto label_707714;
        case 0x707724u: goto label_707724;
        case 0x707744u: goto label_707744;
        case 0x707754u: goto label_707754;
        case 0x707760u: goto label_707760;
        case 0x70776cu: goto label_70776c;
        case 0x707780u: goto label_707780;
        case 0x707794u: goto label_707794;
        case 0x7077c4u: goto label_7077c4;
        case 0x7077ecu: goto label_7077ec;
        case 0x70780cu: goto label_70780c;
        case 0x707818u: goto label_707818;
        case 0x707820u: goto label_707820;
        case 0x707858u: goto label_707858;
        default: break;
    }

    ctx->pc = 0x706960u;

    // 0x706960: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x706960u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x706964: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x706964u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x706968: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x706968u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x70696c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x70696cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x706970: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x706970u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x706974: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x706974u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x706978: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x706978u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70697c: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x70697cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x706980: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x706980u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x706984: 0xc1f2992  jal         func_7CA648
    ctx->pc = 0x706984u;
    SET_GPR_U32(ctx, 31, 0x70698Cu);
    ctx->pc = 0x706988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x706984u;
    // 0x706988: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA648u, 0x706984u, 0x70698Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70698Cu;
label_70698c:
    // 0x70698c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x70698cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x706990: 0x24022011  addiu       $v0, $zero, 0x2011
    ctx->pc = 0x706990u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8209));
    // 0x706994: 0x1222016a  beq         $s1, $v0, . + 4 + (0x16A << 2)
    ctx->pc = 0x706994u;
    {
        const bool branch_taken_0x706994 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x706998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x706994u;
        // 0x706998: 0xa2630000  sb          $v1, 0x0($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x706994) {
            ctx->pc = 0x706F40u;
            goto label_706f40;
        }
    }
    ctx->pc = 0x70699Cu;
    // 0x70699c: 0x2a222012  slti        $v0, $s1, 0x2012
    ctx->pc = 0x70699cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)8210) ? 1 : 0);
    // 0x7069a0: 0x1040002e  beqz        $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x7069A0u;
    {
        const bool branch_taken_0x7069a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7069A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7069A0u;
        // 0x7069a4: 0x2402000b  addiu       $v0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7069a0) {
            ctx->pc = 0x706A5Cu;
            goto label_706a5c;
        }
    }
    ctx->pc = 0x7069A8u;
    // 0x7069a8: 0x1222037c  beq         $s1, $v0, . + 4 + (0x37C << 2)
    ctx->pc = 0x7069A8u;
    {
        const bool branch_taken_0x7069a8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x7069ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7069A8u;
        // 0x7069ac: 0x2a22000c  slti        $v0, $s1, 0xC (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)12) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7069a8) {
            ctx->pc = 0x70779Cu;
            goto label_70779c;
        }
    }
    ctx->pc = 0x7069B0u;
    // 0x7069b0: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x7069B0u;
    {
        const bool branch_taken_0x7069b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7069B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7069B0u;
        // 0x7069b4: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7069b0) {
            ctx->pc = 0x706A14u;
            goto label_706a14;
        }
    }
    ctx->pc = 0x7069B8u;
    // 0x7069b8: 0x12260054  beq         $s1, $a2, . + 4 + (0x54 << 2)
    ctx->pc = 0x7069B8u;
    {
        const bool branch_taken_0x7069b8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 6));
        ctx->pc = 0x7069BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7069B8u;
        // 0x7069bc: 0x2a220005  slti        $v0, $s1, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)5) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7069b8) {
            ctx->pc = 0x706B0Cu;
            goto label_706b0c;
        }
    }
    ctx->pc = 0x7069C0u;
    // 0x7069c0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x7069C0u;
    {
        const bool branch_taken_0x7069c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7069C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7069C0u;
        // 0x7069c4: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7069c0) {
            ctx->pc = 0x7069E0u;
            goto label_7069e0;
        }
    }
    ctx->pc = 0x7069C8u;
    // 0x7069c8: 0x12200398  beqz        $s1, . + 4 + (0x398 << 2)
    ctx->pc = 0x7069C8u;
    {
        const bool branch_taken_0x7069c8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x7069CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7069C8u;
        // 0x7069cc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7069c8) {
            ctx->pc = 0x70782Cu;
            goto label_70782c;
        }
    }
    ctx->pc = 0x7069D0u;
    // 0x7069d0: 0x1222004c  beq         $s1, $v0, . + 4 + (0x4C << 2)
    ctx->pc = 0x7069D0u;
    {
        const bool branch_taken_0x7069d0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x7069D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7069D0u;
        // 0x7069d4: 0x9382c8f0  lbu         $v0, -0x3710($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294953200)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7069d0) {
            ctx->pc = 0x706B04u;
            goto label_706b04;
        }
    }
    ctx->pc = 0x7069D8u;
    // 0x7069d8: 0x10000395  b           . + 4 + (0x395 << 2)
    ctx->pc = 0x7069D8u;
    {
        const bool branch_taken_0x7069d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7069d8) {
            ctx->pc = 0x707830u;
            goto label_707830;
        }
    }
    ctx->pc = 0x7069E0u;
label_7069e0:
    // 0x7069e0: 0x1222018b  beq         $s1, $v0, . + 4 + (0x18B << 2)
    ctx->pc = 0x7069E0u;
    {
        const bool branch_taken_0x7069e0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x7069E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7069E0u;
        // 0x7069e4: 0x2a220008  slti        $v0, $s1, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)8) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7069e0) {
            ctx->pc = 0x707010u;
            goto label_707010;
        }
    }
    ctx->pc = 0x7069E8u;
    // 0x7069e8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7069E8u;
    {
        const bool branch_taken_0x7069e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7069ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7069E8u;
        // 0x7069ec: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7069e8) {
            ctx->pc = 0x706A00u;
            goto label_706a00;
        }
    }
    ctx->pc = 0x7069F0u;
    // 0x7069f0: 0x1222016a  beq         $s1, $v0, . + 4 + (0x16A << 2)
    ctx->pc = 0x7069F0u;
    {
        const bool branch_taken_0x7069f0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x7069F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7069F0u;
        // 0x7069f4: 0x9382c8f0  lbu         $v0, -0x3710($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294953200)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7069f0) {
            ctx->pc = 0x706F9Cu;
            goto label_706f9c;
        }
    }
    ctx->pc = 0x7069F8u;
    // 0x7069f8: 0x1000038d  b           . + 4 + (0x38D << 2)
    ctx->pc = 0x7069F8u;
    {
        const bool branch_taken_0x7069f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7069f8) {
            ctx->pc = 0x707830u;
            goto label_707830;
        }
    }
    ctx->pc = 0x706A00u;
label_706a00:
    // 0x706a00: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x706a00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x706a04: 0x12220198  beq         $s1, $v0, . + 4 + (0x198 << 2)
    ctx->pc = 0x706A04u;
    {
        const bool branch_taken_0x706a04 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x706A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x706A04u;
        // 0x706a08: 0x9382c8f0  lbu         $v0, -0x3710($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294953200)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x706a04) {
            ctx->pc = 0x707068u;
            goto label_707068;
        }
    }
    ctx->pc = 0x706A0Cu;
    // 0x706a0c: 0x10000388  b           . + 4 + (0x388 << 2)
    ctx->pc = 0x706A0Cu;
    {
        const bool branch_taken_0x706a0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x706a0c) {
            ctx->pc = 0x707830u;
            goto label_707830;
        }
    }
    ctx->pc = 0x706A14u;
label_706a14:
    // 0x706a14: 0x2402200d  addiu       $v0, $zero, 0x200D
    ctx->pc = 0x706a14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8205));
    // 0x706a18: 0x12220086  beq         $s1, $v0, . + 4 + (0x86 << 2)
    ctx->pc = 0x706A18u;
    {
        const bool branch_taken_0x706a18 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x706A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x706A18u;
        // 0x706a1c: 0x2a22200e  slti        $v0, $s1, 0x200E (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)8206) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x706a18) {
            ctx->pc = 0x706C34u;
            goto label_706c34;
        }
    }
    ctx->pc = 0x706A20u;
    // 0x706a20: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x706A20u;
    {
        const bool branch_taken_0x706a20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x706A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x706A20u;
        // 0x706a24: 0x2402200b  addiu       $v0, $zero, 0x200B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8203));
        ctx->in_delay_slot = false;
        if (branch_taken_0x706a20) {
            ctx->pc = 0x706A40u;
            goto label_706a40;
        }
    }
    ctx->pc = 0x706A28u;
    // 0x706a28: 0x1222004e  beq         $s1, $v0, . + 4 + (0x4E << 2)
    ctx->pc = 0x706A28u;
    {
        const bool branch_taken_0x706a28 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x706A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x706A28u;
        // 0x706a2c: 0x2402200c  addiu       $v0, $zero, 0x200C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8204));
        ctx->in_delay_slot = false;
        if (branch_taken_0x706a28) {
            ctx->pc = 0x706B64u;
            goto label_706b64;
        }
    }
    ctx->pc = 0x706A30u;
    // 0x706a30: 0x12220065  beq         $s1, $v0, . + 4 + (0x65 << 2)
    ctx->pc = 0x706A30u;
    {
        const bool branch_taken_0x706a30 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x706A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x706A30u;
        // 0x706a34: 0x9382c8f0  lbu         $v0, -0x3710($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294953200)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x706a30) {
            ctx->pc = 0x706BC8u;
            goto label_706bc8;
        }
    }
    ctx->pc = 0x706A38u;
    // 0x706a38: 0x1000037d  b           . + 4 + (0x37D << 2)
    ctx->pc = 0x706A38u;
    {
        const bool branch_taken_0x706a38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x706a38) {
            ctx->pc = 0x707830u;
            goto label_707830;
        }
    }
    ctx->pc = 0x706A40u;
label_706a40:
    // 0x706a40: 0x2402200f  addiu       $v0, $zero, 0x200F
    ctx->pc = 0x706a40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8207));
    // 0x706a44: 0x122200c4  beq         $s1, $v0, . + 4 + (0xC4 << 2)
    ctx->pc = 0x706A44u;
    {
        const bool branch_taken_0x706a44 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x706A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x706A44u;
        // 0x706a48: 0x2a222010  slti        $v0, $s1, 0x2010 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)8208) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x706a44) {
            ctx->pc = 0x706D58u;
            goto label_706d58;
        }
    }
    ctx->pc = 0x706A4Cu;
    // 0x706a4c: 0x104000fc  beqz        $v0, . + 4 + (0xFC << 2)
    ctx->pc = 0x706A4Cu;
    {
        const bool branch_taken_0x706a4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x706a4c) {
            ctx->pc = 0x706E40u;
            goto label_706e40;
        }
    }
    ctx->pc = 0x706A54u;
    // 0x706a54: 0x1000008c  b           . + 4 + (0x8C << 2)
    ctx->pc = 0x706A54u;
    {
        const bool branch_taken_0x706a54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x706a54) {
            ctx->pc = 0x706C88u;
            goto label_706c88;
        }
    }
    ctx->pc = 0x706A5Cu;
label_706a5c:
    // 0x706a5c: 0x24022018  addiu       $v0, $zero, 0x2018
    ctx->pc = 0x706a5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8216));
    // 0x706a60: 0x1222020c  beq         $s1, $v0, . + 4 + (0x20C << 2)
    ctx->pc = 0x706A60u;
    {
        const bool branch_taken_0x706a60 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x706A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x706A60u;
        // 0x706a64: 0x2a222019  slti        $v0, $s1, 0x2019 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)8217) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x706a60) {
            ctx->pc = 0x707294u;
            goto label_707294;
        }
    }
    ctx->pc = 0x706A68u;
    // 0x706a68: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x706A68u;
    {
        const bool branch_taken_0x706a68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x706A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x706A68u;
        // 0x706a6c: 0x24022014  addiu       $v0, $zero, 0x2014 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8212));
        ctx->in_delay_slot = false;
        if (branch_taken_0x706a68) {
            ctx->pc = 0x706AB4u;
            goto label_706ab4;
        }
    }
    ctx->pc = 0x706A70u;
    // 0x706a70: 0x122201ad  beq         $s1, $v0, . + 4 + (0x1AD << 2)
    ctx->pc = 0x706A70u;
    {
        const bool branch_taken_0x706a70 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x706A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x706A70u;
        // 0x706a74: 0x2a222015  slti        $v0, $s1, 0x2015 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)8213) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x706a70) {
            ctx->pc = 0x707128u;
            goto label_707128;
        }
    }
    ctx->pc = 0x706A78u;
    // 0x706a78: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x706A78u;
    {
        const bool branch_taken_0x706a78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x706A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x706A78u;
        // 0x706a7c: 0x24022012  addiu       $v0, $zero, 0x2012 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8210));
        ctx->in_delay_slot = false;
        if (branch_taken_0x706a78) {
            ctx->pc = 0x706A98u;
            goto label_706a98;
        }
    }
    ctx->pc = 0x706A80u;
    // 0x706a80: 0x12220124  beq         $s1, $v0, . + 4 + (0x124 << 2)
    ctx->pc = 0x706A80u;
    {
        const bool branch_taken_0x706a80 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x706A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x706A80u;
        // 0x706a84: 0x24022013  addiu       $v0, $zero, 0x2013 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8211));
        ctx->in_delay_slot = false;
        if (branch_taken_0x706a80) {
            ctx->pc = 0x706F14u;
            goto label_706f14;
        }
    }
    ctx->pc = 0x706A88u;
    // 0x706a88: 0x12220196  beq         $s1, $v0, . + 4 + (0x196 << 2)
    ctx->pc = 0x706A88u;
    {
        const bool branch_taken_0x706a88 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x706A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x706A88u;
        // 0x706a8c: 0x9382c8f0  lbu         $v0, -0x3710($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294953200)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x706a88) {
            ctx->pc = 0x7070E4u;
            goto label_7070e4;
        }
    }
    ctx->pc = 0x706A90u;
    // 0x706a90: 0x10000367  b           . + 4 + (0x367 << 2)
    ctx->pc = 0x706A90u;
    {
        const bool branch_taken_0x706a90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x706a90) {
            ctx->pc = 0x707830u;
            goto label_707830;
        }
    }
    ctx->pc = 0x706A98u;
label_706a98:
    // 0x706a98: 0x24022016  addiu       $v0, $zero, 0x2016
    ctx->pc = 0x706a98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8214));
    // 0x706a9c: 0x122201e2  beq         $s1, $v0, . + 4 + (0x1E2 << 2)
    ctx->pc = 0x706A9Cu;
    {
        const bool branch_taken_0x706a9c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x706AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x706A9Cu;
        // 0x706aa0: 0x2a222017  slti        $v0, $s1, 0x2017 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)8215) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x706a9c) {
            ctx->pc = 0x707228u;
            goto label_707228;
        }
    }
    ctx->pc = 0x706AA4u;
    // 0x706aa4: 0x104001d6  beqz        $v0, . + 4 + (0x1D6 << 2)
    ctx->pc = 0x706AA4u;
    {
        const bool branch_taken_0x706aa4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x706aa4) {
            ctx->pc = 0x707200u;
            goto label_707200;
        }
    }
    ctx->pc = 0x706AACu;
    // 0x706aac: 0x100001c8  b           . + 4 + (0x1C8 << 2)
    ctx->pc = 0x706AACu;
    {
        const bool branch_taken_0x706aac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x706aac) {
            ctx->pc = 0x7071D0u;
            goto label_7071d0;
        }
    }
    ctx->pc = 0x706AB4u;
label_706ab4:
    // 0x706ab4: 0x2402201b  addiu       $v0, $zero, 0x201B
    ctx->pc = 0x706ab4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8219));
    // 0x706ab8: 0x122202b2  beq         $s1, $v0, . + 4 + (0x2B2 << 2)
    ctx->pc = 0x706AB8u;
    {
        const bool branch_taken_0x706ab8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x706ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x706AB8u;
        // 0x706abc: 0x2a22201c  slti        $v0, $s1, 0x201C (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)8220) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x706ab8) {
            ctx->pc = 0x707584u;
            goto label_707584;
        }
    }
    ctx->pc = 0x706AC0u;
    // 0x706ac0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x706AC0u;
    {
        const bool branch_taken_0x706ac0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x706AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x706AC0u;
        // 0x706ac4: 0x24022019  addiu       $v0, $zero, 0x2019 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8217));
        ctx->in_delay_slot = false;
        if (branch_taken_0x706ac0) {
            ctx->pc = 0x706AE0u;
            goto label_706ae0;
        }
    }
    ctx->pc = 0x706AC8u;
    // 0x706ac8: 0x12220209  beq         $s1, $v0, . + 4 + (0x209 << 2)
    ctx->pc = 0x706AC8u;
    {
        const bool branch_taken_0x706ac8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x706ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x706AC8u;
        // 0x706acc: 0x2402201a  addiu       $v0, $zero, 0x201A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8218));
        ctx->in_delay_slot = false;
        if (branch_taken_0x706ac8) {
            ctx->pc = 0x7072F0u;
            goto label_7072f0;
        }
    }
    ctx->pc = 0x706AD0u;
    // 0x706ad0: 0x1222023e  beq         $s1, $v0, . + 4 + (0x23E << 2)
    ctx->pc = 0x706AD0u;
    {
        const bool branch_taken_0x706ad0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x706AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x706AD0u;
        // 0x706ad4: 0x9382c8f0  lbu         $v0, -0x3710($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294953200)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x706ad0) {
            ctx->pc = 0x7073CCu;
            goto label_7073cc;
        }
    }
    ctx->pc = 0x706AD8u;
    // 0x706ad8: 0x10000355  b           . + 4 + (0x355 << 2)
    ctx->pc = 0x706AD8u;
    {
        const bool branch_taken_0x706ad8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x706ad8) {
            ctx->pc = 0x707830u;
            goto label_707830;
        }
    }
    ctx->pc = 0x706AE0u;
label_706ae0:
    // 0x706ae0: 0x2402201d  addiu       $v0, $zero, 0x201D
    ctx->pc = 0x706ae0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8221));
    // 0x706ae4: 0x122202f8  beq         $s1, $v0, . + 4 + (0x2F8 << 2)
    ctx->pc = 0x706AE4u;
    {
        const bool branch_taken_0x706ae4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x706AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x706AE4u;
        // 0x706ae8: 0x2a22201d  slti        $v0, $s1, 0x201D (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)8221) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x706ae4) {
            ctx->pc = 0x7076C8u;
            goto label_7076c8;
        }
    }
    ctx->pc = 0x706AECu;
    // 0x706aec: 0x144002ec  bnez        $v0, . + 4 + (0x2EC << 2)
    ctx->pc = 0x706AECu;
    {
        const bool branch_taken_0x706aec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x706AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x706AECu;
        // 0x706af0: 0x2402201e  addiu       $v0, $zero, 0x201E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8222));
        ctx->in_delay_slot = false;
        if (branch_taken_0x706aec) {
            ctx->pc = 0x7076A0u;
            goto label_7076a0;
        }
    }
    ctx->pc = 0x706AF4u;
    // 0x706af4: 0x12220305  beq         $s1, $v0, . + 4 + (0x305 << 2)
    ctx->pc = 0x706AF4u;
    {
        const bool branch_taken_0x706af4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x706AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x706AF4u;
        // 0x706af8: 0x9382c8f0  lbu         $v0, -0x3710($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294953200)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x706af4) {
            ctx->pc = 0x70770Cu;
            goto label_70770c;
        }
    }
    ctx->pc = 0x706AFCu;
    // 0x706afc: 0x1000034c  b           . + 4 + (0x34C << 2)
    ctx->pc = 0x706AFCu;
    {
        const bool branch_taken_0x706afc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x706afc) {
            ctx->pc = 0x707830u;
            goto label_707830;
        }
    }
    ctx->pc = 0x706B04u;
label_706b04:
    // 0x706b04: 0x10000349  b           . + 4 + (0x349 << 2)
    ctx->pc = 0x706B04u;
    {
        const bool branch_taken_0x706b04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x706B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x706B04u;
        // 0x706b08: 0x24110004  addiu       $s1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x706b04) {
            ctx->pc = 0x70782Cu;
            goto label_70782c;
        }
    }
    ctx->pc = 0x706B0Cu;
label_706b0c:
    // 0x706b0c: 0xc1f2c0e  jal         func_7CB038
    ctx->pc = 0x706B0Cu;
    SET_GPR_U32(ctx, 31, 0x706B14u);
    ctx->pc = 0x706B10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x706B0Cu;
    // 0x706b10: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CB038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CB038u, 0x706B0Cu, 0x706B14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x706B14u;
label_706b14:
    // 0x706b14: 0x10400345  beqz        $v0, . + 4 + (0x345 << 2)
    ctx->pc = 0x706B14u;
    {
        const bool branch_taken_0x706b14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x706B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x706B14u;
        // 0x706b18: 0x3c100094  lui         $s0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x706b14) {
            ctx->pc = 0x70782Cu;
            goto label_70782c;
        }
    }
    ctx->pc = 0x706B1Cu;
    // 0x706b1c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x706b1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x706b20: 0x261084a0  addiu       $s0, $s0, -0x7B60
    ctx->pc = 0x706b20u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294935712));
    // 0x706b24: 0x2406002c  addiu       $a2, $zero, 0x2C
    ctx->pc = 0x706b24u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x706b28: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x706b28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x706b2c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x706B2Cu;
    SET_GPR_U32(ctx, 31, 0x706B34u);
    ctx->pc = 0x706B30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x706B2Cu;
    // 0x706b30: 0xaf80c8ec  sw          $zero, -0x3714($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294953196), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x706B2Cu, 0x706B34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x706B34u;
label_706b34:
    // 0x706b34: 0xc1c18cc  jal         func_706330
    ctx->pc = 0x706B34u;
    SET_GPR_U32(ctx, 31, 0x706B3Cu);
    ctx->pc = 0x706B38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x706B34u;
    // 0x706b38: 0x2411200b  addiu       $s1, $zero, 0x200B (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 8203));
    ctx->in_delay_slot = false;
    ctx->pc = 0x706330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x706330u, 0x706B34u, 0x706B3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x706B3Cu;
label_706b3c:
    // 0x706b3c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x706b3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x706b40: 0xc1f2bb4  jal         func_7CAED0
    ctx->pc = 0x706B40u;
    SET_GPR_U32(ctx, 31, 0x706B48u);
    ctx->pc = 0x706B44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x706B40u;
    // 0x706b44: 0x2405002c  addiu       $a1, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CAED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CAED0u, 0x706B40u, 0x706B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x706B48u;
label_706b48:
    // 0x706b48: 0x8f82c8ec  lw          $v0, -0x3714($gp)
    ctx->pc = 0x706b48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953196)));
    // 0x706b4c: 0x8f83c8f4  lw          $v1, -0x370C($gp)
    ctx->pc = 0x706b4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953204)));
    // 0x706b50: 0x2442002c  addiu       $v0, $v0, 0x2C
    ctx->pc = 0x706b50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 44));
    // 0x706b54: 0x10600335  beqz        $v1, . + 4 + (0x335 << 2)
    ctx->pc = 0x706B54u;
    {
        const bool branch_taken_0x706b54 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x706B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x706B54u;
        // 0x706b58: 0xaf82c8ec  sw          $v0, -0x3714($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294953196), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x706b54) {
            ctx->pc = 0x70782Cu;
            goto label_70782c;
        }
    }
    ctx->pc = 0x706B5Cu;
    // 0x706b5c: 0x100000f5  b           . + 4 + (0xF5 << 2)
    ctx->pc = 0x706B5Cu;
    {
        const bool branch_taken_0x706b5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x706B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x706B5Cu;
        // 0x706b60: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x706b5c) {
            ctx->pc = 0x706F34u;
            goto label_706f34;
        }
    }
    ctx->pc = 0x706B64u;
label_706b64:
    // 0x706b64: 0xc1f2c0e  jal         func_7CB038
    ctx->pc = 0x706B64u;
    SET_GPR_U32(ctx, 31, 0x706B6Cu);
    ctx->pc = 0x706B68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x706B64u;
    // 0x706b68: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CB038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CB038u, 0x706B64u, 0x706B6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x706B6Cu;
label_706b6c:
    // 0x706b6c: 0x10400330  beqz        $v0, . + 4 + (0x330 << 2)
    ctx->pc = 0x706B6Cu;
    {
        const bool branch_taken_0x706b6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x706B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x706B6Cu;
        // 0x706b70: 0x9382c8f0  lbu         $v0, -0x3710($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294953200)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x706b6c) {
            ctx->pc = 0x707830u;
            goto label_707830;
        }
    }
    ctx->pc = 0x706B74u;
    // 0x706b74: 0xc11b024  jal         func_46C090
    ctx->pc = 0x706B74u;
    SET_GPR_U32(ctx, 31, 0x706B7Cu);
    ctx->pc = 0x706B78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x706B74u;
    // 0x706b78: 0x2411200c  addiu       $s1, $zero, 0x200C (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 8204));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46C090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46C090u, 0x706B74u, 0x706B7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x706B7Cu;
label_706b7c:
    // 0x706b7c: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x706b7cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x706b80: 0x2405002c  addiu       $a1, $zero, 0x2C
    ctx->pc = 0x706b80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x706b84: 0xc11b034  jal         func_46C0D0
    ctx->pc = 0x706B84u;
    SET_GPR_U32(ctx, 31, 0x706B8Cu);
    ctx->pc = 0x706B88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x706B84u;
    // 0x706b88: 0x248484a0  addiu       $a0, $a0, -0x7B60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935712));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46C0D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46C0D0u, 0x706B84u, 0x706B8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x706B8Cu;
label_706b8c:
    // 0x706b8c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x706b8cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x706b90: 0x24842b3c  addiu       $a0, $a0, 0x2B3C
    ctx->pc = 0x706b90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 11068));
    // 0x706b94: 0xc11b050  jal         func_46C140
    ctx->pc = 0x706B94u;
    SET_GPR_U32(ctx, 31, 0x706B9Cu);
    ctx->pc = 0x46C140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46C140u, 0x706B94u, 0x706B9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x706B9Cu;
label_706b9c:
    // 0x706b9c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x706b9cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x706ba0: 0x24842b3c  addiu       $a0, $a0, 0x2B3C
    ctx->pc = 0x706ba0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 11068));
    // 0x706ba4: 0xc1f2bb4  jal         func_7CAED0
    ctx->pc = 0x706BA4u;
    SET_GPR_U32(ctx, 31, 0x706BACu);
    ctx->pc = 0x706BA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x706BA4u;
    // 0x706ba8: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CAED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CAED0u, 0x706BA4u, 0x706BACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x706BACu;
label_706bac:
    // 0x706bac: 0x8f82c8ec  lw          $v0, -0x3714($gp)
    ctx->pc = 0x706bacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953196)));
    // 0x706bb0: 0x8f83c8f4  lw          $v1, -0x370C($gp)
    ctx->pc = 0x706bb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953204)));
    // 0x706bb4: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x706bb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x706bb8: 0x1060031c  beqz        $v1, . + 4 + (0x31C << 2)
    ctx->pc = 0x706BB8u;
    {
        const bool branch_taken_0x706bb8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x706BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x706BB8u;
        // 0x706bbc: 0xaf82c8ec  sw          $v0, -0x3714($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294953196), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x706bb8) {
            ctx->pc = 0x70782Cu;
            goto label_70782c;
        }
    }
    ctx->pc = 0x706BC0u;
    // 0x706bc0: 0x100000dc  b           . + 4 + (0xDC << 2)
    ctx->pc = 0x706BC0u;
    {
        const bool branch_taken_0x706bc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x706BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x706BC0u;
        // 0x706bc4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x706bc0) {
            ctx->pc = 0x706F34u;
            goto label_706f34;
        }
    }
    ctx->pc = 0x706BC8u;
label_706bc8:
    // 0x706bc8: 0xc1f2c0e  jal         func_7CB038
    ctx->pc = 0x706BC8u;
    SET_GPR_U32(ctx, 31, 0x706BD0u);
    ctx->pc = 0x706BCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x706BC8u;
    // 0x706bcc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CB038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CB038u, 0x706BC8u, 0x706BD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x706BD0u;
label_706bd0:
    // 0x706bd0: 0x10400316  beqz        $v0, . + 4 + (0x316 << 2)
    ctx->pc = 0x706BD0u;
    {
        const bool branch_taken_0x706bd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x706BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x706BD0u;
        // 0x706bd4: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x706bd0) {
            ctx->pc = 0x70782Cu;
            goto label_70782c;
        }
    }
    ctx->pc = 0x706BD8u;
    // 0x706bd8: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x706bd8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x706bdc: 0xac202b34  sw          $zero, 0x2B34($at)
    ctx->pc = 0x706bdcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x912B34u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912B34u, _value); } while (0);
    // 0x706be0: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x706be0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x706be4: 0xac202b38  sw          $zero, 0x2B38($at)
    ctx->pc = 0x706be4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x912B38u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912B38u, _value); } while (0);
    // 0x706be8: 0xc11b024  jal         func_46C090
    ctx->pc = 0x706BE8u;
    SET_GPR_U32(ctx, 31, 0x706BF0u);
    ctx->pc = 0x706BECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x706BE8u;
    // 0x706bec: 0x2411200d  addiu       $s1, $zero, 0x200D (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 8205));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46C090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46C090u, 0x706BE8u, 0x706BF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x706BF0u;
label_706bf0:
    // 0x706bf0: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x706bf0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x706bf4: 0x90842b34  lbu         $a0, 0x2B34($a0)
    ctx->pc = 0x706bf4u;
    SET_GPR_U32(ctx, 4, (uint8_t)FAST_READ8(0x912B34u));
    // 0x706bf8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x706bf8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x706bfc: 0x94a52b38  lhu         $a1, 0x2B38($a1)
    ctx->pc = 0x706bfcu;
    SET_GPR_U32(ctx, 5, (uint16_t)FAST_READ16(0x912B38u));
    // 0x706c00: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x706C00u;
    SET_GPR_U32(ctx, 31, 0x706C08u);
    ctx->pc = 0x706C04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x706C00u;
    // 0x706c04: 0xa390c8f0  sb          $s0, -0x3710($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294953200), (uint8_t)GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x706C00u, 0x706C08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x706C08u;
label_706c08:
    // 0x706c08: 0x24440b14  addiu       $a0, $v0, 0xB14
    ctx->pc = 0x706c08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 2836));
    // 0x706c0c: 0xc1f2bb4  jal         func_7CAED0
    ctx->pc = 0x706C0Cu;
    SET_GPR_U32(ctx, 31, 0x706C14u);
    ctx->pc = 0x706C10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x706C0Cu;
    // 0x706c10: 0x24050084  addiu       $a1, $zero, 0x84 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CAED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CAED0u, 0x706C0Cu, 0x706C14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x706C14u;
label_706c14:
    // 0x706c14: 0x8f82c8ec  lw          $v0, -0x3714($gp)
    ctx->pc = 0x706c14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953196)));
    // 0x706c18: 0x8f83c8f4  lw          $v1, -0x370C($gp)
    ctx->pc = 0x706c18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953204)));
    // 0x706c1c: 0x24420084  addiu       $v0, $v0, 0x84
    ctx->pc = 0x706c1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 132));
    // 0x706c20: 0x10600302  beqz        $v1, . + 4 + (0x302 << 2)
    ctx->pc = 0x706C20u;
    {
        const bool branch_taken_0x706c20 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x706C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x706C20u;
        // 0x706c24: 0xaf82c8ec  sw          $v0, -0x3714($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294953196), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x706c20) {
            ctx->pc = 0x70782Cu;
            goto label_70782c;
        }
    }
    ctx->pc = 0x706C28u;
    // 0x706c28: 0xa390c8fa  sb          $s0, -0x3706($gp)
    ctx->pc = 0x706c28u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294953210), (uint8_t)GPR_U32(ctx, 16));
    // 0x706c2c: 0x100002ff  b           . + 4 + (0x2FF << 2)
    ctx->pc = 0x706C2Cu;
    {
        const bool branch_taken_0x706c2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x706C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x706C2Cu;
        // 0x706c30: 0x24110006  addiu       $s1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x706c2c) {
            ctx->pc = 0x70782Cu;
            goto label_70782c;
        }
    }
    ctx->pc = 0x706C34u;
label_706c34:
    // 0x706c34: 0xc1f2c0e  jal         func_7CB038
    ctx->pc = 0x706C34u;
    SET_GPR_U32(ctx, 31, 0x706C3Cu);
    ctx->pc = 0x706C38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x706C34u;
    // 0x706c38: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CB038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CB038u, 0x706C34u, 0x706C3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x706C3Cu;
label_706c3c:
    // 0x706c3c: 0x104002fb  beqz        $v0, . + 4 + (0x2FB << 2)
    ctx->pc = 0x706C3Cu;
    {
        const bool branch_taken_0x706c3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x706C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x706C3Cu;
        // 0x706c40: 0x938453c4  lbu         $a0, 0x53C4($gp) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 21444)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x706c3c) {
            ctx->pc = 0x70782Cu;
            goto label_70782c;
        }
    }
    ctx->pc = 0x706C44u;
    // 0x706c44: 0x2411200e  addiu       $s1, $zero, 0x200E
    ctx->pc = 0x706c44u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 8206));
    // 0x706c48: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x706C48u;
    SET_GPR_U32(ctx, 31, 0x706C50u);
    ctx->pc = 0x706C4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x706C48u;
    // 0x706c4c: 0x978553c8  lhu         $a1, 0x53C8($gp) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 21448)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x706C48u, 0x706C50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x706C50u;
label_706c50:
    // 0x706c50: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x706c50u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x706c54: 0x24050084  addiu       $a1, $zero, 0x84
    ctx->pc = 0x706c54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
    // 0x706c58: 0xc11b034  jal         func_46C0D0
    ctx->pc = 0x706C58u;
    SET_GPR_U32(ctx, 31, 0x706C60u);
    ctx->pc = 0x706C5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x706C58u;
    // 0x706c5c: 0x26040b14  addiu       $a0, $s0, 0xB14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2836));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46C0D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46C0D0u, 0x706C58u, 0x706C60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x706C60u;
label_706c60:
    // 0x706c60: 0x8e040c28  lw          $a0, 0xC28($s0)
    ctx->pc = 0x706c60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3112)));
    // 0x706c64: 0xc1f2bb4  jal         func_7CAED0
    ctx->pc = 0x706C64u;
    SET_GPR_U32(ctx, 31, 0x706C6Cu);
    ctx->pc = 0x706C68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x706C64u;
    // 0x706c68: 0x2405001a  addiu       $a1, $zero, 0x1A (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CAED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CAED0u, 0x706C64u, 0x706C6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x706C6Cu;
label_706c6c:
    // 0x706c6c: 0x8f82c8ec  lw          $v0, -0x3714($gp)
    ctx->pc = 0x706c6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953196)));
    // 0x706c70: 0x8f83c8f4  lw          $v1, -0x370C($gp)
    ctx->pc = 0x706c70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953204)));
    // 0x706c74: 0x2442001a  addiu       $v0, $v0, 0x1A
    ctx->pc = 0x706c74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 26));
    // 0x706c78: 0x106002ec  beqz        $v1, . + 4 + (0x2EC << 2)
    ctx->pc = 0x706C78u;
    {
        const bool branch_taken_0x706c78 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x706C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x706C78u;
        // 0x706c7c: 0xaf82c8ec  sw          $v0, -0x3714($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294953196), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x706c78) {
            ctx->pc = 0x70782Cu;
            goto label_70782c;
        }
    }
    ctx->pc = 0x706C80u;
    // 0x706c80: 0x100000ac  b           . + 4 + (0xAC << 2)
    ctx->pc = 0x706C80u;
    {
        const bool branch_taken_0x706c80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x706C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x706C80u;
        // 0x706c84: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x706c80) {
            ctx->pc = 0x706F34u;
            goto label_706f34;
        }
    }
    ctx->pc = 0x706C88u;
label_706c88:
    // 0x706c88: 0xc1f2c0e  jal         func_7CB038
    ctx->pc = 0x706C88u;
    SET_GPR_U32(ctx, 31, 0x706C90u);
    ctx->pc = 0x706C8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x706C88u;
    // 0x706c8c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CB038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CB038u, 0x706C88u, 0x706C90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x706C90u;
label_706c90:
    // 0x706c90: 0x104002e6  beqz        $v0, . + 4 + (0x2E6 << 2)
    ctx->pc = 0x706C90u;
    {
        const bool branch_taken_0x706c90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x706C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x706C90u;
        // 0x706c94: 0x938453c4  lbu         $a0, 0x53C4($gp) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 21444)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x706c90) {
            ctx->pc = 0x70782Cu;
            goto label_70782c;
        }
    }
    ctx->pc = 0x706C98u;
    // 0x706c98: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x706C98u;
    SET_GPR_U32(ctx, 31, 0x706CA0u);
    ctx->pc = 0x706C9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x706C98u;
    // 0x706c9c: 0x978553c8  lhu         $a1, 0x53C8($gp) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 21448)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x706C98u, 0x706CA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x706CA0u;
label_706ca0:
    // 0x706ca0: 0x8c440c28  lw          $a0, 0xC28($v0)
    ctx->pc = 0x706ca0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 3112)));
    // 0x706ca4: 0xc11b034  jal         func_46C0D0
    ctx->pc = 0x706CA4u;
    SET_GPR_U32(ctx, 31, 0x706CACu);
    ctx->pc = 0x706CA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x706CA4u;
    // 0x706ca8: 0x2405001a  addiu       $a1, $zero, 0x1A (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46C0D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46C0D0u, 0x706CA4u, 0x706CACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x706CACu;
label_706cac:
    // 0x706cac: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x706cacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x706cb0: 0x8c422b38  lw          $v0, 0x2B38($v0)
    ctx->pc = 0x706cb0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912B38u));
    // 0x706cb4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x706cb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x706cb8: 0x2843000b  slti        $v1, $v0, 0xB
    ctx->pc = 0x706cb8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x706cbc: 0x14600008  bnez        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x706CBCu;
    {
        const bool branch_taken_0x706cbc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x706CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x706CBCu;
        // 0x706cc0: 0xaf8253c8  sw          $v0, 0x53C8($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 21448), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x706cbc) {
            ctx->pc = 0x706CE0u;
            goto label_706ce0;
        }
    }
    ctx->pc = 0x706CC4u;
    // 0x706cc4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x706cc4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x706cc8: 0x8c422b34  lw          $v0, 0x2B34($v0)
    ctx->pc = 0x706cc8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912B34u));
    // 0x706ccc: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x706cccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x706cd0: 0xac202b38  sw          $zero, 0x2B38($at)
    ctx->pc = 0x706cd0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x912B38u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912B38u, _value); } while (0);
    // 0x706cd4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x706cd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x706cd8: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x706cd8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x706cdc: 0xac222b34  sw          $v0, 0x2B34($at)
    ctx->pc = 0x706cdcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x912B34u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912B34u, _value); } while (0);
label_706ce0:
    // 0x706ce0: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x706ce0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x706ce4: 0x8c422b34  lw          $v0, 0x2B34($v0)
    ctx->pc = 0x706ce4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912B34u));
    // 0x706ce8: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x706ce8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x706cec: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x706CECu;
    {
        const bool branch_taken_0x706cec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x706CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x706CECu;
        // 0x706cf0: 0x938453c4  lbu         $a0, 0x53C4($gp) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 21444)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x706cec) {
            ctx->pc = 0x706D28u;
            goto label_706d28;
        }
    }
    ctx->pc = 0x706CF4u;
    // 0x706cf4: 0x2411200d  addiu       $s1, $zero, 0x200D
    ctx->pc = 0x706cf4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 8205));
    // 0x706cf8: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x706CF8u;
    SET_GPR_U32(ctx, 31, 0x706D00u);
    ctx->pc = 0x706CFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x706CF8u;
    // 0x706cfc: 0x978553c8  lhu         $a1, 0x53C8($gp) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 21448)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x706CF8u, 0x706D00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x706D00u;
label_706d00:
    // 0x706d00: 0x24440b14  addiu       $a0, $v0, 0xB14
    ctx->pc = 0x706d00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 2836));
    // 0x706d04: 0xc1f2bb4  jal         func_7CAED0
    ctx->pc = 0x706D04u;
    SET_GPR_U32(ctx, 31, 0x706D0Cu);
    ctx->pc = 0x706D08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x706D04u;
    // 0x706d08: 0x24050084  addiu       $a1, $zero, 0x84 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CAED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CAED0u, 0x706D04u, 0x706D0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x706D0Cu;
label_706d0c:
    // 0x706d0c: 0x8f82c8ec  lw          $v0, -0x3714($gp)
    ctx->pc = 0x706d0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953196)));
    // 0x706d10: 0x8f83c8f4  lw          $v1, -0x370C($gp)
    ctx->pc = 0x706d10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953204)));
    // 0x706d14: 0x24420084  addiu       $v0, $v0, 0x84
    ctx->pc = 0x706d14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 132));
    // 0x706d18: 0x106002c4  beqz        $v1, . + 4 + (0x2C4 << 2)
    ctx->pc = 0x706D18u;
    {
        const bool branch_taken_0x706d18 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x706D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x706D18u;
        // 0x706d1c: 0xaf82c8ec  sw          $v0, -0x3714($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294953196), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x706d18) {
            ctx->pc = 0x70782Cu;
            goto label_70782c;
        }
    }
    ctx->pc = 0x706D20u;
    // 0x706d20: 0x10000084  b           . + 4 + (0x84 << 2)
    ctx->pc = 0x706D20u;
    {
        const bool branch_taken_0x706d20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x706D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x706D20u;
        // 0x706d24: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x706d20) {
            ctx->pc = 0x706F34u;
            goto label_706f34;
        }
    }
    ctx->pc = 0x706D28u;
label_706d28:
    // 0x706d28: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x706d28u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x706d2c: 0x8c845ad0  lw          $a0, 0x5AD0($a0)
    ctx->pc = 0x706d2cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x905AD0u));
    // 0x706d30: 0x24050e14  addiu       $a1, $zero, 0xE14
    ctx->pc = 0x706d30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3604));
    // 0x706d34: 0xc1f2bb4  jal         func_7CAED0
    ctx->pc = 0x706D34u;
    SET_GPR_U32(ctx, 31, 0x706D3Cu);
    ctx->pc = 0x706D38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x706D34u;
    // 0x706d38: 0x2411200f  addiu       $s1, $zero, 0x200F (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 8207));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CAED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CAED0u, 0x706D34u, 0x706D3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x706D3Cu;
label_706d3c:
    // 0x706d3c: 0x8f82c8ec  lw          $v0, -0x3714($gp)
    ctx->pc = 0x706d3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953196)));
    // 0x706d40: 0x8f83c8f4  lw          $v1, -0x370C($gp)
    ctx->pc = 0x706d40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953204)));
    // 0x706d44: 0x24420e14  addiu       $v0, $v0, 0xE14
    ctx->pc = 0x706d44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3604));
    // 0x706d48: 0x106002b8  beqz        $v1, . + 4 + (0x2B8 << 2)
    ctx->pc = 0x706D48u;
    {
        const bool branch_taken_0x706d48 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x706D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x706D48u;
        // 0x706d4c: 0xaf82c8ec  sw          $v0, -0x3714($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294953196), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x706d48) {
            ctx->pc = 0x70782Cu;
            goto label_70782c;
        }
    }
    ctx->pc = 0x706D50u;
    // 0x706d50: 0x10000078  b           . + 4 + (0x78 << 2)
    ctx->pc = 0x706D50u;
    {
        const bool branch_taken_0x706d50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x706D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x706D50u;
        // 0x706d54: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x706d50) {
            ctx->pc = 0x706F34u;
            goto label_706f34;
        }
    }
    ctx->pc = 0x706D58u;
label_706d58:
    // 0x706d58: 0xc1f2c0e  jal         func_7CB038
    ctx->pc = 0x706D58u;
    SET_GPR_U32(ctx, 31, 0x706D60u);
    ctx->pc = 0x706D5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x706D58u;
    // 0x706d5c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CB038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CB038u, 0x706D58u, 0x706D60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x706D60u;
label_706d60:
    // 0x706d60: 0x104002b2  beqz        $v0, . + 4 + (0x2B2 << 2)
    ctx->pc = 0x706D60u;
    {
        const bool branch_taken_0x706d60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x706D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x706D60u;
        // 0x706d64: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x706d60) {
            ctx->pc = 0x70782Cu;
            goto label_70782c;
        }
    }
    ctx->pc = 0x706D68u;
    // 0x706d68: 0xc11b034  jal         func_46C0D0
    ctx->pc = 0x706D68u;
    SET_GPR_U32(ctx, 31, 0x706D70u);
    ctx->pc = 0x706D6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x706D68u;
    // 0x706d6c: 0x24050e14  addiu       $a1, $zero, 0xE14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3604));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46C0D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46C0D0u, 0x706D68u, 0x706D70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x706D70u;
label_706d70:
    // 0x706d70: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x706d70u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x706d74: 0x8c842b28  lw          $a0, 0x2B28($a0)
    ctx->pc = 0x706d74u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912B28u));
    // 0x706d78: 0x14800021  bnez        $a0, . + 4 + (0x21 << 2)
    ctx->pc = 0x706D78u;
    {
        const bool branch_taken_0x706d78 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x706D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x706D78u;
        // 0x706d7c: 0xaf8053bc  sw          $zero, 0x53BC($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 21436), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x706d78) {
            ctx->pc = 0x706E00u;
            goto label_706e00;
        }
    }
    ctx->pc = 0x706D80u;
    // 0x706d80: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x706d80u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x706d84: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x706d84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x706d88: 0x8c6784a0  lw          $a3, -0x7B60($v1)
    ctx->pc = 0x706d88u;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x9384A0u));
    // 0x706d8c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x706d8cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x706d90: 0x3c040001  lui         $a0, 0x1
    ctx->pc = 0x706d90u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1 << 16));
    // 0x706d94: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x706d94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x706d98: 0x47102a  slt         $v0, $v0, $a3
    ctx->pc = 0x706d98u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x706d9c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x706d9cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x706da0: 0xe2800a  movz        $s0, $a3, $v0
    ctx->pc = 0x706da0u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 7));
    // 0x706da4: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x706DA4u;
    SET_GPR_U32(ctx, 31, 0x706DACu);
    ctx->pc = 0x706DA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x706DA4u;
    // 0x706da8: 0xaf8053c0  sw          $zero, 0x53C0($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 21440), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x706DA4u, 0x706DACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x706DACu;
label_706dac:
    // 0x706dac: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x706dacu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x706db0: 0x8cc62b30  lw          $a2, 0x2B30($a2)
    ctx->pc = 0x706db0u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x912B30u));
    // 0x706db4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x706db4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x706db8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x706db8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x706dbc: 0xc1d47c0  jal         func_751F00
    ctx->pc = 0x706DBCu;
    SET_GPR_U32(ctx, 31, 0x706DC4u);
    ctx->pc = 0x706DC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x706DBCu;
    // 0x706dc0: 0xaf8253bc  sw          $v0, 0x53BC($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 21436), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x751F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x751F00u, 0x706DBCu, 0x706DC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x706DC4u;
label_706dc4:
    // 0x706dc4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x706dc4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x706dc8: 0x8c422b30  lw          $v0, 0x2B30($v0)
    ctx->pc = 0x706dc8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912B30u));
    // 0x706dcc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x706dccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x706dd0: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x706dd0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x706dd4: 0x8c842b2c  lw          $a0, 0x2B2C($a0)
    ctx->pc = 0x706dd4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912B2Cu));
    // 0x706dd8: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x706dd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x706ddc: 0xc1f2bb4  jal         func_7CAED0
    ctx->pc = 0x706DDCu;
    SET_GPR_U32(ctx, 31, 0x706DE4u);
    ctx->pc = 0x706DE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x706DDCu;
    // 0x706de0: 0xaf8253c0  sw          $v0, 0x53C0($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 21440), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CAED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CAED0u, 0x706DDCu, 0x706DE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x706DE4u;
label_706de4:
    // 0x706de4: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x706de4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x706de8: 0x8c842b2c  lw          $a0, 0x2B2C($a0)
    ctx->pc = 0x706de8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912B2Cu));
    // 0x706dec: 0xc11b034  jal         func_46C0D0
    ctx->pc = 0x706DECu;
    SET_GPR_U32(ctx, 31, 0x706DF4u);
    ctx->pc = 0x706DF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x706DECu;
    // 0x706df0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46C0D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46C0D0u, 0x706DECu, 0x706DF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x706DF4u;
label_706df4:
    // 0x706df4: 0x8f82c8ec  lw          $v0, -0x3714($gp)
    ctx->pc = 0x706df4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953196)));
    // 0x706df8: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x706DF8u;
    {
        const bool branch_taken_0x706df8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x706DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x706DF8u;
        // 0x706dfc: 0x501021  addu        $v0, $v0, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x706df8) {
            ctx->pc = 0x706E30u;
            goto label_706e30;
        }
    }
    ctx->pc = 0x706E00u;
label_706e00:
    // 0x706e00: 0x3c100094  lui         $s0, 0x94
    ctx->pc = 0x706e00u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)148 << 16));
    // 0x706e04: 0x8e0284a0  lw          $v0, -0x7B60($s0)
    ctx->pc = 0x706e04u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x9384A0u));
    // 0x706e08: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x706e08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x706e0c: 0xc1f2bb4  jal         func_7CAED0
    ctx->pc = 0x706E0Cu;
    SET_GPR_U32(ctx, 31, 0x706E14u);
    ctx->pc = 0x706E10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x706E0Cu;
    // 0x706e10: 0xaf8253c0  sw          $v0, 0x53C0($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 21440), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CAED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CAED0u, 0x706E0Cu, 0x706E14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x706E14u;
label_706e14:
    // 0x706e14: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x706e14u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x706e18: 0x8c842b28  lw          $a0, 0x2B28($a0)
    ctx->pc = 0x706e18u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912B28u));
    // 0x706e1c: 0xc11b034  jal         func_46C0D0
    ctx->pc = 0x706E1Cu;
    SET_GPR_U32(ctx, 31, 0x706E24u);
    ctx->pc = 0x706E20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x706E1Cu;
    // 0x706e20: 0x8e0584a0  lw          $a1, -0x7B60($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294935712)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46C0D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46C0D0u, 0x706E1Cu, 0x706E24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x706E24u;
label_706e24:
    // 0x706e24: 0x8f82c8ec  lw          $v0, -0x3714($gp)
    ctx->pc = 0x706e24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953196)));
    // 0x706e28: 0x8e0384a0  lw          $v1, -0x7B60($s0)
    ctx->pc = 0x706e28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294935712)));
    // 0x706e2c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x706e2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_706e30:
    // 0x706e30: 0xaf82c8ec  sw          $v0, -0x3714($gp)
    ctx->pc = 0x706e30u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294953196), GPR_U32(ctx, 2));
    // 0x706e34: 0x8f82c8f4  lw          $v0, -0x370C($gp)
    ctx->pc = 0x706e34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953204)));
    // 0x706e38: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x706E38u;
    {
        const bool branch_taken_0x706e38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x706E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x706E38u;
        // 0x706e3c: 0x24112010  addiu       $s1, $zero, 0x2010 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 8208));
        ctx->in_delay_slot = false;
        if (branch_taken_0x706e38) {
            ctx->pc = 0x706F2Cu;
            goto label_706f2c;
        }
    }
    ctx->pc = 0x706E40u;
label_706e40:
    // 0x706e40: 0xc1f2c0e  jal         func_7CB038
    ctx->pc = 0x706E40u;
    SET_GPR_U32(ctx, 31, 0x706E48u);
    ctx->pc = 0x706E44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x706E40u;
    // 0x706e44: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CB038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CB038u, 0x706E40u, 0x706E48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x706E48u;
label_706e48:
    // 0x706e48: 0x10400278  beqz        $v0, . + 4 + (0x278 << 2)
    ctx->pc = 0x706E48u;
    {
        const bool branch_taken_0x706e48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x706E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x706E48u;
        // 0x706e4c: 0x3c030094  lui         $v1, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x706e48) {
            ctx->pc = 0x70782Cu;
            goto label_70782c;
        }
    }
    ctx->pc = 0x706E50u;
    // 0x706e50: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x706e50u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x706e54: 0x8cc62b30  lw          $a2, 0x2B30($a2)
    ctx->pc = 0x706e54u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x912B30u));
    // 0x706e58: 0x8c7084a0  lw          $s0, -0x7B60($v1)
    ctx->pc = 0x706e58u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294935712)));
    // 0x706e5c: 0xd0102a  slt         $v0, $a2, $s0
    ctx->pc = 0x706e5cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x706e60: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x706E60u;
    {
        const bool branch_taken_0x706e60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x706E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x706E60u;
        // 0x706e64: 0x2068023  subu        $s0, $s0, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x706e60) {
            ctx->pc = 0x706ED4u;
            goto label_706ed4;
        }
    }
    ctx->pc = 0x706E68u;
    // 0x706e68: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x706e68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x706e6c: 0x50182a  slt         $v1, $v0, $s0
    ctx->pc = 0x706e6cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x706e70: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x706e70u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x706e74: 0x8c842b2c  lw          $a0, 0x2B2C($a0)
    ctx->pc = 0x706e74u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912B2Cu));
    // 0x706e78: 0x43800b  movn        $s0, $v0, $v1
    ctx->pc = 0x706e78u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
    // 0x706e7c: 0x24112010  addiu       $s1, $zero, 0x2010
    ctx->pc = 0x706e7cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 8208));
    // 0x706e80: 0xc1d47c0  jal         func_751F00
    ctx->pc = 0x706E80u;
    SET_GPR_U32(ctx, 31, 0x706E88u);
    ctx->pc = 0x706E84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x706E80u;
    // 0x706e84: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x751F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x751F00u, 0x706E80u, 0x706E88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x706E88u;
label_706e88:
    // 0x706e88: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x706e88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x706e8c: 0x8c422b30  lw          $v0, 0x2B30($v0)
    ctx->pc = 0x706e8cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912B30u));
    // 0x706e90: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x706e90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x706e94: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x706e94u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x706e98: 0x8c842b2c  lw          $a0, 0x2B2C($a0)
    ctx->pc = 0x706e98u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912B2Cu));
    // 0x706e9c: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x706e9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x706ea0: 0xc1f2bb4  jal         func_7CAED0
    ctx->pc = 0x706EA0u;
    SET_GPR_U32(ctx, 31, 0x706EA8u);
    ctx->pc = 0x706EA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x706EA0u;
    // 0x706ea4: 0xaf8253c0  sw          $v0, 0x53C0($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 21440), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CAED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CAED0u, 0x706EA0u, 0x706EA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x706EA8u;
label_706ea8:
    // 0x706ea8: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x706ea8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x706eac: 0x8c842b2c  lw          $a0, 0x2B2C($a0)
    ctx->pc = 0x706eacu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912B2Cu));
    // 0x706eb0: 0xc11b034  jal         func_46C0D0
    ctx->pc = 0x706EB0u;
    SET_GPR_U32(ctx, 31, 0x706EB8u);
    ctx->pc = 0x706EB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x706EB0u;
    // 0x706eb4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46C0D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46C0D0u, 0x706EB0u, 0x706EB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x706EB8u;
label_706eb8:
    // 0x706eb8: 0x8f82c8ec  lw          $v0, -0x3714($gp)
    ctx->pc = 0x706eb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953196)));
    // 0x706ebc: 0x8f83c8f4  lw          $v1, -0x370C($gp)
    ctx->pc = 0x706ebcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953204)));
    // 0x706ec0: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x706ec0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x706ec4: 0x10600259  beqz        $v1, . + 4 + (0x259 << 2)
    ctx->pc = 0x706EC4u;
    {
        const bool branch_taken_0x706ec4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x706EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x706EC4u;
        // 0x706ec8: 0xaf82c8ec  sw          $v0, -0x3714($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294953196), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x706ec4) {
            ctx->pc = 0x70782Cu;
            goto label_70782c;
        }
    }
    ctx->pc = 0x706ECCu;
    // 0x706ecc: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x706ECCu;
    {
        const bool branch_taken_0x706ecc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x706ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x706ECCu;
        // 0x706ed0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x706ecc) {
            ctx->pc = 0x706F34u;
            goto label_706f34;
        }
    }
    ctx->pc = 0x706ED4u;
label_706ed4:
    // 0x706ed4: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x706ed4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x706ed8: 0x24842b3c  addiu       $a0, $a0, 0x2B3C
    ctx->pc = 0x706ed8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 11068));
    // 0x706edc: 0xc11b050  jal         func_46C140
    ctx->pc = 0x706EDCu;
    SET_GPR_U32(ctx, 31, 0x706EE4u);
    ctx->pc = 0x706EE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x706EDCu;
    // 0x706ee0: 0x24112012  addiu       $s1, $zero, 0x2012 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 8210));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46C140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46C140u, 0x706EDCu, 0x706EE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x706EE4u;
label_706ee4:
    // 0x706ee4: 0xa380c8f0  sb          $zero, -0x3710($gp)
    ctx->pc = 0x706ee4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294953200), (uint8_t)GPR_U32(ctx, 0));
    // 0x706ee8: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x706ee8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x706eec: 0x24842b3c  addiu       $a0, $a0, 0x2B3C
    ctx->pc = 0x706eecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 11068));
    // 0x706ef0: 0xc1f2bb4  jal         func_7CAED0
    ctx->pc = 0x706EF0u;
    SET_GPR_U32(ctx, 31, 0x706EF8u);
    ctx->pc = 0x706EF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x706EF0u;
    // 0x706ef4: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CAED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CAED0u, 0x706EF0u, 0x706EF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x706EF8u;
label_706ef8:
    // 0x706ef8: 0x8f82c8ec  lw          $v0, -0x3714($gp)
    ctx->pc = 0x706ef8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953196)));
    // 0x706efc: 0x8f83c8f4  lw          $v1, -0x370C($gp)
    ctx->pc = 0x706efcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953204)));
    // 0x706f00: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x706f00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x706f04: 0x10600249  beqz        $v1, . + 4 + (0x249 << 2)
    ctx->pc = 0x706F04u;
    {
        const bool branch_taken_0x706f04 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x706F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x706F04u;
        // 0x706f08: 0xaf82c8ec  sw          $v0, -0x3714($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294953196), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x706f04) {
            ctx->pc = 0x70782Cu;
            goto label_70782c;
        }
    }
    ctx->pc = 0x706F0Cu;
    // 0x706f0c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x706F0Cu;
    {
        const bool branch_taken_0x706f0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x706F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x706F0Cu;
        // 0x706f10: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x706f0c) {
            ctx->pc = 0x706F34u;
            goto label_706f34;
        }
    }
    ctx->pc = 0x706F14u;
label_706f14:
    // 0x706f14: 0xc1f2c0e  jal         func_7CB038
    ctx->pc = 0x706F14u;
    SET_GPR_U32(ctx, 31, 0x706F1Cu);
    ctx->pc = 0x706F18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x706F14u;
    // 0x706f18: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CB038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CB038u, 0x706F14u, 0x706F1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x706F1Cu;
label_706f1c:
    // 0x706f1c: 0x10400244  beqz        $v0, . + 4 + (0x244 << 2)
    ctx->pc = 0x706F1Cu;
    {
        const bool branch_taken_0x706f1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x706F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x706F1Cu;
        // 0x706f20: 0x9382c8f0  lbu         $v0, -0x3710($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294953200)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x706f1c) {
            ctx->pc = 0x707830u;
            goto label_707830;
        }
    }
    ctx->pc = 0x706F24u;
    // 0x706f24: 0xc1c1902  jal         func_706408
    ctx->pc = 0x706F24u;
    SET_GPR_U32(ctx, 31, 0x706F2Cu);
    ctx->pc = 0x706F28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x706F24u;
    // 0x706f28: 0x24112011  addiu       $s1, $zero, 0x2011 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 8209));
    ctx->in_delay_slot = false;
    ctx->pc = 0x706408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x706408u, 0x706F24u, 0x706F2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x706F2Cu;
label_706f2c:
    // 0x706f2c: 0x1040023f  beqz        $v0, . + 4 + (0x23F << 2)
    ctx->pc = 0x706F2Cu;
    {
        const bool branch_taken_0x706f2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x706F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x706F2Cu;
        // 0x706f30: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x706f2c) {
            ctx->pc = 0x70782Cu;
            goto label_70782c;
        }
    }
    ctx->pc = 0x706F34u;
label_706f34:
    // 0x706f34: 0x24110006  addiu       $s1, $zero, 0x6
    ctx->pc = 0x706f34u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x706f38: 0x1000023c  b           . + 4 + (0x23C << 2)
    ctx->pc = 0x706F38u;
    {
        const bool branch_taken_0x706f38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x706F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x706F38u;
        // 0x706f3c: 0xa382c8fa  sb          $v0, -0x3706($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294953210), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x706f38) {
            ctx->pc = 0x70782Cu;
            goto label_70782c;
        }
    }
    ctx->pc = 0x706F40u;
label_706f40:
    // 0x706f40: 0x8f83c8f4  lw          $v1, -0x370C($gp)
    ctx->pc = 0x706f40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953204)));
    // 0x706f44: 0x2462ffd3  addiu       $v0, $v1, -0x2D
    ctx->pc = 0x706f44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967251));
    // 0x706f48: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x706f48u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x706f4c: 0x14400238  bnez        $v0, . + 4 + (0x238 << 2)
    ctx->pc = 0x706F4Cu;
    {
        const bool branch_taken_0x706f4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x706F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x706F4Cu;
        // 0x706f50: 0x9382c8f0  lbu         $v0, -0x3710($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294953200)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x706f4c) {
            ctx->pc = 0x707830u;
            goto label_707830;
        }
    }
    ctx->pc = 0x706F54u;
    // 0x706f54: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x706F54u;
    {
        const bool branch_taken_0x706f54 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x706f54) {
            ctx->pc = 0x706F64u;
            goto label_706f64;
        }
    }
    ctx->pc = 0x706F5Cu;
    // 0x706f5c: 0x10000234  b           . + 4 + (0x234 << 2)
    ctx->pc = 0x706F5Cu;
    {
        const bool branch_taken_0x706f5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x706F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x706F5Cu;
        // 0x706f60: 0x24110006  addiu       $s1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x706f5c) {
            ctx->pc = 0x707830u;
            goto label_707830;
        }
    }
    ctx->pc = 0x706F64u;
label_706f64:
    // 0x706f64: 0xc1f2c0e  jal         func_7CB038
    ctx->pc = 0x706F64u;
    SET_GPR_U32(ctx, 31, 0x706F6Cu);
    ctx->pc = 0x706F68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x706F64u;
    // 0x706f68: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CB038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CB038u, 0x706F64u, 0x706F6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x706F6Cu;
label_706f6c:
    // 0x706f6c: 0x1040022f  beqz        $v0, . + 4 + (0x22F << 2)
    ctx->pc = 0x706F6Cu;
    {
        const bool branch_taken_0x706f6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x706F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x706F6Cu;
        // 0x706f70: 0x8f8453bc  lw          $a0, 0x53BC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 21436)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x706f6c) {
            ctx->pc = 0x70782Cu;
            goto label_70782c;
        }
    }
    ctx->pc = 0x706F74u;
    // 0x706f74: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x706F74u;
    {
        const bool branch_taken_0x706f74 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x706f74) {
            ctx->pc = 0x706F8Cu;
            goto label_706f8c;
        }
    }
    ctx->pc = 0x706F7Cu;
    // 0x706f7c: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x706F7Cu;
    SET_GPR_U32(ctx, 31, 0x706F84u);
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x706F7Cu, 0x706F84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x706F84u;
label_706f84:
    // 0x706f84: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x706f84u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x706f88: 0xac202b2c  sw          $zero, 0x2B2C($at)
    ctx->pc = 0x706f88u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x912B2Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912B2Cu, _value); } while (0);
label_706f8c:
    // 0x706f8c: 0xc1f2c2a  jal         func_7CB0A8
    ctx->pc = 0x706F8Cu;
    SET_GPR_U32(ctx, 31, 0x706F94u);
    ctx->pc = 0x706F90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x706F8Cu;
    // 0x706f90: 0x24110006  addiu       $s1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CB0A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CB0A8u, 0x706F8Cu, 0x706F94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x706F94u;
label_706f94:
    // 0x706f94: 0x10000226  b           . + 4 + (0x226 << 2)
    ctx->pc = 0x706F94u;
    {
        const bool branch_taken_0x706f94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x706F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x706F94u;
        // 0x706f98: 0x9382c8f0  lbu         $v0, -0x3710($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294953200)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x706f94) {
            ctx->pc = 0x707830u;
            goto label_707830;
        }
    }
    ctx->pc = 0x706F9Cu;
label_706f9c:
    // 0x706f9c: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x706f9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x706fa0: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x706FA0u;
    {
        const bool branch_taken_0x706fa0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x706FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x706FA0u;
        // 0x706fa4: 0x8f82c8f4  lw          $v0, -0x370C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953204)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x706fa0) {
            ctx->pc = 0x706FF0u;
            goto label_706ff0;
        }
    }
    ctx->pc = 0x706FA8u;
    // 0x706fa8: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x706FA8u;
    {
        const bool branch_taken_0x706fa8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x706fa8) {
            ctx->pc = 0x706FD0u;
            goto label_706fd0;
        }
    }
    ctx->pc = 0x706FB0u;
    // 0x706fb0: 0x12400007  beqz        $s2, . + 4 + (0x7 << 2)
    ctx->pc = 0x706FB0u;
    {
        const bool branch_taken_0x706fb0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x706fb0) {
            ctx->pc = 0x706FD0u;
            goto label_706fd0;
        }
    }
    ctx->pc = 0x706FB8u;
    // 0x706fb8: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x706fb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x706fbc: 0x4410004  bgez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x706FBCu;
    {
        const bool branch_taken_0x706fbc = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x706FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x706FBCu;
        // 0x706fc0: 0x24020024  addiu       $v0, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x706fbc) {
            ctx->pc = 0x706FD0u;
            goto label_706fd0;
        }
    }
    ctx->pc = 0x706FC4u;
    // 0x706fc4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x706fc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x706fc8: 0xaf82c8f4  sw          $v0, -0x370C($gp)
    ctx->pc = 0x706fc8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294953204), GPR_U32(ctx, 2));
    // 0x706fcc: 0xa383c8fa  sb          $v1, -0x3706($gp)
    ctx->pc = 0x706fccu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294953210), (uint8_t)GPR_U32(ctx, 3));
label_706fd0:
    // 0x706fd0: 0xc1c1996  jal         func_706658
    ctx->pc = 0x706FD0u;
    SET_GPR_U32(ctx, 31, 0x706FD8u);
    ctx->pc = 0x706658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x706658u, 0x706FD0u, 0x706FD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x706FD8u;
label_706fd8:
    // 0x706fd8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x706FD8u;
    {
        const bool branch_taken_0x706fd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x706FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x706FD8u;
        // 0x706fdc: 0x24020024  addiu       $v0, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x706fd8) {
            ctx->pc = 0x706FECu;
            goto label_706fec;
        }
    }
    ctx->pc = 0x706FE0u;
    // 0x706fe0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x706fe0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x706fe4: 0xaf82c8f4  sw          $v0, -0x370C($gp)
    ctx->pc = 0x706fe4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294953204), GPR_U32(ctx, 2));
    // 0x706fe8: 0xa383c8fa  sb          $v1, -0x3706($gp)
    ctx->pc = 0x706fe8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294953210), (uint8_t)GPR_U32(ctx, 3));
label_706fec:
    // 0x706fec: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x706fecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_706ff0:
    // 0x706ff0: 0x9390c8fa  lbu         $s0, -0x3706($gp)
    ctx->pc = 0x706ff0u;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294953210)));
    // 0x706ff4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x706ff4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x706ff8: 0x1602020d  bne         $s0, $v0, . + 4 + (0x20D << 2)
    ctx->pc = 0x706FF8u;
    {
        const bool branch_taken_0x706ff8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x706FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x706FF8u;
        // 0x706ffc: 0x9382c8f0  lbu         $v0, -0x3710($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294953200)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x706ff8) {
            ctx->pc = 0x707830u;
            goto label_707830;
        }
    }
    ctx->pc = 0x707000u;
    // 0x707000: 0xc1c1ea6  jal         func_707A98
    ctx->pc = 0x707000u;
    SET_GPR_U32(ctx, 31, 0x707008u);
    ctx->pc = 0x707A98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x707A98u, 0x707000u, 0x707008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x707008u;
label_707008:
    // 0x707008: 0x10000206  b           . + 4 + (0x206 << 2)
    ctx->pc = 0x707008u;
    {
        const bool branch_taken_0x707008 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x70700Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x707008u;
        // 0x70700c: 0xa2700000  sb          $s0, 0x0($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x707008) {
            ctx->pc = 0x707824u;
            goto label_707824;
        }
    }
    ctx->pc = 0x707010u;
label_707010:
    // 0x707010: 0x8f82c8e0  lw          $v0, -0x3720($gp)
    ctx->pc = 0x707010u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953184)));
    // 0x707014: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x707014u;
    {
        const bool branch_taken_0x707014 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x707018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x707014u;
        // 0x707018: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x707014) {
            ctx->pc = 0x70704Cu;
            goto label_70704c;
        }
    }
    ctx->pc = 0x70701Cu;
    // 0x70701c: 0x3c020006  lui         $v0, 0x6
    ctx->pc = 0x70701cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)6 << 16));
    // 0x707020: 0x3c030085  lui         $v1, 0x85
    ctx->pc = 0x707020u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)133 << 16));
    // 0x707024: 0x24632008  addiu       $v1, $v1, 0x2008
    ctx->pc = 0x707024u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8200));
    // 0x707028: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x707028u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x70702c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x70702cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x707030: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x707030u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x707034: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x707034u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x707038: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x707038u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70703c: 0xafa5000c  sw          $a1, 0xC($sp)
    ctx->pc = 0x70703cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 5));
    // 0x707040: 0xc19c100  jal         func_670400
    ctx->pc = 0x707040u;
    SET_GPR_U32(ctx, 31, 0x707048u);
    ctx->pc = 0x707044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x707040u;
    // 0x707044: 0xafa60000  sw          $a2, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x670400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x670400u, 0x707040u, 0x707048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x707048u;
label_707048:
    // 0x707048: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x707048u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_70704c:
    // 0x70704c: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x70704Cu;
    {
        const bool branch_taken_0x70704c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x707050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70704Cu;
        // 0x707050: 0x24110009  addiu       $s1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70704c) {
            ctx->pc = 0x707060u;
            goto label_707060;
        }
    }
    ctx->pc = 0x707054u;
    // 0x707054: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x707054u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x707058: 0x24112015  addiu       $s1, $zero, 0x2015
    ctx->pc = 0x707058u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 8213));
    // 0x70705c: 0xa382c8fa  sb          $v0, -0x3706($gp)
    ctx->pc = 0x70705cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294953210), (uint8_t)GPR_U32(ctx, 2));
label_707060:
    // 0x707060: 0x100001f2  b           . + 4 + (0x1F2 << 2)
    ctx->pc = 0x707060u;
    {
        const bool branch_taken_0x707060 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x707064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x707060u;
        // 0x707064: 0xaf80c8ec  sw          $zero, -0x3714($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294953196), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x707060) {
            ctx->pc = 0x70782Cu;
            goto label_70782c;
        }
    }
    ctx->pc = 0x707068u;
label_707068:
    // 0x707068: 0xc1f2c0e  jal         func_7CB038
    ctx->pc = 0x707068u;
    SET_GPR_U32(ctx, 31, 0x707070u);
    ctx->pc = 0x70706Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x707068u;
    // 0x70706c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CB038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CB038u, 0x707068u, 0x707070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x707070u;
label_707070:
    // 0x707070: 0x104001ee  beqz        $v0, . + 4 + (0x1EE << 2)
    ctx->pc = 0x707070u;
    {
        const bool branch_taken_0x707070 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x707074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x707070u;
        // 0x707074: 0x8f82c8e0  lw          $v0, -0x3720($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953184)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x707070) {
            ctx->pc = 0x70782Cu;
            goto label_70782c;
        }
    }
    ctx->pc = 0x707078u;
    // 0x707078: 0x14400016  bnez        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x707078u;
    {
        const bool branch_taken_0x707078 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x707078) {
            ctx->pc = 0x7070D4u;
            goto label_7070d4;
        }
    }
    ctx->pc = 0x707080u;
    // 0x707080: 0xc1f29d0  jal         func_7CA740
    ctx->pc = 0x707080u;
    SET_GPR_U32(ctx, 31, 0x707088u);
    ctx->pc = 0x707084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x707080u;
    // 0x707084: 0x24112013  addiu       $s1, $zero, 0x2013 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 8211));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA740u, 0x707080u, 0x707088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x707088u;
label_707088:
    // 0x707088: 0xc1f2a06  jal         func_7CA818
    ctx->pc = 0x707088u;
    SET_GPR_U32(ctx, 31, 0x707090u);
    ctx->pc = 0x70708Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x707088u;
    // 0x70708c: 0xaf82c8e4  sw          $v0, -0x371C($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294953188), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA818u, 0x707088u, 0x707090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x707090u;
label_707090:
    // 0x707090: 0x3c100094  lui         $s0, 0x94
    ctx->pc = 0x707090u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)148 << 16));
    // 0x707094: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x707094u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x707098: 0x261084a0  addiu       $s0, $s0, -0x7B60
    ctx->pc = 0x707098u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294935712));
    // 0x70709c: 0x2406002c  addiu       $a2, $zero, 0x2C
    ctx->pc = 0x70709cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x7070a0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7070a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7070a4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x7070A4u;
    SET_GPR_U32(ctx, 31, 0x7070ACu);
    ctx->pc = 0x7070A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7070A4u;
    // 0x7070a8: 0xaf82c8e8  sw          $v0, -0x3718($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294953192), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x7070A4u, 0x7070ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7070ACu;
label_7070ac:
    // 0x7070ac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7070acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7070b0: 0xc1f2bc4  jal         func_7CAF10
    ctx->pc = 0x7070B0u;
    SET_GPR_U32(ctx, 31, 0x7070B8u);
    ctx->pc = 0x7070B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7070B0u;
    // 0x7070b4: 0x2405002c  addiu       $a1, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CAF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CAF10u, 0x7070B0u, 0x7070B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7070B8u;
label_7070b8:
    // 0x7070b8: 0x8f82c8ec  lw          $v0, -0x3714($gp)
    ctx->pc = 0x7070b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953196)));
    // 0x7070bc: 0x8f83c8f4  lw          $v1, -0x370C($gp)
    ctx->pc = 0x7070bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953204)));
    // 0x7070c0: 0x2442002c  addiu       $v0, $v0, 0x2C
    ctx->pc = 0x7070c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 44));
    // 0x7070c4: 0x106001d9  beqz        $v1, . + 4 + (0x1D9 << 2)
    ctx->pc = 0x7070C4u;
    {
        const bool branch_taken_0x7070c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7070C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7070C4u;
        // 0x7070c8: 0xaf82c8ec  sw          $v0, -0x3714($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294953196), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7070c4) {
            ctx->pc = 0x70782Cu;
            goto label_70782c;
        }
    }
    ctx->pc = 0x7070CCu;
    // 0x7070cc: 0x10000185  b           . + 4 + (0x185 << 2)
    ctx->pc = 0x7070CCu;
    {
        const bool branch_taken_0x7070cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7070D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7070CCu;
        // 0x7070d0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7070cc) {
            ctx->pc = 0x7076E4u;
            goto label_7076e4;
        }
    }
    ctx->pc = 0x7070D4u;
label_7070d4:
    // 0x7070d4: 0xc1f2bf2  jal         func_7CAFC8
    ctx->pc = 0x7070D4u;
    SET_GPR_U32(ctx, 31, 0x7070DCu);
    ctx->pc = 0x7070D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7070D4u;
    // 0x7070d8: 0x24112017  addiu       $s1, $zero, 0x2017 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 8215));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CAFC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CAFC8u, 0x7070D4u, 0x7070DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7070DCu;
label_7070dc:
    // 0x7070dc: 0x100001d4  b           . + 4 + (0x1D4 << 2)
    ctx->pc = 0x7070DCu;
    {
        const bool branch_taken_0x7070dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7070E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7070DCu;
        // 0x7070e0: 0x9382c8f0  lbu         $v0, -0x3710($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294953200)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7070dc) {
            ctx->pc = 0x707830u;
            goto label_707830;
        }
    }
    ctx->pc = 0x7070E4u;
label_7070e4:
    // 0x7070e4: 0xc1f2c0e  jal         func_7CB038
    ctx->pc = 0x7070E4u;
    SET_GPR_U32(ctx, 31, 0x7070ECu);
    ctx->pc = 0x7070E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7070E4u;
    // 0x7070e8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CB038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CB038u, 0x7070E4u, 0x7070ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7070ECu;
label_7070ec:
    // 0x7070ec: 0x104001d0  beqz        $v0, . + 4 + (0x1D0 << 2)
    ctx->pc = 0x7070ECu;
    {
        const bool branch_taken_0x7070ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7070F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7070ECu;
        // 0x7070f0: 0x9382c8f0  lbu         $v0, -0x3710($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294953200)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7070ec) {
            ctx->pc = 0x707830u;
            goto label_707830;
        }
    }
    ctx->pc = 0x7070F4u;
    // 0x7070f4: 0xc1c0f08  jal         func_703C20
    ctx->pc = 0x7070F4u;
    SET_GPR_U32(ctx, 31, 0x7070FCu);
    ctx->pc = 0x7070F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7070F4u;
    // 0x7070f8: 0x24112014  addiu       $s1, $zero, 0x2014 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 8212));
    ctx->in_delay_slot = false;
    ctx->pc = 0x703C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x703C20u, 0x7070F4u, 0x7070FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7070FCu;
label_7070fc:
    // 0x7070fc: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x7070fcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x707100: 0x24842b3c  addiu       $a0, $a0, 0x2B3C
    ctx->pc = 0x707100u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 11068));
    // 0x707104: 0xc1f2bc4  jal         func_7CAF10
    ctx->pc = 0x707104u;
    SET_GPR_U32(ctx, 31, 0x70710Cu);
    ctx->pc = 0x707108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x707104u;
    // 0x707108: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CAF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CAF10u, 0x707104u, 0x70710Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70710Cu;
label_70710c:
    // 0x70710c: 0x8f82c8ec  lw          $v0, -0x3714($gp)
    ctx->pc = 0x70710cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953196)));
    // 0x707110: 0x8f83c8f4  lw          $v1, -0x370C($gp)
    ctx->pc = 0x707110u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953204)));
    // 0x707114: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x707114u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x707118: 0x106001c4  beqz        $v1, . + 4 + (0x1C4 << 2)
    ctx->pc = 0x707118u;
    {
        const bool branch_taken_0x707118 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x70711Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x707118u;
        // 0x70711c: 0xaf82c8ec  sw          $v0, -0x3714($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294953196), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x707118) {
            ctx->pc = 0x70782Cu;
            goto label_70782c;
        }
    }
    ctx->pc = 0x707120u;
    // 0x707120: 0x10000170  b           . + 4 + (0x170 << 2)
    ctx->pc = 0x707120u;
    {
        const bool branch_taken_0x707120 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x707124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x707120u;
        // 0x707124: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x707120) {
            ctx->pc = 0x7076E4u;
            goto label_7076e4;
        }
    }
    ctx->pc = 0x707128u;
label_707128:
    // 0x707128: 0xc1f2c0e  jal         func_7CB038
    ctx->pc = 0x707128u;
    SET_GPR_U32(ctx, 31, 0x707130u);
    ctx->pc = 0x70712Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x707128u;
    // 0x70712c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CB038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CB038u, 0x707128u, 0x707130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x707130u;
label_707130:
    // 0x707130: 0x104001bf  beqz        $v0, . + 4 + (0x1BF << 2)
    ctx->pc = 0x707130u;
    {
        const bool branch_taken_0x707130 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x707134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x707130u;
        // 0x707134: 0x9382c8f0  lbu         $v0, -0x3710($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294953200)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x707130) {
            ctx->pc = 0x707830u;
            goto label_707830;
        }
    }
    ctx->pc = 0x707138u;
    // 0x707138: 0xc11b024  jal         func_46C090
    ctx->pc = 0x707138u;
    SET_GPR_U32(ctx, 31, 0x707140u);
    ctx->pc = 0x70713Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x707138u;
    // 0x70713c: 0x3c110094  lui         $s1, 0x94 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)148 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46C090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46C090u, 0x707138u, 0x707140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x707140u;
label_707140:
    // 0x707140: 0x2405002c  addiu       $a1, $zero, 0x2C
    ctx->pc = 0x707140u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x707144: 0xc11b034  jal         func_46C0D0
    ctx->pc = 0x707144u;
    SET_GPR_U32(ctx, 31, 0x70714Cu);
    ctx->pc = 0x707148u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x707144u;
    // 0x707148: 0x262484a0  addiu       $a0, $s1, -0x7B60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 4294935712));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46C0D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46C0D0u, 0x707144u, 0x70714Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70714Cu;
label_70714c:
    // 0x70714c: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x70714cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x707150: 0xc11b050  jal         func_46C140
    ctx->pc = 0x707150u;
    SET_GPR_U32(ctx, 31, 0x707158u);
    ctx->pc = 0x707154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x707150u;
    // 0x707154: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46C140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46C140u, 0x707150u, 0x707158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x707158u;
label_707158:
    // 0x707158: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x707158u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70715c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x70715cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x707160: 0x24a52b3c  addiu       $a1, $a1, 0x2B3C
    ctx->pc = 0x707160u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11068));
    // 0x707164: 0xc1eb582  jal         func_7AD608
    ctx->pc = 0x707164u;
    SET_GPR_U32(ctx, 31, 0x70716Cu);
    ctx->pc = 0x707168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x707164u;
    // 0x707168: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD608u, 0x707164u, 0x70716Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70716Cu;
label_70716c:
    // 0x70716c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x70716Cu;
    {
        const bool branch_taken_0x70716c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x707170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70716Cu;
        // 0x707170: 0x8f82c8e0  lw          $v0, -0x3720($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953184)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70716c) {
            ctx->pc = 0x707194u;
            goto label_707194;
        }
    }
    ctx->pc = 0x707174u;
    // 0x707174: 0xc1f2a06  jal         func_7CA818
    ctx->pc = 0x707174u;
    SET_GPR_U32(ctx, 31, 0x70717Cu);
    ctx->pc = 0x707178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x707174u;
    // 0x707178: 0x24112015  addiu       $s1, $zero, 0x2015 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 8213));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA818u, 0x707174u, 0x70717Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70717Cu;
label_70717c:
    // 0x70717c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x70717cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x707180: 0xc1c25fe  jal         func_7097F8
    ctx->pc = 0x707180u;
    SET_GPR_U32(ctx, 31, 0x707188u);
    ctx->pc = 0x707184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x707180u;
    // 0x707184: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7097F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7097F8u, 0x707180u, 0x707188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x707188u;
label_707188:
    // 0x707188: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x707188u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x70718c: 0x100001a7  b           . + 4 + (0x1A7 << 2)
    ctx->pc = 0x70718Cu;
    {
        const bool branch_taken_0x70718c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x707190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70718Cu;
        // 0x707190: 0xa382c8fa  sb          $v0, -0x3706($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294953210), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70718c) {
            ctx->pc = 0x70782Cu;
            goto label_70782c;
        }
    }
    ctx->pc = 0x707194u;
label_707194:
    // 0x707194: 0x544001a5  bnel        $v0, $zero, . + 4 + (0x1A5 << 2)
    ctx->pc = 0x707194u;
    {
        const bool branch_taken_0x707194 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x707194) {
            ctx->pc = 0x707198u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x707194u;
            // 0x707198: 0x24112015  addiu       $s1, $zero, 0x2015 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 8213));
            ctx->in_delay_slot = false;
            ctx->pc = 0x70782Cu;
            goto label_70782c;
        }
    }
    ctx->pc = 0x70719Cu;
    // 0x70719c: 0x8e3084a0  lw          $s0, -0x7B60($s1)
    ctx->pc = 0x70719cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294935712)));
    // 0x7071a0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x7071a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7071a4: 0x2411201c  addiu       $s1, $zero, 0x201C
    ctx->pc = 0x7071a4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 8220));
    // 0x7071a8: 0x26101bac  addiu       $s0, $s0, 0x1BAC
    ctx->pc = 0x7071a8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 7084));
    // 0x7071ac: 0xc1f2bd6  jal         func_7CAF58
    ctx->pc = 0x7071ACu;
    SET_GPR_U32(ctx, 31, 0x7071B4u);
    ctx->pc = 0x7071B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7071ACu;
    // 0x7071b0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CAF58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CAF58u, 0x7071ACu, 0x7071B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7071B4u;
label_7071b4:
    // 0x7071b4: 0x8f82c8ec  lw          $v0, -0x3714($gp)
    ctx->pc = 0x7071b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953196)));
    // 0x7071b8: 0x8f83c8f4  lw          $v1, -0x370C($gp)
    ctx->pc = 0x7071b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953204)));
    // 0x7071bc: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x7071bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x7071c0: 0x1060019a  beqz        $v1, . + 4 + (0x19A << 2)
    ctx->pc = 0x7071C0u;
    {
        const bool branch_taken_0x7071c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7071C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7071C0u;
        // 0x7071c4: 0xaf82c8ec  sw          $v0, -0x3714($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294953196), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7071c0) {
            ctx->pc = 0x70782Cu;
            goto label_70782c;
        }
    }
    ctx->pc = 0x7071C8u;
    // 0x7071c8: 0x10000146  b           . + 4 + (0x146 << 2)
    ctx->pc = 0x7071C8u;
    {
        const bool branch_taken_0x7071c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7071CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7071C8u;
        // 0x7071cc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7071c8) {
            ctx->pc = 0x7076E4u;
            goto label_7076e4;
        }
    }
    ctx->pc = 0x7071D0u;
label_7071d0:
    // 0x7071d0: 0xc1a8020  jal         func_6A0080
    ctx->pc = 0x7071D0u;
    SET_GPR_U32(ctx, 31, 0x7071D8u);
    ctx->pc = 0x6A0080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A0080u, 0x7071D0u, 0x7071D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7071D8u;
label_7071d8:
    // 0x7071d8: 0x14400195  bnez        $v0, . + 4 + (0x195 << 2)
    ctx->pc = 0x7071D8u;
    {
        const bool branch_taken_0x7071d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7071DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7071D8u;
        // 0x7071dc: 0x9382c8f0  lbu         $v0, -0x3710($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294953200)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7071d8) {
            ctx->pc = 0x707830u;
            goto label_707830;
        }
    }
    ctx->pc = 0x7071E0u;
    // 0x7071e0: 0xc1f2c0e  jal         func_7CB038
    ctx->pc = 0x7071E0u;
    SET_GPR_U32(ctx, 31, 0x7071E8u);
    ctx->pc = 0x7071E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7071E0u;
    // 0x7071e4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CB038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CB038u, 0x7071E0u, 0x7071E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7071E8u;
label_7071e8:
    // 0x7071e8: 0x1040016a  beqz        $v0, . + 4 + (0x16A << 2)
    ctx->pc = 0x7071E8u;
    {
        const bool branch_taken_0x7071e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7071ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7071E8u;
        // 0x7071ec: 0x2411000b  addiu       $s1, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7071e8) {
            ctx->pc = 0x707794u;
            goto label_707794;
        }
    }
    ctx->pc = 0x7071F0u;
    // 0x7071f0: 0xc1f2c2a  jal         func_7CB0A8
    ctx->pc = 0x7071F0u;
    SET_GPR_U32(ctx, 31, 0x7071F8u);
    ctx->pc = 0x7CB0A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CB0A8u, 0x7071F0u, 0x7071F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7071F8u;
label_7071f8:
    // 0x7071f8: 0x1000018d  b           . + 4 + (0x18D << 2)
    ctx->pc = 0x7071F8u;
    {
        const bool branch_taken_0x7071f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7071FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7071F8u;
        // 0x7071fc: 0x9382c8f0  lbu         $v0, -0x3710($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294953200)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7071f8) {
            ctx->pc = 0x707830u;
            goto label_707830;
        }
    }
    ctx->pc = 0x707200u;
label_707200:
    // 0x707200: 0xc1f2c0e  jal         func_7CB038
    ctx->pc = 0x707200u;
    SET_GPR_U32(ctx, 31, 0x707208u);
    ctx->pc = 0x707204u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x707200u;
    // 0x707204: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CB038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CB038u, 0x707200u, 0x707208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x707208u;
label_707208:
    // 0x707208: 0x10400188  beqz        $v0, . + 4 + (0x188 << 2)
    ctx->pc = 0x707208u;
    {
        const bool branch_taken_0x707208 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x70720Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x707208u;
        // 0x70720c: 0x24040030  addiu       $a0, $zero, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x707208) {
            ctx->pc = 0x70782Cu;
            goto label_70782c;
        }
    }
    ctx->pc = 0x707210u;
    // 0x707210: 0xc1f2bd6  jal         func_7CAF58
    ctx->pc = 0x707210u;
    SET_GPR_U32(ctx, 31, 0x707218u);
    ctx->pc = 0x707214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x707210u;
    // 0x707214: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CAF58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CAF58u, 0x707210u, 0x707218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x707218u;
label_707218:
    // 0x707218: 0x24112016  addiu       $s1, $zero, 0x2016
    ctx->pc = 0x707218u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 8214));
    // 0x70721c: 0x24020030  addiu       $v0, $zero, 0x30
    ctx->pc = 0x70721cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x707220: 0x10000182  b           . + 4 + (0x182 << 2)
    ctx->pc = 0x707220u;
    {
        const bool branch_taken_0x707220 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x707224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x707220u;
        // 0x707224: 0xaf82c8ec  sw          $v0, -0x3714($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294953196), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x707220) {
            ctx->pc = 0x70782Cu;
            goto label_70782c;
        }
    }
    ctx->pc = 0x707228u;
label_707228:
    // 0x707228: 0xc1f2c0e  jal         func_7CB038
    ctx->pc = 0x707228u;
    SET_GPR_U32(ctx, 31, 0x707230u);
    ctx->pc = 0x70722Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x707228u;
    // 0x70722c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CB038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CB038u, 0x707228u, 0x707230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x707230u;
label_707230:
    // 0x707230: 0x1040017e  beqz        $v0, . + 4 + (0x17E << 2)
    ctx->pc = 0x707230u;
    {
        const bool branch_taken_0x707230 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x707234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x707230u;
        // 0x707234: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x707230) {
            ctx->pc = 0x70782Cu;
            goto label_70782c;
        }
    }
    ctx->pc = 0x707238u;
    // 0x707238: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x707238u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x70723c: 0xac202b34  sw          $zero, 0x2B34($at)
    ctx->pc = 0x70723cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x912B34u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912B34u, _value); } while (0);
    // 0x707240: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x707240u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x707244: 0xac202b38  sw          $zero, 0x2B38($at)
    ctx->pc = 0x707244u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x912B38u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912B38u, _value); } while (0);
    // 0x707248: 0xc11b024  jal         func_46C090
    ctx->pc = 0x707248u;
    SET_GPR_U32(ctx, 31, 0x707250u);
    ctx->pc = 0x70724Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x707248u;
    // 0x70724c: 0x24112018  addiu       $s1, $zero, 0x2018 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 8216));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46C090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46C090u, 0x707248u, 0x707250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x707250u;
label_707250:
    // 0x707250: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x707250u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x707254: 0x90842b34  lbu         $a0, 0x2B34($a0)
    ctx->pc = 0x707254u;
    SET_GPR_U32(ctx, 4, (uint8_t)FAST_READ8(0x912B34u));
    // 0x707258: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x707258u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x70725c: 0x94a52b38  lhu         $a1, 0x2B38($a1)
    ctx->pc = 0x70725cu;
    SET_GPR_U32(ctx, 5, (uint16_t)FAST_READ16(0x912B38u));
    // 0x707260: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x707260u;
    SET_GPR_U32(ctx, 31, 0x707268u);
    ctx->pc = 0x707264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x707260u;
    // 0x707264: 0xa390c8f0  sb          $s0, -0x3710($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294953200), (uint8_t)GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x707260u, 0x707268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x707268u;
label_707268:
    // 0x707268: 0x24440b14  addiu       $a0, $v0, 0xB14
    ctx->pc = 0x707268u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 2836));
    // 0x70726c: 0xc1f2bc4  jal         func_7CAF10
    ctx->pc = 0x70726Cu;
    SET_GPR_U32(ctx, 31, 0x707274u);
    ctx->pc = 0x707270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70726Cu;
    // 0x707270: 0x24050084  addiu       $a1, $zero, 0x84 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CAF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CAF10u, 0x70726Cu, 0x707274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x707274u;
label_707274:
    // 0x707274: 0x8f82c8ec  lw          $v0, -0x3714($gp)
    ctx->pc = 0x707274u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953196)));
    // 0x707278: 0x8f83c8f4  lw          $v1, -0x370C($gp)
    ctx->pc = 0x707278u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953204)));
    // 0x70727c: 0x24420084  addiu       $v0, $v0, 0x84
    ctx->pc = 0x70727cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 132));
    // 0x707280: 0x1060016a  beqz        $v1, . + 4 + (0x16A << 2)
    ctx->pc = 0x707280u;
    {
        const bool branch_taken_0x707280 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x707284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x707280u;
        // 0x707284: 0xaf82c8ec  sw          $v0, -0x3714($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294953196), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x707280) {
            ctx->pc = 0x70782Cu;
            goto label_70782c;
        }
    }
    ctx->pc = 0x707288u;
    // 0x707288: 0xa390c8fa  sb          $s0, -0x3706($gp)
    ctx->pc = 0x707288u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294953210), (uint8_t)GPR_U32(ctx, 16));
    // 0x70728c: 0x10000167  b           . + 4 + (0x167 << 2)
    ctx->pc = 0x70728Cu;
    {
        const bool branch_taken_0x70728c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x707290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70728Cu;
        // 0x707290: 0x24112015  addiu       $s1, $zero, 0x2015 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 8213));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70728c) {
            ctx->pc = 0x70782Cu;
            goto label_70782c;
        }
    }
    ctx->pc = 0x707294u;
label_707294:
    // 0x707294: 0xc1f2c0e  jal         func_7CB038
    ctx->pc = 0x707294u;
    SET_GPR_U32(ctx, 31, 0x70729Cu);
    ctx->pc = 0x707298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x707294u;
    // 0x707298: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CB038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CB038u, 0x707294u, 0x70729Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70729Cu;
label_70729c:
    // 0x70729c: 0x10400163  beqz        $v0, . + 4 + (0x163 << 2)
    ctx->pc = 0x70729Cu;
    {
        const bool branch_taken_0x70729c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7072A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70729Cu;
        // 0x7072a0: 0x938453c4  lbu         $a0, 0x53C4($gp) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 21444)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70729c) {
            ctx->pc = 0x70782Cu;
            goto label_70782c;
        }
    }
    ctx->pc = 0x7072A4u;
    // 0x7072a4: 0x24112019  addiu       $s1, $zero, 0x2019
    ctx->pc = 0x7072a4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 8217));
    // 0x7072a8: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x7072A8u;
    SET_GPR_U32(ctx, 31, 0x7072B0u);
    ctx->pc = 0x7072ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7072A8u;
    // 0x7072ac: 0x978553c8  lhu         $a1, 0x53C8($gp) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 21448)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x7072A8u, 0x7072B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7072B0u;
label_7072b0:
    // 0x7072b0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7072b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7072b4: 0x24050084  addiu       $a1, $zero, 0x84
    ctx->pc = 0x7072b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
    // 0x7072b8: 0xc11b034  jal         func_46C0D0
    ctx->pc = 0x7072B8u;
    SET_GPR_U32(ctx, 31, 0x7072C0u);
    ctx->pc = 0x7072BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7072B8u;
    // 0x7072bc: 0x26040b14  addiu       $a0, $s0, 0xB14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2836));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46C0D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46C0D0u, 0x7072B8u, 0x7072C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7072C0u;
label_7072c0:
    // 0x7072c0: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x7072c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x7072c4: 0x8e040c28  lw          $a0, 0xC28($s0)
    ctx->pc = 0x7072c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3112)));
    // 0x7072c8: 0xa6020b1e  sh          $v0, 0xB1E($s0)
    ctx->pc = 0x7072c8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2846), (uint16_t)GPR_U32(ctx, 2));
    // 0x7072cc: 0xc1f2bc4  jal         func_7CAF10
    ctx->pc = 0x7072CCu;
    SET_GPR_U32(ctx, 31, 0x7072D4u);
    ctx->pc = 0x7072D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7072CCu;
    // 0x7072d0: 0x2405001a  addiu       $a1, $zero, 0x1A (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CAF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CAF10u, 0x7072CCu, 0x7072D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7072D4u;
label_7072d4:
    // 0x7072d4: 0x8f82c8ec  lw          $v0, -0x3714($gp)
    ctx->pc = 0x7072d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953196)));
    // 0x7072d8: 0x8f83c8f4  lw          $v1, -0x370C($gp)
    ctx->pc = 0x7072d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953204)));
    // 0x7072dc: 0x2442001a  addiu       $v0, $v0, 0x1A
    ctx->pc = 0x7072dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 26));
    // 0x7072e0: 0x10600152  beqz        $v1, . + 4 + (0x152 << 2)
    ctx->pc = 0x7072E0u;
    {
        const bool branch_taken_0x7072e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7072E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7072E0u;
        // 0x7072e4: 0xaf82c8ec  sw          $v0, -0x3714($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294953196), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7072e0) {
            ctx->pc = 0x70782Cu;
            goto label_70782c;
        }
    }
    ctx->pc = 0x7072E8u;
    // 0x7072e8: 0x100000fe  b           . + 4 + (0xFE << 2)
    ctx->pc = 0x7072E8u;
    {
        const bool branch_taken_0x7072e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7072ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7072E8u;
        // 0x7072ec: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7072e8) {
            ctx->pc = 0x7076E4u;
            goto label_7076e4;
        }
    }
    ctx->pc = 0x7072F0u;
label_7072f0:
    // 0x7072f0: 0xc1f2c0e  jal         func_7CB038
    ctx->pc = 0x7072F0u;
    SET_GPR_U32(ctx, 31, 0x7072F8u);
    ctx->pc = 0x7072F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7072F0u;
    // 0x7072f4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CB038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CB038u, 0x7072F0u, 0x7072F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7072F8u;
label_7072f8:
    // 0x7072f8: 0x1040014c  beqz        $v0, . + 4 + (0x14C << 2)
    ctx->pc = 0x7072F8u;
    {
        const bool branch_taken_0x7072f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7072FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7072F8u;
        // 0x7072fc: 0x938453c4  lbu         $a0, 0x53C4($gp) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 21444)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7072f8) {
            ctx->pc = 0x70782Cu;
            goto label_70782c;
        }
    }
    ctx->pc = 0x707300u;
    // 0x707300: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x707300u;
    SET_GPR_U32(ctx, 31, 0x707308u);
    ctx->pc = 0x707304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x707300u;
    // 0x707304: 0x978553c8  lhu         $a1, 0x53C8($gp) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 21448)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x707300u, 0x707308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x707308u;
label_707308:
    // 0x707308: 0x8c440c28  lw          $a0, 0xC28($v0)
    ctx->pc = 0x707308u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 3112)));
    // 0x70730c: 0xc11b034  jal         func_46C0D0
    ctx->pc = 0x70730Cu;
    SET_GPR_U32(ctx, 31, 0x707314u);
    ctx->pc = 0x707310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70730Cu;
    // 0x707310: 0x2405001a  addiu       $a1, $zero, 0x1A (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46C0D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46C0D0u, 0x70730Cu, 0x707314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x707314u;
label_707314:
    // 0x707314: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x707314u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x707318: 0x8c422b38  lw          $v0, 0x2B38($v0)
    ctx->pc = 0x707318u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912B38u));
    // 0x70731c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x70731cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x707320: 0x2843000b  slti        $v1, $v0, 0xB
    ctx->pc = 0x707320u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x707324: 0x14600008  bnez        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x707324u;
    {
        const bool branch_taken_0x707324 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x707328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x707324u;
        // 0x707328: 0xaf8253c8  sw          $v0, 0x53C8($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 21448), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x707324) {
            ctx->pc = 0x707348u;
            goto label_707348;
        }
    }
    ctx->pc = 0x70732Cu;
    // 0x70732c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x70732cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x707330: 0x8c422b34  lw          $v0, 0x2B34($v0)
    ctx->pc = 0x707330u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912B34u));
    // 0x707334: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x707334u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x707338: 0xac202b38  sw          $zero, 0x2B38($at)
    ctx->pc = 0x707338u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x912B38u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912B38u, _value); } while (0);
    // 0x70733c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x70733cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x707340: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x707340u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x707344: 0xac222b34  sw          $v0, 0x2B34($at)
    ctx->pc = 0x707344u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x912B34u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912B34u, _value); } while (0);
label_707348:
    // 0x707348: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x707348u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x70734c: 0x8c422b34  lw          $v0, 0x2B34($v0)
    ctx->pc = 0x70734cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912B34u));
    // 0x707350: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x707350u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x707354: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x707354u;
    {
        const bool branch_taken_0x707354 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x707358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x707354u;
        // 0x707358: 0x938453c4  lbu         $a0, 0x53C4($gp) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 21444)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x707354) {
            ctx->pc = 0x707390u;
            goto label_707390;
        }
    }
    ctx->pc = 0x70735Cu;
    // 0x70735c: 0x24112018  addiu       $s1, $zero, 0x2018
    ctx->pc = 0x70735cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 8216));
    // 0x707360: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x707360u;
    SET_GPR_U32(ctx, 31, 0x707368u);
    ctx->pc = 0x707364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x707360u;
    // 0x707364: 0x978553c8  lhu         $a1, 0x53C8($gp) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 21448)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x707360u, 0x707368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x707368u;
label_707368:
    // 0x707368: 0x24440b14  addiu       $a0, $v0, 0xB14
    ctx->pc = 0x707368u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 2836));
    // 0x70736c: 0xc1f2bc4  jal         func_7CAF10
    ctx->pc = 0x70736Cu;
    SET_GPR_U32(ctx, 31, 0x707374u);
    ctx->pc = 0x707370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70736Cu;
    // 0x707370: 0x24050084  addiu       $a1, $zero, 0x84 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CAF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CAF10u, 0x70736Cu, 0x707374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x707374u;
label_707374:
    // 0x707374: 0x8f82c8ec  lw          $v0, -0x3714($gp)
    ctx->pc = 0x707374u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953196)));
    // 0x707378: 0x8f83c8f4  lw          $v1, -0x370C($gp)
    ctx->pc = 0x707378u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953204)));
    // 0x70737c: 0x24420084  addiu       $v0, $v0, 0x84
    ctx->pc = 0x70737cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 132));
    // 0x707380: 0x1060012a  beqz        $v1, . + 4 + (0x12A << 2)
    ctx->pc = 0x707380u;
    {
        const bool branch_taken_0x707380 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x707384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x707380u;
        // 0x707384: 0xaf82c8ec  sw          $v0, -0x3714($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294953196), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x707380) {
            ctx->pc = 0x70782Cu;
            goto label_70782c;
        }
    }
    ctx->pc = 0x707388u;
    // 0x707388: 0x100000d6  b           . + 4 + (0xD6 << 2)
    ctx->pc = 0x707388u;
    {
        const bool branch_taken_0x707388 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x70738Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x707388u;
        // 0x70738c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x707388) {
            ctx->pc = 0x7076E4u;
            goto label_7076e4;
        }
    }
    ctx->pc = 0x707390u;
label_707390:
    // 0x707390: 0x3c100090  lui         $s0, 0x90
    ctx->pc = 0x707390u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)144 << 16));
    // 0x707394: 0x8e105ad0  lw          $s0, 0x5AD0($s0)
    ctx->pc = 0x707394u;
    SET_GPR_S32(ctx, 16, (int32_t)FAST_READ32(0x905AD0u));
    // 0x707398: 0x2411201a  addiu       $s1, $zero, 0x201A
    ctx->pc = 0x707398u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 8218));
    // 0x70739c: 0xc11e730  jal         func_479CC0
    ctx->pc = 0x70739Cu;
    SET_GPR_U32(ctx, 31, 0x7073A4u);
    ctx->pc = 0x7073A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70739Cu;
    // 0x7073a0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x479CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x479CC0u, 0x70739Cu, 0x7073A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7073A4u;
label_7073a4:
    // 0x7073a4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7073a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7073a8: 0xc1f2bc4  jal         func_7CAF10
    ctx->pc = 0x7073A8u;
    SET_GPR_U32(ctx, 31, 0x7073B0u);
    ctx->pc = 0x7073ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7073A8u;
    // 0x7073ac: 0x24050e14  addiu       $a1, $zero, 0xE14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3604));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CAF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CAF10u, 0x7073A8u, 0x7073B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7073B0u;
label_7073b0:
    // 0x7073b0: 0x8f82c8ec  lw          $v0, -0x3714($gp)
    ctx->pc = 0x7073b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953196)));
    // 0x7073b4: 0x8f83c8f4  lw          $v1, -0x370C($gp)
    ctx->pc = 0x7073b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953204)));
    // 0x7073b8: 0x24420e14  addiu       $v0, $v0, 0xE14
    ctx->pc = 0x7073b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3604));
    // 0x7073bc: 0x1060011b  beqz        $v1, . + 4 + (0x11B << 2)
    ctx->pc = 0x7073BCu;
    {
        const bool branch_taken_0x7073bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7073C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7073BCu;
        // 0x7073c0: 0xaf82c8ec  sw          $v0, -0x3714($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294953196), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7073bc) {
            ctx->pc = 0x70782Cu;
            goto label_70782c;
        }
    }
    ctx->pc = 0x7073C4u;
    // 0x7073c4: 0x100000c7  b           . + 4 + (0xC7 << 2)
    ctx->pc = 0x7073C4u;
    {
        const bool branch_taken_0x7073c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7073C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7073C4u;
        // 0x7073c8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7073c4) {
            ctx->pc = 0x7076E4u;
            goto label_7076e4;
        }
    }
    ctx->pc = 0x7073CCu;
label_7073cc:
    // 0x7073cc: 0xc1f2c0e  jal         func_7CB038
    ctx->pc = 0x7073CCu;
    SET_GPR_U32(ctx, 31, 0x7073D4u);
    ctx->pc = 0x7073D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7073CCu;
    // 0x7073d0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CB038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CB038u, 0x7073CCu, 0x7073D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7073D4u;
label_7073d4:
    // 0x7073d4: 0x10400115  beqz        $v0, . + 4 + (0x115 << 2)
    ctx->pc = 0x7073D4u;
    {
        const bool branch_taken_0x7073d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7073D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7073D4u;
        // 0x7073d8: 0x8f908360  lw          $s0, -0x7CA0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7073d4) {
            ctx->pc = 0x70782Cu;
            goto label_70782c;
        }
    }
    ctx->pc = 0x7073DCu;
    // 0x7073dc: 0x24050e14  addiu       $a1, $zero, 0xE14
    ctx->pc = 0x7073dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3604));
    // 0x7073e0: 0xc11b034  jal         func_46C0D0
    ctx->pc = 0x7073E0u;
    SET_GPR_U32(ctx, 31, 0x7073E8u);
    ctx->pc = 0x7073E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7073E0u;
    // 0x7073e4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46C0D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46C0D0u, 0x7073E0u, 0x7073E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7073E8u;
label_7073e8:
    // 0x7073e8: 0x26070e14  addiu       $a3, $s0, 0xE14
    ctx->pc = 0x7073e8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 3604));
    // 0x7073ec: 0x2071025  or          $v0, $s0, $a3
    ctx->pc = 0x7073ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) | GPR_U64(ctx, 7));
    // 0x7073f0: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x7073f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x7073f4: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x7073F4u;
    {
        const bool branch_taken_0x7073f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7073F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7073F4u;
        // 0x7073f8: 0x200182d  daddu       $v1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7073f4) {
            ctx->pc = 0x707458u;
            goto label_707458;
        }
    }
    ctx->pc = 0x7073FCu;
    // 0x7073fc: 0x26020e00  addiu       $v0, $s0, 0xE00
    ctx->pc = 0x7073fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 3584));
    // 0x707400: 0x3c110094  lui         $s1, 0x94
    ctx->pc = 0x707400u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)148 << 16));
label_707404:
    // 0x707404: 0x68640007  ldl         $a0, 0x7($v1)
    ctx->pc = 0x707404u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x707408: 0x6c640000  ldr         $a0, 0x0($v1)
    ctx->pc = 0x707408u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x70740c: 0x6865000f  ldl         $a1, 0xF($v1)
    ctx->pc = 0x70740cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x707410: 0x6c650008  ldr         $a1, 0x8($v1)
    ctx->pc = 0x707410u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x707414: 0x68660017  ldl         $a2, 0x17($v1)
    ctx->pc = 0x707414u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x707418: 0x6c660010  ldr         $a2, 0x10($v1)
    ctx->pc = 0x707418u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x70741c: 0x6868001f  ldl         $t0, 0x1F($v1)
    ctx->pc = 0x70741cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x707420: 0x6c680018  ldr         $t0, 0x18($v1)
    ctx->pc = 0x707420u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x707424: 0xb0e40007  sdl         $a0, 0x7($a3)
    ctx->pc = 0x707424u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x707428: 0xb4e40000  sdr         $a0, 0x0($a3)
    ctx->pc = 0x707428u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x70742c: 0xb0e5000f  sdl         $a1, 0xF($a3)
    ctx->pc = 0x70742cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x707430: 0xb4e50008  sdr         $a1, 0x8($a3)
    ctx->pc = 0x707430u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x707434: 0xb0e60017  sdl         $a2, 0x17($a3)
    ctx->pc = 0x707434u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x707438: 0xb4e60010  sdr         $a2, 0x10($a3)
    ctx->pc = 0x707438u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x70743c: 0xb0e8001f  sdl         $t0, 0x1F($a3)
    ctx->pc = 0x70743cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x707440: 0xb4e80018  sdr         $t0, 0x18($a3)
    ctx->pc = 0x707440u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x707444: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x707444u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x707448: 0x1462ffee  bne         $v1, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x707448u;
    {
        const bool branch_taken_0x707448 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x70744Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x707448u;
        // 0x70744c: 0x24e70020  addiu       $a3, $a3, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x707448) {
            ctx->pc = 0x707404u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_707404;
        }
    }
    ctx->pc = 0x707450u;
    // 0x707450: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x707450u;
    {
        const bool branch_taken_0x707450 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x707450) {
            ctx->pc = 0x70748Cu;
            goto label_70748c;
        }
    }
    ctx->pc = 0x707458u;
label_707458:
    // 0x707458: 0x26020e00  addiu       $v0, $s0, 0xE00
    ctx->pc = 0x707458u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 3584));
    // 0x70745c: 0x3c110094  lui         $s1, 0x94
    ctx->pc = 0x70745cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)148 << 16));
label_707460:
    // 0x707460: 0xdc690000  ld          $t1, 0x0($v1)
    ctx->pc = 0x707460u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x707464: 0xdc6a0008  ld          $t2, 0x8($v1)
    ctx->pc = 0x707464u;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x707468: 0xdc640010  ld          $a0, 0x10($v1)
    ctx->pc = 0x707468u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x70746c: 0xdc650018  ld          $a1, 0x18($v1)
    ctx->pc = 0x70746cu;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x707470: 0xfce90000  sd          $t1, 0x0($a3)
    ctx->pc = 0x707470u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 0), GPR_U64(ctx, 9));
    // 0x707474: 0xfcea0008  sd          $t2, 0x8($a3)
    ctx->pc = 0x707474u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 8), GPR_U64(ctx, 10));
    // 0x707478: 0xfce40010  sd          $a0, 0x10($a3)
    ctx->pc = 0x707478u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 16), GPR_U64(ctx, 4));
    // 0x70747c: 0xfce50018  sd          $a1, 0x18($a3)
    ctx->pc = 0x70747cu;
    WRITE64(ADD32(GPR_U32(ctx, 7), 24), GPR_U64(ctx, 5));
    // 0x707480: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x707480u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x707484: 0x1462fff6  bne         $v1, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x707484u;
    {
        const bool branch_taken_0x707484 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x707488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x707484u;
        // 0x707488: 0x24e70020  addiu       $a3, $a3, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x707484) {
            ctx->pc = 0x707460u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_707460;
        }
    }
    ctx->pc = 0x70748Cu;
label_70748c:
    // 0x70748c: 0x68680007  ldl         $t0, 0x7($v1)
    ctx->pc = 0x70748cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x707490: 0x6c680000  ldr         $t0, 0x0($v1)
    ctx->pc = 0x707490u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x707494: 0x6869000f  ldl         $t1, 0xF($v1)
    ctx->pc = 0x707494u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x707498: 0x6c690008  ldr         $t1, 0x8($v1)
    ctx->pc = 0x707498u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x70749c: 0x8c6a0010  lw          $t2, 0x10($v1)
    ctx->pc = 0x70749cu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x7074a0: 0xb0e80007  sdl         $t0, 0x7($a3)
    ctx->pc = 0x7074a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7074a4: 0xb4e80000  sdr         $t0, 0x0($a3)
    ctx->pc = 0x7074a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7074a8: 0xb0e9000f  sdl         $t1, 0xF($a3)
    ctx->pc = 0x7074a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7074ac: 0xb4e90008  sdr         $t1, 0x8($a3)
    ctx->pc = 0x7074acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7074b0: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x7074b0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x7074b4: 0x24842b28  addiu       $a0, $a0, 0x2B28
    ctx->pc = 0x7074b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 11048));
    // 0x7074b8: 0xacea0010  sw          $t2, 0x10($a3)
    ctx->pc = 0x7074b8u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 16), GPR_U32(ctx, 10));
    // 0x7074bc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7074bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7074c0: 0xc11f39a  jal         func_47CE68
    ctx->pc = 0x7074C0u;
    SET_GPR_U32(ctx, 31, 0x7074C8u);
    ctx->pc = 0x7074C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7074C0u;
    // 0x7074c4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x47CE68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47CE68u, 0x7074C0u, 0x7074C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7074C8u;
label_7074c8:
    // 0x7074c8: 0x262484a0  addiu       $a0, $s1, -0x7B60
    ctx->pc = 0x7074c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 4294935712));
    // 0x7074cc: 0x8c82001c  lw          $v0, 0x1C($a0)
    ctx->pc = 0x7074ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x7074d0: 0xae021c28  sw          $v0, 0x1C28($s0)
    ctx->pc = 0x7074d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7208), GPR_U32(ctx, 2));
    // 0x7074d4: 0x8c830020  lw          $v1, 0x20($a0)
    ctx->pc = 0x7074d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x7074d8: 0xae031c2c  sw          $v1, 0x1C2C($s0)
    ctx->pc = 0x7074d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7212), GPR_U32(ctx, 3));
    // 0x7074dc: 0x8c820024  lw          $v0, 0x24($a0)
    ctx->pc = 0x7074dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
    // 0x7074e0: 0xae021c30  sw          $v0, 0x1C30($s0)
    ctx->pc = 0x7074e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7216), GPR_U32(ctx, 2));
    // 0x7074e4: 0x8c830028  lw          $v1, 0x28($a0)
    ctx->pc = 0x7074e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
    // 0x7074e8: 0xae031c34  sw          $v1, 0x1C34($s0)
    ctx->pc = 0x7074e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7220), GPR_U32(ctx, 3));
    // 0x7074ec: 0x90820018  lbu         $v0, 0x18($a0)
    ctx->pc = 0x7074ecu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x7074f0: 0xa2021cf8  sb          $v0, 0x1CF8($s0)
    ctx->pc = 0x7074f0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 7416), (uint8_t)GPR_U32(ctx, 2));
    // 0x7074f4: 0x9482001a  lhu         $v0, 0x1A($a0)
    ctx->pc = 0x7074f4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 26)));
    // 0x7074f8: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x7074f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x7074fc: 0x8c632b28  lw          $v1, 0x2B28($v1)
    ctx->pc = 0x7074fcu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912B28u));
    // 0x707500: 0x14600013  bnez        $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x707500u;
    {
        const bool branch_taken_0x707500 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x707504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x707500u;
        // 0x707504: 0xa6021cfa  sh          $v0, 0x1CFA($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 7418), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x707500) {
            ctx->pc = 0x707550u;
            goto label_707550;
        }
    }
    ctx->pc = 0x707508u;
    // 0x707508: 0x8e2384a0  lw          $v1, -0x7B60($s1)
    ctx->pc = 0x707508u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294935712)));
    // 0x70750c: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x70750cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x707510: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x707510u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x707514: 0x3c040001  lui         $a0, 0x1
    ctx->pc = 0x707514u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1 << 16));
    // 0x707518: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x707518u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x70751c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x70751cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x707520: 0x62800a  movz        $s0, $v1, $v0
    ctx->pc = 0x707520u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
    // 0x707524: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x707524u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x707528: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x707528u;
    SET_GPR_U32(ctx, 31, 0x707530u);
    ctx->pc = 0x70752Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x707528u;
    // 0x70752c: 0xaf8053c0  sw          $zero, 0x53C0($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 21440), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x707528u, 0x707530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x707530u;
label_707530:
    // 0x707530: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x707530u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x707534: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x707534u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x707538: 0xac222b2c  sw          $v0, 0x2B2C($at)
    ctx->pc = 0x707538u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x912B2Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912B2Cu, _value); } while (0);
    // 0x70753c: 0xc1f2bc4  jal         func_7CAF10
    ctx->pc = 0x70753Cu;
    SET_GPR_U32(ctx, 31, 0x707544u);
    ctx->pc = 0x707540u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70753Cu;
    // 0x707540: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CAF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CAF10u, 0x70753Cu, 0x707544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x707544u;
label_707544:
    // 0x707544: 0x8f82c8ec  lw          $v0, -0x3714($gp)
    ctx->pc = 0x707544u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953196)));
    // 0x707548: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x707548u;
    {
        const bool branch_taken_0x707548 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x70754Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x707548u;
        // 0x70754c: 0x501021  addu        $v0, $v0, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x707548) {
            ctx->pc = 0x70756Cu;
            goto label_70756c;
        }
    }
    ctx->pc = 0x707550u;
label_707550:
    // 0x707550: 0x8e2584a0  lw          $a1, -0x7B60($s1)
    ctx->pc = 0x707550u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294935712)));
    // 0x707554: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x707554u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x707558: 0xc1f2bc4  jal         func_7CAF10
    ctx->pc = 0x707558u;
    SET_GPR_U32(ctx, 31, 0x707560u);
    ctx->pc = 0x70755Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x707558u;
    // 0x70755c: 0xaf8053c0  sw          $zero, 0x53C0($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 21440), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CAF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CAF10u, 0x707558u, 0x707560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x707560u;
label_707560:
    // 0x707560: 0x8f82c8ec  lw          $v0, -0x3714($gp)
    ctx->pc = 0x707560u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953196)));
    // 0x707564: 0x8e2384a0  lw          $v1, -0x7B60($s1)
    ctx->pc = 0x707564u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294935712)));
    // 0x707568: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x707568u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_70756c:
    // 0x70756c: 0xaf82c8ec  sw          $v0, -0x3714($gp)
    ctx->pc = 0x70756cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294953196), GPR_U32(ctx, 2));
    // 0x707570: 0x8f82c8f4  lw          $v0, -0x370C($gp)
    ctx->pc = 0x707570u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953204)));
    // 0x707574: 0x104000ad  beqz        $v0, . + 4 + (0xAD << 2)
    ctx->pc = 0x707574u;
    {
        const bool branch_taken_0x707574 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x707578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x707574u;
        // 0x707578: 0x2411201b  addiu       $s1, $zero, 0x201B (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 8219));
        ctx->in_delay_slot = false;
        if (branch_taken_0x707574) {
            ctx->pc = 0x70782Cu;
            goto label_70782c;
        }
    }
    ctx->pc = 0x70757Cu;
    // 0x70757c: 0x10000059  b           . + 4 + (0x59 << 2)
    ctx->pc = 0x70757Cu;
    {
        const bool branch_taken_0x70757c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x707580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70757Cu;
        // 0x707580: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70757c) {
            ctx->pc = 0x7076E4u;
            goto label_7076e4;
        }
    }
    ctx->pc = 0x707584u;
label_707584:
    // 0x707584: 0xc1f2c0e  jal         func_7CB038
    ctx->pc = 0x707584u;
    SET_GPR_U32(ctx, 31, 0x70758Cu);
    ctx->pc = 0x707588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x707584u;
    // 0x707588: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CB038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CB038u, 0x707584u, 0x70758Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70758Cu;
label_70758c:
    // 0x70758c: 0x104000a7  beqz        $v0, . + 4 + (0xA7 << 2)
    ctx->pc = 0x70758Cu;
    {
        const bool branch_taken_0x70758c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x707590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70758Cu;
        // 0x707590: 0x3c030094  lui         $v1, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70758c) {
            ctx->pc = 0x70782Cu;
            goto label_70782c;
        }
    }
    ctx->pc = 0x707594u;
    // 0x707594: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x707594u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x707598: 0x8e102b30  lw          $s0, 0x2B30($s0)
    ctx->pc = 0x707598u;
    SET_GPR_S32(ctx, 16, (int32_t)FAST_READ32(0x912B30u));
    // 0x70759c: 0x8c6584a0  lw          $a1, -0x7B60($v1)
    ctx->pc = 0x70759cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294935712)));
    // 0x7075a0: 0x205102a  slt         $v0, $s0, $a1
    ctx->pc = 0x7075a0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x7075a4: 0x1040002d  beqz        $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x7075A4u;
    {
        const bool branch_taken_0x7075a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7075A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7075A4u;
        // 0x7075a8: 0x60882d  daddu       $s1, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7075a4) {
            ctx->pc = 0x70765Cu;
            goto label_70765c;
        }
    }
    ctx->pc = 0x7075ACu;
    // 0x7075ac: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x7075acu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x7075b0: 0x8c842b2c  lw          $a0, 0x2B2C($a0)
    ctx->pc = 0x7075b0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912B2Cu));
    // 0x7075b4: 0x1080000f  beqz        $a0, . + 4 + (0xF << 2)
    ctx->pc = 0x7075B4u;
    {
        const bool branch_taken_0x7075b4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7075B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7075B4u;
        // 0x7075b8: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7075b4) {
            ctx->pc = 0x7075F4u;
            goto label_7075f4;
        }
    }
    ctx->pc = 0x7075BCu;
    // 0x7075bc: 0xb08023  subu        $s0, $a1, $s0
    ctx->pc = 0x7075bcu;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
    // 0x7075c0: 0x50182a  slt         $v1, $v0, $s0
    ctx->pc = 0x7075c0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x7075c4: 0x43800b  movn        $s0, $v0, $v1
    ctx->pc = 0x7075c4u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
    // 0x7075c8: 0xc11b034  jal         func_46C0D0
    ctx->pc = 0x7075C8u;
    SET_GPR_U32(ctx, 31, 0x7075D0u);
    ctx->pc = 0x7075CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7075C8u;
    // 0x7075cc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46C0D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46C0D0u, 0x7075C8u, 0x7075D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7075D0u;
label_7075d0:
    // 0x7075d0: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x7075d0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x7075d4: 0x8c842b2c  lw          $a0, 0x2B2C($a0)
    ctx->pc = 0x7075d4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912B2Cu));
    // 0x7075d8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x7075d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7075dc: 0xc1d47b6  jal         func_751ED8
    ctx->pc = 0x7075DCu;
    SET_GPR_U32(ctx, 31, 0x7075E4u);
    ctx->pc = 0x7075E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7075DCu;
    // 0x7075e0: 0x8f8653c0  lw          $a2, 0x53C0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 21440)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x751ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x751ED8u, 0x7075DCu, 0x7075E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7075E4u;
label_7075e4:
    // 0x7075e4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x7075e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x7075e8: 0x8c422b30  lw          $v0, 0x2B30($v0)
    ctx->pc = 0x7075e8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912B30u));
    // 0x7075ec: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x7075ECu;
    {
        const bool branch_taken_0x7075ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7075F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7075ECu;
        // 0x7075f0: 0x501021  addu        $v0, $v0, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7075ec) {
            ctx->pc = 0x707600u;
            goto label_707600;
        }
    }
    ctx->pc = 0x7075F4u;
label_7075f4:
    // 0x7075f4: 0xc11b034  jal         func_46C0D0
    ctx->pc = 0x7075F4u;
    SET_GPR_U32(ctx, 31, 0x7075FCu);
    ctx->pc = 0x7075F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7075F4u;
    // 0x7075f8: 0x8f8453b8  lw          $a0, 0x53B8($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 21432)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46C0D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46C0D0u, 0x7075F4u, 0x7075FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7075FCu;
label_7075fc:
    // 0x7075fc: 0x8e2284a0  lw          $v0, -0x7B60($s1)
    ctx->pc = 0x7075fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294935712)));
label_707600:
    // 0x707600: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x707600u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x707604: 0xac222b30  sw          $v0, 0x2B30($at)
    ctx->pc = 0x707604u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x912B30u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912B30u, _value); } while (0);
    // 0x707608: 0x8e2484a0  lw          $a0, -0x7B60($s1)
    ctx->pc = 0x707608u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294935712)));
    // 0x70760c: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x70760cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x707610: 0x8c632b30  lw          $v1, 0x2B30($v1)
    ctx->pc = 0x707610u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912B30u));
    // 0x707614: 0x64102a  slt         $v0, $v1, $a0
    ctx->pc = 0x707614u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x707618: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x707618u;
    {
        const bool branch_taken_0x707618 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x70761Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x707618u;
        // 0x70761c: 0x838023  subu        $s0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x707618) {
            ctx->pc = 0x70765Cu;
            goto label_70765c;
        }
    }
    ctx->pc = 0x707620u;
    // 0x707620: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x707620u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x707624: 0x50182a  slt         $v1, $v0, $s0
    ctx->pc = 0x707624u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x707628: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x707628u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x70762c: 0x8c842b2c  lw          $a0, 0x2B2C($a0)
    ctx->pc = 0x70762cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912B2Cu));
    // 0x707630: 0x43800b  movn        $s0, $v0, $v1
    ctx->pc = 0x707630u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
    // 0x707634: 0x2411201b  addiu       $s1, $zero, 0x201B
    ctx->pc = 0x707634u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 8219));
    // 0x707638: 0xc1f2bc4  jal         func_7CAF10
    ctx->pc = 0x707638u;
    SET_GPR_U32(ctx, 31, 0x707640u);
    ctx->pc = 0x70763Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x707638u;
    // 0x70763c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CAF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CAF10u, 0x707638u, 0x707640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x707640u;
label_707640:
    // 0x707640: 0x8f82c8ec  lw          $v0, -0x3714($gp)
    ctx->pc = 0x707640u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953196)));
    // 0x707644: 0x8f83c8f4  lw          $v1, -0x370C($gp)
    ctx->pc = 0x707644u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953204)));
    // 0x707648: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x707648u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x70764c: 0x10600077  beqz        $v1, . + 4 + (0x77 << 2)
    ctx->pc = 0x70764Cu;
    {
        const bool branch_taken_0x70764c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x707650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70764Cu;
        // 0x707650: 0xaf82c8ec  sw          $v0, -0x3714($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294953196), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70764c) {
            ctx->pc = 0x70782Cu;
            goto label_70782c;
        }
    }
    ctx->pc = 0x707654u;
    // 0x707654: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x707654u;
    {
        const bool branch_taken_0x707654 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x707658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x707654u;
        // 0x707658: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x707654) {
            ctx->pc = 0x7076E4u;
            goto label_7076e4;
        }
    }
    ctx->pc = 0x70765Cu;
label_70765c:
    // 0x70765c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x70765cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x707660: 0x8c842b2c  lw          $a0, 0x2B2C($a0)
    ctx->pc = 0x707660u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912B2Cu));
    // 0x707664: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x707664u;
    {
        const bool branch_taken_0x707664 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x707664) {
            ctx->pc = 0x70767Cu;
            goto label_70767c;
        }
    }
    ctx->pc = 0x70766Cu;
    // 0x70766c: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x70766Cu;
    SET_GPR_U32(ctx, 31, 0x707674u);
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x70766Cu, 0x707674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x707674u;
label_707674:
    // 0x707674: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x707674u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x707678: 0xac202b2c  sw          $zero, 0x2B2C($at)
    ctx->pc = 0x707678u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x912B2Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912B2Cu, _value); } while (0);
label_70767c:
    // 0x70767c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x70767cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x707680: 0x24842b3c  addiu       $a0, $a0, 0x2B3C
    ctx->pc = 0x707680u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 11068));
    // 0x707684: 0xc1f2bc4  jal         func_7CAF10
    ctx->pc = 0x707684u;
    SET_GPR_U32(ctx, 31, 0x70768Cu);
    ctx->pc = 0x707688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x707684u;
    // 0x707688: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CAF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CAF10u, 0x707684u, 0x70768Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70768Cu;
label_70768c:
    // 0x70768c: 0x8f82c8f4  lw          $v0, -0x370C($gp)
    ctx->pc = 0x70768cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953204)));
    // 0x707690: 0x10400066  beqz        $v0, . + 4 + (0x66 << 2)
    ctx->pc = 0x707690u;
    {
        const bool branch_taken_0x707690 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x707694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x707690u;
        // 0x707694: 0x2411201e  addiu       $s1, $zero, 0x201E (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 8222));
        ctx->in_delay_slot = false;
        if (branch_taken_0x707690) {
            ctx->pc = 0x70782Cu;
            goto label_70782c;
        }
    }
    ctx->pc = 0x707698u;
    // 0x707698: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x707698u;
    {
        const bool branch_taken_0x707698 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x70769Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x707698u;
        // 0x70769c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x707698) {
            ctx->pc = 0x7076E4u;
            goto label_7076e4;
        }
    }
    ctx->pc = 0x7076A0u;
label_7076a0:
    // 0x7076a0: 0xc1f2c0e  jal         func_7CB038
    ctx->pc = 0x7076A0u;
    SET_GPR_U32(ctx, 31, 0x7076A8u);
    ctx->pc = 0x7076A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7076A0u;
    // 0x7076a4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CB038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CB038u, 0x7076A0u, 0x7076A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7076A8u;
label_7076a8:
    // 0x7076a8: 0x10400061  beqz        $v0, . + 4 + (0x61 << 2)
    ctx->pc = 0x7076A8u;
    {
        const bool branch_taken_0x7076a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7076ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7076A8u;
        // 0x7076ac: 0x9382c8f0  lbu         $v0, -0x3710($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294953200)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7076a8) {
            ctx->pc = 0x707830u;
            goto label_707830;
        }
    }
    ctx->pc = 0x7076B0u;
    // 0x7076b0: 0xc1c19a4  jal         func_706690
    ctx->pc = 0x7076B0u;
    SET_GPR_U32(ctx, 31, 0x7076B8u);
    ctx->pc = 0x7076B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7076B0u;
    // 0x7076b4: 0x2411201d  addiu       $s1, $zero, 0x201D (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 8221));
    ctx->in_delay_slot = false;
    ctx->pc = 0x706690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x706690u, 0x7076B0u, 0x7076B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7076B8u;
label_7076b8:
    // 0x7076b8: 0x1040005c  beqz        $v0, . + 4 + (0x5C << 2)
    ctx->pc = 0x7076B8u;
    {
        const bool branch_taken_0x7076b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7076BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7076B8u;
        // 0x7076bc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7076b8) {
            ctx->pc = 0x70782Cu;
            goto label_70782c;
        }
    }
    ctx->pc = 0x7076C0u;
    // 0x7076c0: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x7076C0u;
    {
        const bool branch_taken_0x7076c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7076C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7076C0u;
        // 0x7076c4: 0x24112015  addiu       $s1, $zero, 0x2015 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 8213));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7076c0) {
            ctx->pc = 0x7076E8u;
            goto label_7076e8;
        }
    }
    ctx->pc = 0x7076C8u;
label_7076c8:
    // 0x7076c8: 0x8f83c8f4  lw          $v1, -0x370C($gp)
    ctx->pc = 0x7076c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953204)));
    // 0x7076cc: 0x2462ffd3  addiu       $v0, $v1, -0x2D
    ctx->pc = 0x7076ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967251));
    // 0x7076d0: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x7076d0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x7076d4: 0x14400056  bnez        $v0, . + 4 + (0x56 << 2)
    ctx->pc = 0x7076D4u;
    {
        const bool branch_taken_0x7076d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7076D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7076D4u;
        // 0x7076d8: 0x9382c8f0  lbu         $v0, -0x3710($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294953200)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7076d4) {
            ctx->pc = 0x707830u;
            goto label_707830;
        }
    }
    ctx->pc = 0x7076DCu;
    // 0x7076dc: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x7076DCu;
    {
        const bool branch_taken_0x7076dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7076E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7076DCu;
        // 0x7076e0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7076dc) {
            ctx->pc = 0x7076F0u;
            goto label_7076f0;
        }
    }
    ctx->pc = 0x7076E4u;
label_7076e4:
    // 0x7076e4: 0x24112015  addiu       $s1, $zero, 0x2015
    ctx->pc = 0x7076e4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 8213));
label_7076e8:
    // 0x7076e8: 0x10000050  b           . + 4 + (0x50 << 2)
    ctx->pc = 0x7076E8u;
    {
        const bool branch_taken_0x7076e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7076ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7076E8u;
        // 0x7076ec: 0xa382c8fa  sb          $v0, -0x3706($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294953210), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7076e8) {
            ctx->pc = 0x70782Cu;
            goto label_70782c;
        }
    }
    ctx->pc = 0x7076F0u;
label_7076f0:
    // 0x7076f0: 0xc1f2c0e  jal         func_7CB038
    ctx->pc = 0x7076F0u;
    SET_GPR_U32(ctx, 31, 0x7076F8u);
    ctx->pc = 0x7076F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7076F0u;
    // 0x7076f4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CB038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CB038u, 0x7076F0u, 0x7076F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7076F8u;
label_7076f8:
    // 0x7076f8: 0x1040004c  beqz        $v0, . + 4 + (0x4C << 2)
    ctx->pc = 0x7076F8u;
    {
        const bool branch_taken_0x7076f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7076FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7076F8u;
        // 0x7076fc: 0x8f83c8e0  lw          $v1, -0x3720($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953184)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7076f8) {
            ctx->pc = 0x70782Cu;
            goto label_70782c;
        }
    }
    ctx->pc = 0x707700u;
    // 0x707700: 0x24022015  addiu       $v0, $zero, 0x2015
    ctx->pc = 0x707700u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8213));
    // 0x707704: 0x10000049  b           . + 4 + (0x49 << 2)
    ctx->pc = 0x707704u;
    {
        const bool branch_taken_0x707704 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x707708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x707704u;
        // 0x707708: 0x43880a  movz        $s1, $v0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x707704) {
            ctx->pc = 0x70782Cu;
            goto label_70782c;
        }
    }
    ctx->pc = 0x70770Cu;
label_70770c:
    // 0x70770c: 0xc1f2c0e  jal         func_7CB038
    ctx->pc = 0x70770Cu;
    SET_GPR_U32(ctx, 31, 0x707714u);
    ctx->pc = 0x707710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70770Cu;
    // 0x707710: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CB038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CB038u, 0x70770Cu, 0x707714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x707714u;
label_707714:
    // 0x707714: 0x10400045  beqz        $v0, . + 4 + (0x45 << 2)
    ctx->pc = 0x707714u;
    {
        const bool branch_taken_0x707714 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x707718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x707714u;
        // 0x707718: 0x27b00024  addiu       $s0, $sp, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x707714) {
            ctx->pc = 0x70782Cu;
            goto label_70782c;
        }
    }
    ctx->pc = 0x70771Cu;
    // 0x70771c: 0xc11b050  jal         func_46C140
    ctx->pc = 0x70771Cu;
    SET_GPR_U32(ctx, 31, 0x707724u);
    ctx->pc = 0x707720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70771Cu;
    // 0x707720: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46C140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46C140u, 0x70771Cu, 0x707724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x707724u;
label_707724:
    // 0x707724: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x707724u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x707728: 0xa380c8f0  sb          $zero, -0x3710($gp)
    ctx->pc = 0x707728u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294953200), (uint8_t)GPR_U32(ctx, 0));
    // 0x70772c: 0x3c100090  lui         $s0, 0x90
    ctx->pc = 0x70772cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)144 << 16));
    // 0x707730: 0x8e105ad0  lw          $s0, 0x5AD0($s0)
    ctx->pc = 0x707730u;
    SET_GPR_S32(ctx, 16, (int32_t)FAST_READ32(0x905AD0u));
    // 0x707734: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x707734u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x707738: 0x24a52b3c  addiu       $a1, $a1, 0x2B3C
    ctx->pc = 0x707738u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11068));
    // 0x70773c: 0xc1eb582  jal         func_7AD608
    ctx->pc = 0x70773Cu;
    SET_GPR_U32(ctx, 31, 0x707744u);
    ctx->pc = 0x707740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70773Cu;
    // 0x707740: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD608u, 0x70773Cu, 0x707744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x707744u;
label_707744:
    // 0x707744: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x707744u;
    {
        const bool branch_taken_0x707744 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x707748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x707744u;
        // 0x707748: 0x3c040094  lui         $a0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x707744) {
            ctx->pc = 0x707778u;
            goto label_707778;
        }
    }
    ctx->pc = 0x70774Cu;
    // 0x70774c: 0xc1f2a06  jal         func_7CA818
    ctx->pc = 0x70774Cu;
    SET_GPR_U32(ctx, 31, 0x707754u);
    ctx->pc = 0x7CA818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA818u, 0x70774Cu, 0x707754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x707754u;
label_707754:
    // 0x707754: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x707754u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x707758: 0xc1c25fe  jal         func_7097F8
    ctx->pc = 0x707758u;
    SET_GPR_U32(ctx, 31, 0x707760u);
    ctx->pc = 0x70775Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x707758u;
    // 0x70775c: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7097F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7097F8u, 0x707758u, 0x707760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x707760u;
label_707760:
    // 0x707760: 0xae001c44  sw          $zero, 0x1C44($s0)
    ctx->pc = 0x707760u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7236), GPR_U32(ctx, 0));
    // 0x707764: 0xc11f3b2  jal         func_47CEC8
    ctx->pc = 0x707764u;
    SET_GPR_U32(ctx, 31, 0x70776Cu);
    ctx->pc = 0x707768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x707764u;
    // 0x707768: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x47CEC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47CEC8u, 0x707764u, 0x70776Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70776Cu;
label_70776c:
    // 0x70776c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x70776cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x707770: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x707770u;
    {
        const bool branch_taken_0x707770 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x707774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x707770u;
        // 0x707774: 0xa382c8fa  sb          $v0, -0x3706($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294953210), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x707770) {
            ctx->pc = 0x70778Cu;
            goto label_70778c;
        }
    }
    ctx->pc = 0x707778u;
label_707778:
    // 0x707778: 0xc11f3b2  jal         func_47CEC8
    ctx->pc = 0x707778u;
    SET_GPR_U32(ctx, 31, 0x707780u);
    ctx->pc = 0x70777Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x707778u;
    // 0x70777c: 0x248484a4  addiu       $a0, $a0, -0x7B5C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935716));
    ctx->in_delay_slot = false;
    ctx->pc = 0x47CEC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47CEC8u, 0x707778u, 0x707780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x707780u;
label_707780:
    // 0x707780: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x707780u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x707784: 0xa2001c50  sb          $zero, 0x1C50($s0)
    ctx->pc = 0x707784u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 7248), (uint8_t)GPR_U32(ctx, 0));
    // 0x707788: 0xae021c44  sw          $v0, 0x1C44($s0)
    ctx->pc = 0x707788u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7236), GPR_U32(ctx, 2));
label_70778c:
    // 0x70778c: 0xc1f2c2a  jal         func_7CB0A8
    ctx->pc = 0x70778Cu;
    SET_GPR_U32(ctx, 31, 0x707794u);
    ctx->pc = 0x707790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70778Cu;
    // 0x707790: 0x2411000b  addiu       $s1, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CB0A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CB0A8u, 0x70778Cu, 0x707794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x707794u;
label_707794:
    // 0x707794: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x707794u;
    {
        const bool branch_taken_0x707794 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x707798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x707794u;
        // 0x707798: 0x9382c8f0  lbu         $v0, -0x3710($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294953200)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x707794) {
            ctx->pc = 0x707830u;
            goto label_707830;
        }
    }
    ctx->pc = 0x70779Cu;
label_70779c:
    // 0x70779c: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x70779cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x7077a0: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x7077A0u;
    {
        const bool branch_taken_0x7077a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7077A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7077A0u;
        // 0x7077a4: 0x8f82c8e0  lw          $v0, -0x3720($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953184)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7077a0) {
            ctx->pc = 0x7077F4u;
            goto label_7077f4;
        }
    }
    ctx->pc = 0x7077A8u;
    // 0x7077a8: 0x54400011  bnel        $v0, $zero, . + 4 + (0x11 << 2)
    ctx->pc = 0x7077A8u;
    {
        const bool branch_taken_0x7077a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7077a8) {
            ctx->pc = 0x7077ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7077A8u;
            // 0x7077ac: 0xaf80c8e0  sw          $zero, -0x3720($gp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 28), 4294953184), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7077F0u;
            goto label_7077f0;
        }
    }
    ctx->pc = 0x7077B0u;
    // 0x7077b0: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x7077b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x7077b4: 0x442000e  bltzl       $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x7077B4u;
    {
        const bool branch_taken_0x7077b4 = (GPR_S32(ctx, 2) < 0);
        if (branch_taken_0x7077b4) {
            ctx->pc = 0x7077B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7077B4u;
            // 0x7077b8: 0xaf80c8e0  sw          $zero, -0x3720($gp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 28), 4294953184), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7077F0u;
            goto label_7077f0;
        }
    }
    ctx->pc = 0x7077BCu;
    // 0x7077bc: 0xc1c19e2  jal         func_706788
    ctx->pc = 0x7077BCu;
    SET_GPR_U32(ctx, 31, 0x7077C4u);
    ctx->pc = 0x706788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x706788u, 0x7077BCu, 0x7077C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7077C4u;
label_7077c4:
    // 0x7077c4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7077C4u;
    {
        const bool branch_taken_0x7077c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7077C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7077C4u;
        // 0x7077c8: 0x24020024  addiu       $v0, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7077c4) {
            ctx->pc = 0x7077DCu;
            goto label_7077dc;
        }
    }
    ctx->pc = 0x7077CCu;
    // 0x7077cc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x7077ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7077d0: 0xaf82c8f4  sw          $v0, -0x370C($gp)
    ctx->pc = 0x7077d0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294953204), GPR_U32(ctx, 2));
    // 0x7077d4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x7077D4u;
    {
        const bool branch_taken_0x7077d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7077D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7077D4u;
        // 0x7077d8: 0xa383c8fa  sb          $v1, -0x3706($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294953210), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7077d4) {
            ctx->pc = 0x7077ECu;
            goto label_7077ec;
        }
    }
    ctx->pc = 0x7077DCu;
label_7077dc:
    // 0x7077dc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7077dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7077e0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x7077e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7077e4: 0xc1c0756  jal         func_701D58
    ctx->pc = 0x7077E4u;
    SET_GPR_U32(ctx, 31, 0x7077ECu);
    ctx->pc = 0x7077E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7077E4u;
    // 0x7077e8: 0xa782c888  sh          $v0, -0x3778($gp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294953096), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x701D58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701D58u, 0x7077E4u, 0x7077ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7077ECu;
label_7077ec:
    // 0x7077ec: 0xaf80c8e0  sw          $zero, -0x3720($gp)
    ctx->pc = 0x7077ecu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294953184), GPR_U32(ctx, 0));
label_7077f0:
    // 0x7077f0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x7077f0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7077f4:
    // 0x7077f4: 0x9390c8fa  lbu         $s0, -0x3706($gp)
    ctx->pc = 0x7077f4u;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294953210)));
    // 0x7077f8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7077f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7077fc: 0x1602000c  bne         $s0, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x7077FCu;
    {
        const bool branch_taken_0x7077fc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x707800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7077FCu;
        // 0x707800: 0x9382c8f0  lbu         $v0, -0x3710($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294953200)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7077fc) {
            ctx->pc = 0x707830u;
            goto label_707830;
        }
    }
    ctx->pc = 0x707804u;
    // 0x707804: 0xc1f2a06  jal         func_7CA818
    ctx->pc = 0x707804u;
    SET_GPR_U32(ctx, 31, 0x70780Cu);
    ctx->pc = 0x707808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x707804u;
    // 0x707808: 0xa390c88a  sb          $s0, -0x3776($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294953098), (uint8_t)GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA818u, 0x707804u, 0x70780Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70780Cu;
label_70780c:
    // 0x70780c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x70780cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x707810: 0xc1c25fe  jal         func_7097F8
    ctx->pc = 0x707810u;
    SET_GPR_U32(ctx, 31, 0x707818u);
    ctx->pc = 0x707814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x707810u;
    // 0x707814: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7097F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7097F8u, 0x707810u, 0x707818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x707818u;
label_707818:
    // 0x707818: 0xc1c1eb6  jal         func_707AD8
    ctx->pc = 0x707818u;
    SET_GPR_U32(ctx, 31, 0x707820u);
    ctx->pc = 0x707AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x707AD8u, 0x707818u, 0x707820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x707820u;
label_707820:
    // 0x707820: 0xa2700000  sb          $s0, 0x0($s3)
    ctx->pc = 0x707820u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 16));
label_707824:
    // 0x707824: 0xa380c8fa  sb          $zero, -0x3706($gp)
    ctx->pc = 0x707824u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294953210), (uint8_t)GPR_U32(ctx, 0));
    // 0x707828: 0xaf80c8f4  sw          $zero, -0x370C($gp)
    ctx->pc = 0x707828u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294953204), GPR_U32(ctx, 0));
label_70782c:
    // 0x70782c: 0x9382c8f0  lbu         $v0, -0x3710($gp)
    ctx->pc = 0x70782cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294953200)));
label_707830:
    // 0x707830: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x707830u;
    {
        const bool branch_taken_0x707830 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x707834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x707830u;
        // 0x707834: 0x9383c8fa  lbu         $v1, -0x3706($gp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294953210)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x707830) {
            ctx->pc = 0x707860u;
            goto label_707860;
        }
    }
    ctx->pc = 0x707838u;
    // 0x707838: 0x92620000  lbu         $v0, 0x0($s3)
    ctx->pc = 0x707838u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x70783c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x70783Cu;
    {
        const bool branch_taken_0x70783c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x707840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70783Cu;
        // 0x707840: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70783c) {
            ctx->pc = 0x707864u;
            goto label_707864;
        }
    }
    ctx->pc = 0x707844u;
    // 0x707844: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x707844u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x707848: 0x4410006  bgez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x707848u;
    {
        const bool branch_taken_0x707848 = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x70784Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x707848u;
        // 0x70784c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x707848) {
            ctx->pc = 0x707864u;
            goto label_707864;
        }
    }
    ctx->pc = 0x707850u;
    // 0x707850: 0xc11b050  jal         func_46C140
    ctx->pc = 0x707850u;
    SET_GPR_U32(ctx, 31, 0x707858u);
    ctx->pc = 0x707854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x707850u;
    // 0x707854: 0x27a40028  addiu       $a0, $sp, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46C140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46C140u, 0x707850u, 0x707858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x707858u;
label_707858:
    // 0x707858: 0xa380c8f0  sb          $zero, -0x3710($gp)
    ctx->pc = 0x707858u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294953200), (uint8_t)GPR_U32(ctx, 0));
    // 0x70785c: 0x9383c8fa  lbu         $v1, -0x3706($gp)
    ctx->pc = 0x70785cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294953210)));
label_707860:
    // 0x707860: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x707860u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_707864:
    // 0x707864: 0x50620001  beql        $v1, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x707864u;
    {
        const bool branch_taken_0x707864 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x707864) {
            ctx->pc = 0x707868u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x707864u;
            // 0x707868: 0xa2600000  sb          $zero, 0x0($s3) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x70786Cu;
            goto label_70786c;
        }
    }
    ctx->pc = 0x70786Cu;
label_70786c:
    // 0x70786c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x70786cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x707870: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x707870u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x707874: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x707874u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x707878: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x707878u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x70787c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x70787cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x707880: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x707880u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x707884: 0x3e00008  jr          $ra
    ctx->pc = 0x707884u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x707888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x707884u;
        // 0x707888: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x707884u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x70788Cu;
    // 0x70788c: 0x0  nop
    ctx->pc = 0x70788cu;
    // NOP
}
