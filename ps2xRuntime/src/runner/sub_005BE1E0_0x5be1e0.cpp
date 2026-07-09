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

// Function: sub_005BE1E0
// Address: 0x5be1e0 - 0x5beb28
void sub_005BE1E0_0x5be1e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005BE1E0_0x5be1e0");
#endif

    switch (ctx->pc) {
        case 0x5be220u: goto label_5be220;
        case 0x5be234u: goto label_5be234;
        case 0x5be24cu: goto label_5be24c;
        case 0x5be284u: goto label_5be284;
        case 0x5be28cu: goto label_5be28c;
        case 0x5be2a4u: goto label_5be2a4;
        case 0x5be2c0u: goto label_5be2c0;
        case 0x5be2c8u: goto label_5be2c8;
        case 0x5be2d0u: goto label_5be2d0;
        case 0x5be2d8u: goto label_5be2d8;
        case 0x5be2e0u: goto label_5be2e0;
        case 0x5be2e8u: goto label_5be2e8;
        case 0x5be2f4u: goto label_5be2f4;
        case 0x5be30cu: goto label_5be30c;
        case 0x5be31cu: goto label_5be31c;
        case 0x5be32cu: goto label_5be32c;
        case 0x5be334u: goto label_5be334;
        case 0x5be33cu: goto label_5be33c;
        case 0x5be354u: goto label_5be354;
        case 0x5be370u: goto label_5be370;
        case 0x5be394u: goto label_5be394;
        case 0x5be3bcu: goto label_5be3bc;
        case 0x5be3e0u: goto label_5be3e0;
        case 0x5be3f0u: goto label_5be3f0;
        case 0x5be400u: goto label_5be400;
        case 0x5be410u: goto label_5be410;
        case 0x5be420u: goto label_5be420;
        case 0x5be440u: goto label_5be440;
        case 0x5be450u: goto label_5be450;
        case 0x5be468u: goto label_5be468;
        case 0x5be478u: goto label_5be478;
        case 0x5be488u: goto label_5be488;
        case 0x5be4a8u: goto label_5be4a8;
        case 0x5be4d0u: goto label_5be4d0;
        case 0x5be504u: goto label_5be504;
        case 0x5be50cu: goto label_5be50c;
        case 0x5be51cu: goto label_5be51c;
        case 0x5be524u: goto label_5be524;
        case 0x5be544u: goto label_5be544;
        case 0x5be54cu: goto label_5be54c;
        case 0x5be570u: goto label_5be570;
        case 0x5be58cu: goto label_5be58c;
        case 0x5be594u: goto label_5be594;
        case 0x5be5a4u: goto label_5be5a4;
        case 0x5be5d0u: goto label_5be5d0;
        case 0x5be5ecu: goto label_5be5ec;
        case 0x5be618u: goto label_5be618;
        case 0x5be620u: goto label_5be620;
        case 0x5be638u: goto label_5be638;
        case 0x5be654u: goto label_5be654;
        case 0x5be680u: goto label_5be680;
        case 0x5be688u: goto label_5be688;
        case 0x5be6a0u: goto label_5be6a0;
        case 0x5be6d0u: goto label_5be6d0;
        case 0x5be6d8u: goto label_5be6d8;
        case 0x5be6e0u: goto label_5be6e0;
        case 0x5be700u: goto label_5be700;
        case 0x5be720u: goto label_5be720;
        case 0x5be738u: goto label_5be738;
        case 0x5be740u: goto label_5be740;
        case 0x5be748u: goto label_5be748;
        case 0x5be750u: goto label_5be750;
        case 0x5be774u: goto label_5be774;
        case 0x5be78cu: goto label_5be78c;
        case 0x5be79cu: goto label_5be79c;
        case 0x5be7b0u: goto label_5be7b0;
        case 0x5be7b8u: goto label_5be7b8;
        case 0x5be7e0u: goto label_5be7e0;
        case 0x5be7f0u: goto label_5be7f0;
        case 0x5be810u: goto label_5be810;
        case 0x5be820u: goto label_5be820;
        case 0x5be85cu: goto label_5be85c;
        case 0x5be864u: goto label_5be864;
        case 0x5be880u: goto label_5be880;
        case 0x5be88cu: goto label_5be88c;
        case 0x5be8a4u: goto label_5be8a4;
        case 0x5be8d8u: goto label_5be8d8;
        case 0x5be8e0u: goto label_5be8e0;
        case 0x5be8f8u: goto label_5be8f8;
        case 0x5be90cu: goto label_5be90c;
        case 0x5be920u: goto label_5be920;
        case 0x5be928u: goto label_5be928;
        case 0x5be938u: goto label_5be938;
        case 0x5be948u: goto label_5be948;
        case 0x5be958u: goto label_5be958;
        case 0x5be968u: goto label_5be968;
        case 0x5be978u: goto label_5be978;
        case 0x5be980u: goto label_5be980;
        case 0x5be994u: goto label_5be994;
        case 0x5be9ccu: goto label_5be9cc;
        case 0x5bea0cu: goto label_5bea0c;
        case 0x5bea18u: goto label_5bea18;
        case 0x5bea30u: goto label_5bea30;
        case 0x5bea4cu: goto label_5bea4c;
        case 0x5bea54u: goto label_5bea54;
        case 0x5bea5cu: goto label_5bea5c;
        case 0x5bea64u: goto label_5bea64;
        case 0x5bea6cu: goto label_5bea6c;
        case 0x5bea74u: goto label_5bea74;
        case 0x5bea7cu: goto label_5bea7c;
        case 0x5bea84u: goto label_5bea84;
        case 0x5bea8cu: goto label_5bea8c;
        case 0x5bea94u: goto label_5bea94;
        case 0x5bea9cu: goto label_5bea9c;
        case 0x5bead0u: goto label_5bead0;
        case 0x5bead8u: goto label_5bead8;
        case 0x5beae8u: goto label_5beae8;
        case 0x5beaf8u: goto label_5beaf8;
        default: break;
    }

    ctx->pc = 0x5be1e0u;

    // 0x5be1e0: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x5be1e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x5be1e4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5be1e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5be1e8: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x5be1e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x5be1ec: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x5be1ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x5be1f0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5be1f0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5be1f4: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x5be1f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x5be1f8: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x5be1f8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5be1fc: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x5be1fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x5be200: 0x220b02d  daddu       $s6, $s1, $zero
    ctx->pc = 0x5be200u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5be204: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x5be204u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x5be208: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x5be208u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x5be20c: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x5be20cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x5be210: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x5be210u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x5be214: 0xe7b400d0  swc1        $f20, 0xD0($sp)
    ctx->pc = 0x5be214u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 208), bits); }
    // 0x5be218: 0xc176c18  jal         func_5DB060
    ctx->pc = 0x5BE218u;
    SET_GPR_U32(ctx, 31, 0x5BE220u);
    ctx->pc = 0x5BE21Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BE218u;
    // 0x5be21c: 0xa3a20020  sb          $v0, 0x20($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DB060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DB060u, 0x5BE218u, 0x5BE220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BE220u;
label_5be220:
    // 0x5be220: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x5be220u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5be224: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x5be224u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5be228: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x5be228u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5be22c: 0xc16f7a8  jal         func_5BDEA0
    ctx->pc = 0x5BE22Cu;
    SET_GPR_U32(ctx, 31, 0x5BE234u);
    ctx->pc = 0x5BE230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BE22Cu;
    // 0x5be230: 0x27a60020  addiu       $a2, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5BDEA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5BDEA0u, 0x5BE22Cu, 0x5BE234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BE234u;
label_5be234:
    // 0x5be234: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x5be234u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x5be238: 0x8c63e060  lw          $v1, -0x1FA0($v1)
    ctx->pc = 0x5be238u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x90E060u));
    // 0x5be23c: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x5BE23Cu;
    {
        const bool branch_taken_0x5be23c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BE240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BE23Cu;
        // 0x5be240: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5be23c) {
            ctx->pc = 0x5BE254u;
            goto label_5be254;
        }
    }
    ctx->pc = 0x5BE244u;
    // 0x5be244: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x5BE244u;
    SET_GPR_U32(ctx, 31, 0x5BE24Cu);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x5BE244u, 0x5BE24Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BE24Cu;
label_5be24c:
    // 0x5be24c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x5BE24Cu;
    {
        const bool branch_taken_0x5be24c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BE250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BE24Cu;
        // 0x5be250: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5be24c) {
            ctx->pc = 0x5BE25Cu;
            goto label_5be25c;
        }
    }
    ctx->pc = 0x5BE254u;
label_5be254:
    // 0x5be254: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x5be254u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5be258: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x5be258u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_5be25c:
    // 0x5be25c: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5BE25Cu;
    {
        const bool branch_taken_0x5be25c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5be25c) {
            ctx->pc = 0x5BE284u;
            goto label_5be284;
        }
    }
    ctx->pc = 0x5BE264u;
    // 0x5be264: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x5be264u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x5be268: 0x30420200  andi        $v0, $v0, 0x200
    ctx->pc = 0x5be268u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)512);
    // 0x5be26c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5BE26Cu;
    {
        const bool branch_taken_0x5be26c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5be26c) {
            ctx->pc = 0x5BE27Cu;
            goto label_5be27c;
        }
    }
    ctx->pc = 0x5BE274u;
    // 0x5be274: 0x16350003  bne         $s1, $s5, . + 4 + (0x3 << 2)
    ctx->pc = 0x5BE274u;
    {
        const bool branch_taken_0x5be274 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 21));
        if (branch_taken_0x5be274) {
            ctx->pc = 0x5BE284u;
            goto label_5be284;
        }
    }
    ctx->pc = 0x5BE27Cu;
label_5be27c:
    // 0x5be27c: 0xc178442  jal         func_5E1108
    ctx->pc = 0x5BE27Cu;
    SET_GPR_U32(ctx, 31, 0x5BE284u);
    ctx->pc = 0x5BE280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BE27Cu;
    // 0x5be280: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1108u, 0x5BE27Cu, 0x5BE284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BE284u;
label_5be284:
    // 0x5be284: 0xc1bd5fc  jal         func_6F57F0
    ctx->pc = 0x5BE284u;
    SET_GPR_U32(ctx, 31, 0x5BE28Cu);
    ctx->pc = 0x6F57F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F57F0u, 0x5BE284u, 0x5BE28Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BE28Cu;
label_5be28c:
    // 0x5be28c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x5be28cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x5be290: 0x8c42e088  lw          $v0, -0x1F78($v0)
    ctx->pc = 0x5be290u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E088u));
    // 0x5be294: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5BE294u;
    {
        const bool branch_taken_0x5be294 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BE298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BE294u;
        // 0x5be298: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5be294) {
            ctx->pc = 0x5BE2ACu;
            goto label_5be2ac;
        }
    }
    ctx->pc = 0x5BE29Cu;
    // 0x5be29c: 0xc1040b4  jal         func_4102D0
    ctx->pc = 0x5BE29Cu;
    SET_GPR_U32(ctx, 31, 0x5BE2A4u);
    ctx->pc = 0x4102D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4102D0u, 0x5BE29Cu, 0x5BE2A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BE2A4u;
label_5be2a4:
    // 0x5be2a4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5BE2A4u;
    {
        const bool branch_taken_0x5be2a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BE2A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BE2A4u;
        // 0x5be2a8: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5be2a4) {
            ctx->pc = 0x5BE2B0u;
            goto label_5be2b0;
        }
    }
    ctx->pc = 0x5BE2ACu;
label_5be2ac:
    // 0x5be2ac: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x5be2acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_5be2b0:
    // 0x5be2b0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5BE2B0u;
    {
        const bool branch_taken_0x5be2b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5be2b0) {
            ctx->pc = 0x5BE2C0u;
            goto label_5be2c0;
        }
    }
    ctx->pc = 0x5BE2B8u;
    // 0x5be2b8: 0xc10432e  jal         func_410CB8
    ctx->pc = 0x5BE2B8u;
    SET_GPR_U32(ctx, 31, 0x5BE2C0u);
    ctx->pc = 0x5BE2BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BE2B8u;
    // 0x5be2bc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x410CB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x410CB8u, 0x5BE2B8u, 0x5BE2C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BE2C0u;
label_5be2c0:
    // 0x5be2c0: 0xc1bd64a  jal         func_6F5928
    ctx->pc = 0x5BE2C0u;
    SET_GPR_U32(ctx, 31, 0x5BE2C8u);
    ctx->pc = 0x5BE2C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BE2C0u;
    // 0x5be2c4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F5928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F5928u, 0x5BE2C0u, 0x5BE2C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BE2C8u;
label_5be2c8:
    // 0x5be2c8: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x5BE2C8u;
    SET_GPR_U32(ctx, 31, 0x5BE2D0u);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x5BE2C8u, 0x5BE2D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BE2D0u;
label_5be2d0:
    // 0x5be2d0: 0xc178198  jal         func_5E0660
    ctx->pc = 0x5BE2D0u;
    SET_GPR_U32(ctx, 31, 0x5BE2D8u);
    ctx->pc = 0x5BE2D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BE2D0u;
    // 0x5be2d4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0660u, 0x5BE2D0u, 0x5BE2D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BE2D8u;
label_5be2d8:
    // 0x5be2d8: 0xc17817e  jal         func_5E05F8
    ctx->pc = 0x5BE2D8u;
    SET_GPR_U32(ctx, 31, 0x5BE2E0u);
    ctx->pc = 0x5BE2DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BE2D8u;
    // 0x5be2dc: 0x92240018  lbu         $a0, 0x18($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E05F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05F8u, 0x5BE2D8u, 0x5BE2E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BE2E0u;
label_5be2e0:
    // 0x5be2e0: 0xc16f76e  jal         func_5BDDB8
    ctx->pc = 0x5BE2E0u;
    SET_GPR_U32(ctx, 31, 0x5BE2E8u);
    ctx->pc = 0x5BE2E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BE2E0u;
    // 0x5be2e4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5BDDB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5BDDB8u, 0x5BE2E0u, 0x5BE2E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BE2E8u;
label_5be2e8:
    // 0x5be2e8: 0x93a50020  lbu         $a1, 0x20($sp)
    ctx->pc = 0x5be2e8u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5be2ec: 0xc16f77c  jal         func_5BDDF0
    ctx->pc = 0x5BE2ECu;
    SET_GPR_U32(ctx, 31, 0x5BE2F4u);
    ctx->pc = 0x5BE2F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BE2ECu;
    // 0x5be2f0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5BDDF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5BDDF0u, 0x5BE2ECu, 0x5BE2F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BE2F4u;
label_5be2f4:
    // 0x5be2f4: 0x93b00020  lbu         $s0, 0x20($sp)
    ctx->pc = 0x5be2f4u;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5be2f8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5be2f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5be2fc: 0x560200aa  bnel        $s0, $v0, . + 4 + (0xAA << 2)
    ctx->pc = 0x5BE2FCu;
    {
        const bool branch_taken_0x5be2fc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x5be2fc) {
            ctx->pc = 0x5BE300u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5BE2FCu;
            // 0x5be300: 0x8e220014  lw          $v0, 0x14($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5BE5A8u;
            goto label_5be5a8;
        }
    }
    ctx->pc = 0x5BE304u;
    // 0x5be304: 0xc1a4ed8  jal         func_693B60
    ctx->pc = 0x5BE304u;
    SET_GPR_U32(ctx, 31, 0x5BE30Cu);
    ctx->pc = 0x693B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x693B60u, 0x5BE304u, 0x5BE30Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BE30Cu;
label_5be30c:
    // 0x5be30c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5BE30Cu;
    {
        const bool branch_taken_0x5be30c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5be30c) {
            ctx->pc = 0x5BE32Cu;
            goto label_5be32c;
        }
    }
    ctx->pc = 0x5BE314u;
    // 0x5be314: 0xc1bdb44  jal         func_6F6D10
    ctx->pc = 0x5BE314u;
    SET_GPR_U32(ctx, 31, 0x5BE31Cu);
    ctx->pc = 0x6F6D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F6D10u, 0x5BE314u, 0x5BE31Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BE31Cu;
label_5be31c:
    // 0x5be31c: 0x14500003  bne         $v0, $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5BE31Cu;
    {
        const bool branch_taken_0x5be31c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x5be31c) {
            ctx->pc = 0x5BE32Cu;
            goto label_5be32c;
        }
    }
    ctx->pc = 0x5BE324u;
    // 0x5be324: 0xc1a4eb8  jal         func_693AE0
    ctx->pc = 0x5BE324u;
    SET_GPR_U32(ctx, 31, 0x5BE32Cu);
    ctx->pc = 0x693AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x693AE0u, 0x5BE324u, 0x5BE32Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BE32Cu;
label_5be32c:
    // 0x5be32c: 0xc1a4eda  jal         func_693B68
    ctx->pc = 0x5BE32Cu;
    SET_GPR_U32(ctx, 31, 0x5BE334u);
    ctx->pc = 0x693B68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x693B68u, 0x5BE32Cu, 0x5BE334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BE334u;
label_5be334:
    // 0x5be334: 0xc17986e  jal         func_5E61B8
    ctx->pc = 0x5BE334u;
    SET_GPR_U32(ctx, 31, 0x5BE33Cu);
    ctx->pc = 0x5BE338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BE334u;
    // 0x5be338: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E61B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E61B8u, 0x5BE334u, 0x5BE33Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BE33Cu;
label_5be33c:
    // 0x5be33c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x5be33cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x5be340: 0x8c42e088  lw          $v0, -0x1F78($v0)
    ctx->pc = 0x5be340u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E088u));
    // 0x5be344: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5BE344u;
    {
        const bool branch_taken_0x5be344 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BE348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BE344u;
        // 0x5be348: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5be344) {
            ctx->pc = 0x5BE35Cu;
            goto label_5be35c;
        }
    }
    ctx->pc = 0x5BE34Cu;
    // 0x5be34c: 0xc1040b4  jal         func_4102D0
    ctx->pc = 0x5BE34Cu;
    SET_GPR_U32(ctx, 31, 0x5BE354u);
    ctx->pc = 0x4102D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4102D0u, 0x5BE34Cu, 0x5BE354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BE354u;
label_5be354:
    // 0x5be354: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5BE354u;
    {
        const bool branch_taken_0x5be354 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BE358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BE354u;
        // 0x5be358: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5be354) {
            ctx->pc = 0x5BE360u;
            goto label_5be360;
        }
    }
    ctx->pc = 0x5BE35Cu;
label_5be35c:
    // 0x5be35c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x5be35cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_5be360:
    // 0x5be360: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5BE360u;
    {
        const bool branch_taken_0x5be360 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BE364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BE360u;
        // 0x5be364: 0x8f8208f0  lw          $v0, 0x8F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5be360) {
            ctx->pc = 0x5BE378u;
            goto label_5be378;
        }
    }
    ctx->pc = 0x5BE368u;
    // 0x5be368: 0xc104a0c  jal         func_412830
    ctx->pc = 0x5BE368u;
    SET_GPR_U32(ctx, 31, 0x5BE370u);
    ctx->pc = 0x412830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x412830u, 0x5BE368u, 0x5BE370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BE370u;
label_5be370:
    // 0x5be370: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x5be370u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x5be374: 0x8c42e060  lw          $v0, -0x1FA0($v0)
    ctx->pc = 0x5be374u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E060u));
label_5be378:
    // 0x5be378: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x5be378u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5be37c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x5be37cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5be380: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x5be380u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5be384: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5BE384u;
    {
        const bool branch_taken_0x5be384 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BE388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BE384u;
        // 0x5be388: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5be384) {
            ctx->pc = 0x5BE39Cu;
            goto label_5be39c;
        }
    }
    ctx->pc = 0x5BE38Cu;
    // 0x5be38c: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x5BE38Cu;
    SET_GPR_U32(ctx, 31, 0x5BE394u);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x5BE38Cu, 0x5BE394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BE394u;
label_5be394:
    // 0x5be394: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x5BE394u;
    {
        const bool branch_taken_0x5be394 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BE398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BE394u;
        // 0x5be398: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5be394) {
            ctx->pc = 0x5BE3A4u;
            goto label_5be3a4;
        }
    }
    ctx->pc = 0x5BE39Cu;
label_5be39c:
    // 0x5be39c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x5be39cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5be3a0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x5be3a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_5be3a4:
    // 0x5be3a4: 0x14400067  bnez        $v0, . + 4 + (0x67 << 2)
    ctx->pc = 0x5BE3A4u;
    {
        const bool branch_taken_0x5be3a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5BE3A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BE3A4u;
        // 0x5be3a8: 0x8f820918  lw          $v0, 0x918($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2328)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5be3a4) {
            ctx->pc = 0x5BE544u;
            goto label_5be544;
        }
    }
    ctx->pc = 0x5BE3ACu;
    // 0x5be3ac: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5BE3ACu;
    {
        const bool branch_taken_0x5be3ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BE3B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BE3ACu;
        // 0x5be3b0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5be3ac) {
            ctx->pc = 0x5BE3C4u;
            goto label_5be3c4;
        }
    }
    ctx->pc = 0x5BE3B4u;
    // 0x5be3b4: 0xc1040b4  jal         func_4102D0
    ctx->pc = 0x5BE3B4u;
    SET_GPR_U32(ctx, 31, 0x5BE3BCu);
    ctx->pc = 0x4102D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4102D0u, 0x5BE3B4u, 0x5BE3BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BE3BCu;
label_5be3bc:
    // 0x5be3bc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5BE3BCu;
    {
        const bool branch_taken_0x5be3bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BE3C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BE3BCu;
        // 0x5be3c0: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5be3bc) {
            ctx->pc = 0x5BE3C8u;
            goto label_5be3c8;
        }
    }
    ctx->pc = 0x5BE3C4u;
label_5be3c4:
    // 0x5be3c4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x5be3c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_5be3c8:
    // 0x5be3c8: 0x1440005e  bnez        $v0, . + 4 + (0x5E << 2)
    ctx->pc = 0x5BE3C8u;
    {
        const bool branch_taken_0x5be3c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5BE3CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BE3C8u;
        // 0x5be3cc: 0x8f8209c0  lw          $v0, 0x9C0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2496)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5be3c8) {
            ctx->pc = 0x5BE544u;
            goto label_5be544;
        }
    }
    ctx->pc = 0x5BE3D0u;
    // 0x5be3d0: 0x1440005c  bnez        $v0, . + 4 + (0x5C << 2)
    ctx->pc = 0x5BE3D0u;
    {
        const bool branch_taken_0x5be3d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5be3d0) {
            ctx->pc = 0x5BE544u;
            goto label_5be544;
        }
    }
    ctx->pc = 0x5BE3D8u;
    // 0x5be3d8: 0xc11d384  jal         func_474E10
    ctx->pc = 0x5BE3D8u;
    SET_GPR_U32(ctx, 31, 0x5BE3E0u);
    ctx->pc = 0x474E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x474E10u, 0x5BE3D8u, 0x5BE3E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BE3E0u;
label_5be3e0:
    // 0x5be3e0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5BE3E0u;
    {
        const bool branch_taken_0x5be3e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5be3e0) {
            ctx->pc = 0x5BE3F8u;
            goto label_5be3f8;
        }
    }
    ctx->pc = 0x5BE3E8u;
    // 0x5be3e8: 0xc11d386  jal         func_474E18
    ctx->pc = 0x5BE3E8u;
    SET_GPR_U32(ctx, 31, 0x5BE3F0u);
    ctx->pc = 0x5BE3ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BE3E8u;
    // 0x5be3ec: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x474E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x474E18u, 0x5BE3E8u, 0x5BE3F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BE3F0u;
label_5be3f0:
    // 0x5be3f0: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x5BE3F0u;
    {
        const bool branch_taken_0x5be3f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5be3f0) {
            ctx->pc = 0x5BE4A8u;
            goto label_5be4a8;
        }
    }
    ctx->pc = 0x5BE3F8u;
label_5be3f8:
    // 0x5be3f8: 0xc11ca28  jal         func_4728A0
    ctx->pc = 0x5BE3F8u;
    SET_GPR_U32(ctx, 31, 0x5BE400u);
    ctx->pc = 0x4728A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4728A0u, 0x5BE3F8u, 0x5BE400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BE400u;
label_5be400:
    // 0x5be400: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x5BE400u;
    {
        const bool branch_taken_0x5be400 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5be400) {
            ctx->pc = 0x5BE448u;
            goto label_5be448;
        }
    }
    ctx->pc = 0x5BE408u;
    // 0x5be408: 0xc1bdb44  jal         func_6F6D10
    ctx->pc = 0x5BE408u;
    SET_GPR_U32(ctx, 31, 0x5BE410u);
    ctx->pc = 0x5BE40Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BE408u;
    // 0x5be40c: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F6D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F6D10u, 0x5BE408u, 0x5BE410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BE410u;
label_5be410:
    // 0x5be410: 0x14520025  bne         $v0, $s2, . + 4 + (0x25 << 2)
    ctx->pc = 0x5BE410u;
    {
        const bool branch_taken_0x5be410 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        if (branch_taken_0x5be410) {
            ctx->pc = 0x5BE4A8u;
            goto label_5be4a8;
        }
    }
    ctx->pc = 0x5BE418u;
    // 0x5be418: 0xc158650  jal         func_561940
    ctx->pc = 0x5BE418u;
    SET_GPR_U32(ctx, 31, 0x5BE420u);
    ctx->pc = 0x561940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x561940u, 0x5BE418u, 0x5BE420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BE420u;
label_5be420:
    // 0x5be420: 0x3c030047  lui         $v1, 0x47
    ctx->pc = 0x5be420u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)71 << 16));
    // 0x5be424: 0x3c014270  lui         $at, 0x4270
    ctx->pc = 0x5be424u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17008 << 16));
    // 0x5be428: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5be428u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5be42c: 0x24632798  addiu       $v1, $v1, 0x2798
    ctx->pc = 0x5be42cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 10136));
    // 0x5be430: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5be430u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5be434: 0xac430008  sw          $v1, 0x8($v0)
    ctx->pc = 0x5be434u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 3));
    // 0x5be438: 0xc158658  jal         func_561960
    ctx->pc = 0x5BE438u;
    SET_GPR_U32(ctx, 31, 0x5BE440u);
    ctx->pc = 0x5BE43Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BE438u;
    // 0x5be43c: 0xe440000c  swc1        $f0, 0xC($v0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 12), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x561960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x561960u, 0x5BE438u, 0x5BE440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BE440u;
label_5be440:
    // 0x5be440: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x5BE440u;
    {
        const bool branch_taken_0x5be440 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5be440) {
            ctx->pc = 0x5BE4A8u;
            goto label_5be4a8;
        }
    }
    ctx->pc = 0x5BE448u;
label_5be448:
    // 0x5be448: 0xc1bde74  jal         func_6F79D0
    ctx->pc = 0x5BE448u;
    SET_GPR_U32(ctx, 31, 0x5BE450u);
    ctx->pc = 0x6F79D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F79D0u, 0x5BE448u, 0x5BE450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BE450u;
label_5be450:
    // 0x5be450: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5BE450u;
    {
        const bool branch_taken_0x5be450 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5be450) {
            ctx->pc = 0x5BE460u;
            goto label_5be460;
        }
    }
    ctx->pc = 0x5BE458u;
    // 0x5be458: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x5BE458u;
    {
        const bool branch_taken_0x5be458 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BE45Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BE458u;
        // 0x5be45c: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5be458) {
            ctx->pc = 0x5BE4A8u;
            goto label_5be4a8;
        }
    }
    ctx->pc = 0x5BE460u;
label_5be460:
    // 0x5be460: 0xc1a4ef0  jal         func_693BC0
    ctx->pc = 0x5BE460u;
    SET_GPR_U32(ctx, 31, 0x5BE468u);
    ctx->pc = 0x693BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x693BC0u, 0x5BE460u, 0x5BE468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BE468u;
label_5be468:
    // 0x5be468: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x5BE468u;
    {
        const bool branch_taken_0x5be468 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5be468) {
            ctx->pc = 0x5BE4A8u;
            goto label_5be4a8;
        }
    }
    ctx->pc = 0x5BE470u;
    // 0x5be470: 0xc1bdb44  jal         func_6F6D10
    ctx->pc = 0x5BE470u;
    SET_GPR_U32(ctx, 31, 0x5BE478u);
    ctx->pc = 0x5BE474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BE470u;
    // 0x5be474: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F6D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F6D10u, 0x5BE470u, 0x5BE478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BE478u;
label_5be478:
    // 0x5be478: 0x1450000b  bne         $v0, $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x5BE478u;
    {
        const bool branch_taken_0x5be478 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x5be478) {
            ctx->pc = 0x5BE4A8u;
            goto label_5be4a8;
        }
    }
    ctx->pc = 0x5BE480u;
    // 0x5be480: 0xc158650  jal         func_561940
    ctx->pc = 0x5BE480u;
    SET_GPR_U32(ctx, 31, 0x5BE488u);
    ctx->pc = 0x561940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x561940u, 0x5BE480u, 0x5BE488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BE488u;
label_5be488:
    // 0x5be488: 0x3c030069  lui         $v1, 0x69
    ctx->pc = 0x5be488u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)105 << 16));
    // 0x5be48c: 0x3c014270  lui         $at, 0x4270
    ctx->pc = 0x5be48cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17008 << 16));
    // 0x5be490: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5be490u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5be494: 0x24633a28  addiu       $v1, $v1, 0x3A28
    ctx->pc = 0x5be494u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 14888));
    // 0x5be498: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5be498u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5be49c: 0xac430008  sw          $v1, 0x8($v0)
    ctx->pc = 0x5be49cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 3));
    // 0x5be4a0: 0xc158658  jal         func_561960
    ctx->pc = 0x5BE4A0u;
    SET_GPR_U32(ctx, 31, 0x5BE4A8u);
    ctx->pc = 0x5BE4A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BE4A0u;
    // 0x5be4a4: 0xe440000c  swc1        $f0, 0xC($v0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 12), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x561960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x561960u, 0x5BE4A0u, 0x5BE4A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BE4A8u;
label_5be4a8:
    // 0x5be4a8: 0x16600026  bnez        $s3, . + 4 + (0x26 << 2)
    ctx->pc = 0x5BE4A8u;
    {
        const bool branch_taken_0x5be4a8 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x5be4a8) {
            ctx->pc = 0x5BE544u;
            goto label_5be544;
        }
    }
    ctx->pc = 0x5BE4B0u;
    // 0x5be4b0: 0x16000024  bnez        $s0, . + 4 + (0x24 << 2)
    ctx->pc = 0x5BE4B0u;
    {
        const bool branch_taken_0x5be4b0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x5be4b0) {
            ctx->pc = 0x5BE544u;
            goto label_5be544;
        }
    }
    ctx->pc = 0x5BE4B8u;
    // 0x5be4b8: 0x16400022  bnez        $s2, . + 4 + (0x22 << 2)
    ctx->pc = 0x5BE4B8u;
    {
        const bool branch_taken_0x5be4b8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x5be4b8) {
            ctx->pc = 0x5BE544u;
            goto label_5be544;
        }
    }
    ctx->pc = 0x5BE4C0u;
    // 0x5be4c0: 0x16800020  bnez        $s4, . + 4 + (0x20 << 2)
    ctx->pc = 0x5BE4C0u;
    {
        const bool branch_taken_0x5be4c0 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        if (branch_taken_0x5be4c0) {
            ctx->pc = 0x5BE544u;
            goto label_5be544;
        }
    }
    ctx->pc = 0x5BE4C8u;
    // 0x5be4c8: 0xc1a642e  jal         func_6990B8
    ctx->pc = 0x5BE4C8u;
    SET_GPR_U32(ctx, 31, 0x5BE4D0u);
    ctx->pc = 0x6990B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6990B8u, 0x5BE4C8u, 0x5BE4D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BE4D0u;
label_5be4d0:
    // 0x5be4d0: 0x1440001c  bnez        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x5BE4D0u;
    {
        const bool branch_taken_0x5be4d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5BE4D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BE4D0u;
        // 0x5be4d4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5be4d0) {
            ctx->pc = 0x5BE544u;
            goto label_5be544;
        }
    }
    ctx->pc = 0x5BE4D8u;
    // 0x5be4d8: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x5be4d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x5be4dc: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x5be4dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x5be4e0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5be4e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5be4e4: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x5be4e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x5be4e8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5be4e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5be4ec: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x5be4ecu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5be4f0: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x5be4f0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5be4f4: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x5be4f4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5be4f8: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x5be4f8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5be4fc: 0xc17863e  jal         func_5E18F8
    ctx->pc = 0x5BE4FCu;
    SET_GPR_U32(ctx, 31, 0x5BE504u);
    ctx->pc = 0x5BE500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BE4FCu;
    // 0x5be500: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E18F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E18F8u, 0x5BE4FCu, 0x5BE504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BE504u;
label_5be504:
    // 0x5be504: 0xc1bd780  jal         func_6F5E00
    ctx->pc = 0x5BE504u;
    SET_GPR_U32(ctx, 31, 0x5BE50Cu);
    ctx->pc = 0x6F5E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F5E00u, 0x5BE504u, 0x5BE50Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BE50Cu;
label_5be50c:
    // 0x5be50c: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x5BE50Cu;
    {
        const bool branch_taken_0x5be50c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5be50c) {
            ctx->pc = 0x5BE544u;
            goto label_5be544;
        }
    }
    ctx->pc = 0x5BE514u;
    // 0x5be514: 0xc1bd782  jal         func_6F5E08
    ctx->pc = 0x5BE514u;
    SET_GPR_U32(ctx, 31, 0x5BE51Cu);
    ctx->pc = 0x6F5E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F5E08u, 0x5BE514u, 0x5BE51Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BE51Cu;
label_5be51c:
    // 0x5be51c: 0xc158650  jal         func_561940
    ctx->pc = 0x5BE51Cu;
    SET_GPR_U32(ctx, 31, 0x5BE524u);
    ctx->pc = 0x561940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x561940u, 0x5BE51Cu, 0x5BE524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BE524u;
label_5be524:
    // 0x5be524: 0x3c03006f  lui         $v1, 0x6F
    ctx->pc = 0x5be524u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)111 << 16));
    // 0x5be528: 0x3c01428c  lui         $at, 0x428C
    ctx->pc = 0x5be528u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17036 << 16));
    // 0x5be52c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5be52cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5be530: 0x24635930  addiu       $v1, $v1, 0x5930
    ctx->pc = 0x5be530u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 22832));
    // 0x5be534: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5be534u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5be538: 0xac430008  sw          $v1, 0x8($v0)
    ctx->pc = 0x5be538u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 3));
    // 0x5be53c: 0xc158658  jal         func_561960
    ctx->pc = 0x5BE53Cu;
    SET_GPR_U32(ctx, 31, 0x5BE544u);
    ctx->pc = 0x5BE540u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BE53Cu;
    // 0x5be540: 0xe440000c  swc1        $f0, 0xC($v0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 12), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x561960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x561960u, 0x5BE53Cu, 0x5BE544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BE544u;
label_5be544:
    // 0x5be544: 0xc1bdb44  jal         func_6F6D10
    ctx->pc = 0x5BE544u;
    SET_GPR_U32(ctx, 31, 0x5BE54Cu);
    ctx->pc = 0x6F6D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F6D10u, 0x5BE544u, 0x5BE54Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BE54Cu;
label_5be54c:
    // 0x5be54c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5be54cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5be550: 0x14430012  bne         $v0, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x5BE550u;
    {
        const bool branch_taken_0x5be550 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5BE554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BE550u;
        // 0x5be554: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5be550) {
            ctx->pc = 0x5BE59Cu;
            goto label_5be59c;
        }
    }
    ctx->pc = 0x5BE558u;
    // 0x5be558: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x5be558u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x5be55c: 0x8c42e088  lw          $v0, -0x1F78($v0)
    ctx->pc = 0x5be55cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E088u));
    // 0x5be560: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5BE560u;
    {
        const bool branch_taken_0x5be560 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BE564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BE560u;
        // 0x5be564: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5be560) {
            ctx->pc = 0x5BE578u;
            goto label_5be578;
        }
    }
    ctx->pc = 0x5BE568u;
    // 0x5be568: 0xc1040b4  jal         func_4102D0
    ctx->pc = 0x5BE568u;
    SET_GPR_U32(ctx, 31, 0x5BE570u);
    ctx->pc = 0x4102D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4102D0u, 0x5BE568u, 0x5BE570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BE570u;
label_5be570:
    // 0x5be570: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5BE570u;
    {
        const bool branch_taken_0x5be570 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BE574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BE570u;
        // 0x5be574: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5be570) {
            ctx->pc = 0x5BE57Cu;
            goto label_5be57c;
        }
    }
    ctx->pc = 0x5BE578u;
label_5be578:
    // 0x5be578: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x5be578u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_5be57c:
    // 0x5be57c: 0x5040000a  beql        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x5BE57Cu;
    {
        const bool branch_taken_0x5be57c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5be57c) {
            ctx->pc = 0x5BE580u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5BE57Cu;
            // 0x5be580: 0x8e220014  lw          $v0, 0x14($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5BE5A8u;
            goto label_5be5a8;
        }
    }
    ctx->pc = 0x5BE584u;
    // 0x5be584: 0xc19f6c4  jal         func_67DB10
    ctx->pc = 0x5BE584u;
    SET_GPR_U32(ctx, 31, 0x5BE58Cu);
    ctx->pc = 0x5BE588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BE584u;
    // 0x5be588: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DB10u, 0x5BE584u, 0x5BE58Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BE58Cu;
label_5be58c:
    // 0x5be58c: 0xc10479c  jal         func_411E70
    ctx->pc = 0x5BE58Cu;
    SET_GPR_U32(ctx, 31, 0x5BE594u);
    ctx->pc = 0x411E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x411E70u, 0x5BE58Cu, 0x5BE594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BE594u;
label_5be594:
    // 0x5be594: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x5BE594u;
    {
        const bool branch_taken_0x5be594 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BE598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BE594u;
        // 0x5be598: 0x8e220014  lw          $v0, 0x14($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5be594) {
            ctx->pc = 0x5BE5A8u;
            goto label_5be5a8;
        }
    }
    ctx->pc = 0x5BE59Cu;
label_5be59c:
    // 0x5be59c: 0xc15c632  jal         func_5718C8
    ctx->pc = 0x5BE59Cu;
    SET_GPR_U32(ctx, 31, 0x5BE5A4u);
    ctx->pc = 0x5BE5A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BE59Cu;
    // 0x5be5a0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5718C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5718C8u, 0x5BE59Cu, 0x5BE5A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BE5A4u;
label_5be5a4:
    // 0x5be5a4: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x5be5a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_5be5a8:
    // 0x5be5a8: 0x30420020  andi        $v0, $v0, 0x20
    ctx->pc = 0x5be5a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
    // 0x5be5ac: 0x10400036  beqz        $v0, . + 4 + (0x36 << 2)
    ctx->pc = 0x5BE5ACu;
    {
        const bool branch_taken_0x5be5ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BE5B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BE5ACu;
        // 0x5be5b0: 0x2402fffe  addiu       $v0, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5be5ac) {
            ctx->pc = 0x5BE688u;
            goto label_5be688;
        }
    }
    ctx->pc = 0x5BE5B4u;
    // 0x5be5b4: 0x8223001a  lb          $v1, 0x1A($s1)
    ctx->pc = 0x5be5b4u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 26)));
    // 0x5be5b8: 0x1462001b  bne         $v1, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x5BE5B8u;
    {
        const bool branch_taken_0x5be5b8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5BE5BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BE5B8u;
        // 0x5be5bc: 0x8f820918  lw          $v0, 0x918($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2328)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5be5b8) {
            ctx->pc = 0x5BE628u;
            goto label_5be628;
        }
    }
    ctx->pc = 0x5BE5C0u;
    // 0x5be5c0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5BE5C0u;
    {
        const bool branch_taken_0x5be5c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BE5C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BE5C0u;
        // 0x5be5c4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5be5c0) {
            ctx->pc = 0x5BE5D8u;
            goto label_5be5d8;
        }
    }
    ctx->pc = 0x5BE5C8u;
    // 0x5be5c8: 0xc1040b4  jal         func_4102D0
    ctx->pc = 0x5BE5C8u;
    SET_GPR_U32(ctx, 31, 0x5BE5D0u);
    ctx->pc = 0x4102D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4102D0u, 0x5BE5C8u, 0x5BE5D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BE5D0u;
label_5be5d0:
    // 0x5be5d0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5BE5D0u;
    {
        const bool branch_taken_0x5be5d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BE5D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BE5D0u;
        // 0x5be5d4: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5be5d0) {
            ctx->pc = 0x5BE5DCu;
            goto label_5be5dc;
        }
    }
    ctx->pc = 0x5BE5D8u;
label_5be5d8:
    // 0x5be5d8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x5be5d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_5be5dc:
    // 0x5be5dc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5BE5DCu;
    {
        const bool branch_taken_0x5be5dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BE5E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BE5DCu;
        // 0x5be5e0: 0x8f82cd9c  lw          $v0, -0x3264($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5be5dc) {
            ctx->pc = 0x5BE5F4u;
            goto label_5be5f4;
        }
    }
    ctx->pc = 0x5BE5E4u;
    // 0x5be5e4: 0xc1040be  jal         func_4102F8
    ctx->pc = 0x5BE5E4u;
    SET_GPR_U32(ctx, 31, 0x5BE5ECu);
    ctx->pc = 0x4102F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4102F8u, 0x5BE5E4u, 0x5BE5ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BE5ECu;
label_5be5ec:
    // 0x5be5ec: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x5BE5ECu;
    {
        const bool branch_taken_0x5be5ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BE5F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BE5ECu;
        // 0x5be5f0: 0x8f8208f0  lw          $v0, 0x8F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5be5ec) {
            ctx->pc = 0x5BE690u;
            goto label_5be690;
        }
    }
    ctx->pc = 0x5BE5F4u;
label_5be5f4:
    // 0x5be5f4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5BE5F4u;
    {
        const bool branch_taken_0x5be5f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BE5F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BE5F4u;
        // 0x5be5f8: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5be5f4) {
            ctx->pc = 0x5BE608u;
            goto label_5be608;
        }
    }
    ctx->pc = 0x5BE5FCu;
    // 0x5be5fc: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x5be5fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5be600: 0x2442fffd  addiu       $v0, $v0, -0x3
    ctx->pc = 0x5be600u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967293));
    // 0x5be604: 0x2c430002  sltiu       $v1, $v0, 0x2
    ctx->pc = 0x5be604u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_5be608:
    // 0x5be608: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x5BE608u;
    {
        const bool branch_taken_0x5be608 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x5be608) {
            ctx->pc = 0x5BE618u;
            goto label_5be618;
        }
    }
    ctx->pc = 0x5BE610u;
    // 0x5be610: 0xc113a30  jal         func_44E8C0
    ctx->pc = 0x5BE610u;
    SET_GPR_U32(ctx, 31, 0x5BE618u);
    ctx->pc = 0x5BE614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BE610u;
    // 0x5be614: 0x8f841438  lw          $a0, 0x1438($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5176)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x44E8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x44E8C0u, 0x5BE610u, 0x5BE618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BE618u;
label_5be618:
    // 0x5be618: 0xc187256  jal         func_61C958
    ctx->pc = 0x5BE618u;
    SET_GPR_U32(ctx, 31, 0x5BE620u);
    ctx->pc = 0x61C958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61C958u, 0x5BE618u, 0x5BE620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BE620u;
label_5be620:
    // 0x5be620: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x5BE620u;
    {
        const bool branch_taken_0x5be620 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BE624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BE620u;
        // 0x5be624: 0x8f8208f0  lw          $v0, 0x8F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5be620) {
            ctx->pc = 0x5BE690u;
            goto label_5be690;
        }
    }
    ctx->pc = 0x5BE628u;
label_5be628:
    // 0x5be628: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5BE628u;
    {
        const bool branch_taken_0x5be628 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BE62Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BE628u;
        // 0x5be62c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5be628) {
            ctx->pc = 0x5BE640u;
            goto label_5be640;
        }
    }
    ctx->pc = 0x5BE630u;
    // 0x5be630: 0xc1040b4  jal         func_4102D0
    ctx->pc = 0x5BE630u;
    SET_GPR_U32(ctx, 31, 0x5BE638u);
    ctx->pc = 0x4102D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4102D0u, 0x5BE630u, 0x5BE638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BE638u;
label_5be638:
    // 0x5be638: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5BE638u;
    {
        const bool branch_taken_0x5be638 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BE63Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BE638u;
        // 0x5be63c: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5be638) {
            ctx->pc = 0x5BE644u;
            goto label_5be644;
        }
    }
    ctx->pc = 0x5BE640u;
label_5be640:
    // 0x5be640: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x5be640u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_5be644:
    // 0x5be644: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5BE644u;
    {
        const bool branch_taken_0x5be644 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BE648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BE644u;
        // 0x5be648: 0x8f82cd9c  lw          $v0, -0x3264($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5be644) {
            ctx->pc = 0x5BE65Cu;
            goto label_5be65c;
        }
    }
    ctx->pc = 0x5BE64Cu;
    // 0x5be64c: 0xc104096  jal         func_410258
    ctx->pc = 0x5BE64Cu;
    SET_GPR_U32(ctx, 31, 0x5BE654u);
    ctx->pc = 0x410258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x410258u, 0x5BE64Cu, 0x5BE654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BE654u;
label_5be654:
    // 0x5be654: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x5BE654u;
    {
        const bool branch_taken_0x5be654 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BE658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BE654u;
        // 0x5be658: 0x8f8208f0  lw          $v0, 0x8F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5be654) {
            ctx->pc = 0x5BE690u;
            goto label_5be690;
        }
    }
    ctx->pc = 0x5BE65Cu;
label_5be65c:
    // 0x5be65c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5BE65Cu;
    {
        const bool branch_taken_0x5be65c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BE660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BE65Cu;
        // 0x5be660: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5be65c) {
            ctx->pc = 0x5BE670u;
            goto label_5be670;
        }
    }
    ctx->pc = 0x5BE664u;
    // 0x5be664: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x5be664u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5be668: 0x2442fffd  addiu       $v0, $v0, -0x3
    ctx->pc = 0x5be668u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967293));
    // 0x5be66c: 0x2c430002  sltiu       $v1, $v0, 0x2
    ctx->pc = 0x5be66cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_5be670:
    // 0x5be670: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x5BE670u;
    {
        const bool branch_taken_0x5be670 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x5be670) {
            ctx->pc = 0x5BE680u;
            goto label_5be680;
        }
    }
    ctx->pc = 0x5BE678u;
    // 0x5be678: 0xc113a30  jal         func_44E8C0
    ctx->pc = 0x5BE678u;
    SET_GPR_U32(ctx, 31, 0x5BE680u);
    ctx->pc = 0x5BE67Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BE678u;
    // 0x5be67c: 0x8f841438  lw          $a0, 0x1438($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5176)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x44E8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x44E8C0u, 0x5BE678u, 0x5BE680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BE680u;
label_5be680:
    // 0x5be680: 0xc187234  jal         func_61C8D0
    ctx->pc = 0x5BE680u;
    SET_GPR_U32(ctx, 31, 0x5BE688u);
    ctx->pc = 0x61C8D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61C8D0u, 0x5BE680u, 0x5BE688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BE688u;
label_5be688:
    // 0x5be688: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x5be688u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x5be68c: 0x8c42e060  lw          $v0, -0x1FA0($v0)
    ctx->pc = 0x5be68cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E060u));
label_5be690:
    // 0x5be690: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5BE690u;
    {
        const bool branch_taken_0x5be690 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BE694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BE690u;
        // 0x5be694: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5be690) {
            ctx->pc = 0x5BE6A8u;
            goto label_5be6a8;
        }
    }
    ctx->pc = 0x5BE698u;
    // 0x5be698: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x5BE698u;
    SET_GPR_U32(ctx, 31, 0x5BE6A0u);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x5BE698u, 0x5BE6A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BE6A0u;
label_5be6a0:
    // 0x5be6a0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5BE6A0u;
    {
        const bool branch_taken_0x5be6a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BE6A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BE6A0u;
        // 0x5be6a4: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5be6a0) {
            ctx->pc = 0x5BE6ACu;
            goto label_5be6ac;
        }
    }
    ctx->pc = 0x5BE6A8u;
label_5be6a8:
    // 0x5be6a8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x5be6a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_5be6ac:
    // 0x5be6ac: 0x1440001d  bnez        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x5BE6ACu;
    {
        const bool branch_taken_0x5be6ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5BE6B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BE6ACu;
        // 0x5be6b0: 0x8e220014  lw          $v0, 0x14($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5be6ac) {
            ctx->pc = 0x5BE724u;
            goto label_5be724;
        }
    }
    ctx->pc = 0x5BE6B4u;
    // 0x5be6b4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5be6b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5be6b8: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x5be6b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x5be6bc: 0x54430019  bnel        $v0, $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x5BE6BCu;
    {
        const bool branch_taken_0x5be6bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x5be6bc) {
            ctx->pc = 0x5BE6C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5BE6BCu;
            // 0x5be6c0: 0x8e220014  lw          $v0, 0x14($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5BE724u;
            goto label_5be724;
        }
    }
    ctx->pc = 0x5BE6C4u;
    // 0x5be6c4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5be6c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5be6c8: 0xc1780d8  jal         func_5E0360
    ctx->pc = 0x5BE6C8u;
    SET_GPR_U32(ctx, 31, 0x5BE6D0u);
    ctx->pc = 0x5BE6CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BE6C8u;
    // 0x5be6cc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0360u, 0x5BE6C8u, 0x5BE6D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BE6D0u;
label_5be6d0:
    // 0x5be6d0: 0xc17574e  jal         func_5D5D38
    ctx->pc = 0x5BE6D0u;
    SET_GPR_U32(ctx, 31, 0x5BE6D8u);
    ctx->pc = 0x5BE6D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BE6D0u;
    // 0x5be6d4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5D38u, 0x5BE6D0u, 0x5BE6D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BE6D8u;
label_5be6d8:
    // 0x5be6d8: 0xc1780d4  jal         func_5E0350
    ctx->pc = 0x5BE6D8u;
    SET_GPR_U32(ctx, 31, 0x5BE6E0u);
    ctx->pc = 0x5BE6DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BE6D8u;
    // 0x5be6dc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0350u, 0x5BE6D8u, 0x5BE6E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BE6E0u;
label_5be6e0:
    // 0x5be6e0: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x5be6e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x5be6e4: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x5be6e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x5be6e8: 0x8c63e088  lw          $v1, -0x1F78($v1)
    ctx->pc = 0x5be6e8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x90E088u));
    // 0x5be6ec: 0x34420010  ori         $v0, $v0, 0x10
    ctx->pc = 0x5be6ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
    // 0x5be6f0: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x5BE6F0u;
    {
        const bool branch_taken_0x5be6f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BE6F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BE6F0u;
        // 0x5be6f4: 0xae220014  sw          $v0, 0x14($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5be6f0) {
            ctx->pc = 0x5BE708u;
            goto label_5be708;
        }
    }
    ctx->pc = 0x5BE6F8u;
    // 0x5be6f8: 0xc1040b4  jal         func_4102D0
    ctx->pc = 0x5BE6F8u;
    SET_GPR_U32(ctx, 31, 0x5BE700u);
    ctx->pc = 0x4102D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4102D0u, 0x5BE6F8u, 0x5BE700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BE700u;
label_5be700:
    // 0x5be700: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x5BE700u;
    {
        const bool branch_taken_0x5be700 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BE704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BE700u;
        // 0x5be704: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5be700) {
            ctx->pc = 0x5BE710u;
            goto label_5be710;
        }
    }
    ctx->pc = 0x5BE708u;
label_5be708:
    // 0x5be708: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x5be708u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5be70c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x5be70cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_5be710:
    // 0x5be710: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x5BE710u;
    {
        const bool branch_taken_0x5be710 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5be710) {
            ctx->pc = 0x5BE714u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5BE710u;
            // 0x5be714: 0x8e220014  lw          $v0, 0x14($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5BE724u;
            goto label_5be724;
        }
    }
    ctx->pc = 0x5BE718u;
    // 0x5be718: 0xc1040be  jal         func_4102F8
    ctx->pc = 0x5BE718u;
    SET_GPR_U32(ctx, 31, 0x5BE720u);
    ctx->pc = 0x4102F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4102F8u, 0x5BE718u, 0x5BE720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BE720u;
label_5be720:
    // 0x5be720: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x5be720u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_5be724:
    // 0x5be724: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x5be724u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x5be728: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5BE728u;
    {
        const bool branch_taken_0x5be728 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BE72Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BE728u;
        // 0x5be72c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5be728) {
            ctx->pc = 0x5BE750u;
            goto label_5be750;
        }
    }
    ctx->pc = 0x5BE730u;
    // 0x5be730: 0xc1780d8  jal         func_5E0360
    ctx->pc = 0x5BE730u;
    SET_GPR_U32(ctx, 31, 0x5BE738u);
    ctx->pc = 0x5BE734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BE730u;
    // 0x5be734: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0360u, 0x5BE730u, 0x5BE738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BE738u;
label_5be738:
    // 0x5be738: 0xc1780d4  jal         func_5E0350
    ctx->pc = 0x5BE738u;
    SET_GPR_U32(ctx, 31, 0x5BE740u);
    ctx->pc = 0x5BE73Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BE738u;
    // 0x5be73c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0350u, 0x5BE738u, 0x5BE740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BE740u;
label_5be740:
    // 0x5be740: 0xc17574e  jal         func_5D5D38
    ctx->pc = 0x5BE740u;
    SET_GPR_U32(ctx, 31, 0x5BE748u);
    ctx->pc = 0x5BE744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BE740u;
    // 0x5be744: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5D38u, 0x5BE740u, 0x5BE748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BE748u;
label_5be748:
    // 0x5be748: 0xc1780d4  jal         func_5E0350
    ctx->pc = 0x5BE748u;
    SET_GPR_U32(ctx, 31, 0x5BE750u);
    ctx->pc = 0x5BE74Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BE748u;
    // 0x5be74c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0350u, 0x5BE748u, 0x5BE750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BE750u;
label_5be750:
    // 0x5be750: 0x8e230014  lw          $v1, 0x14($s1)
    ctx->pc = 0x5be750u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x5be754: 0x30620080  andi        $v0, $v1, 0x80
    ctx->pc = 0x5be754u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)128);
    // 0x5be758: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5BE758u;
    {
        const bool branch_taken_0x5be758 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5BE75Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BE758u;
        // 0x5be75c: 0x30630001  andi        $v1, $v1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5be758) {
            ctx->pc = 0x5BE76Cu;
            goto label_5be76c;
        }
    }
    ctx->pc = 0x5BE760u;
    // 0x5be760: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5be760u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5be764: 0x54620004  bnel        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5BE764u;
    {
        const bool branch_taken_0x5be764 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x5be764) {
            ctx->pc = 0x5BE768u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5BE764u;
            // 0x5be768: 0x8e220014  lw          $v0, 0x14($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5BE778u;
            goto label_5be778;
        }
    }
    ctx->pc = 0x5BE76Cu;
label_5be76c:
    // 0x5be76c: 0xc175f20  jal         func_5D7C80
    ctx->pc = 0x5BE76Cu;
    SET_GPR_U32(ctx, 31, 0x5BE774u);
    ctx->pc = 0x5D7C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D7C80u, 0x5BE76Cu, 0x5BE774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BE774u;
label_5be774:
    // 0x5be774: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x5be774u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_5be778:
    // 0x5be778: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x5be778u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x5be77c: 0x10400037  beqz        $v0, . + 4 + (0x37 << 2)
    ctx->pc = 0x5BE77Cu;
    {
        const bool branch_taken_0x5be77c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5be77c) {
            ctx->pc = 0x5BE85Cu;
            goto label_5be85c;
        }
    }
    ctx->pc = 0x5BE784u;
    // 0x5be784: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x5BE784u;
    SET_GPR_U32(ctx, 31, 0x5BE78Cu);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x5BE784u, 0x5BE78Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BE78Cu;
label_5be78c:
    // 0x5be78c: 0x18400033  blez        $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x5BE78Cu;
    {
        const bool branch_taken_0x5be78c = (GPR_S32(ctx, 2) <= 0);
        if (branch_taken_0x5be78c) {
            ctx->pc = 0x5BE85Cu;
            goto label_5be85c;
        }
    }
    ctx->pc = 0x5BE794u;
    // 0x5be794: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x5BE794u;
    SET_GPR_U32(ctx, 31, 0x5BE79Cu);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x5BE794u, 0x5BE79Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BE79Cu;
label_5be79c:
    // 0x5be79c: 0x28420006  slti        $v0, $v0, 0x6
    ctx->pc = 0x5be79cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x5be7a0: 0x1040002e  beqz        $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x5BE7A0u;
    {
        const bool branch_taken_0x5be7a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5be7a0) {
            ctx->pc = 0x5BE85Cu;
            goto label_5be85c;
        }
    }
    ctx->pc = 0x5BE7A8u;
    // 0x5be7a8: 0xc17817e  jal         func_5E05F8
    ctx->pc = 0x5BE7A8u;
    SET_GPR_U32(ctx, 31, 0x5BE7B0u);
    ctx->pc = 0x5BE7ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BE7A8u;
    // 0x5be7ac: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E05F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05F8u, 0x5BE7A8u, 0x5BE7B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BE7B0u;
label_5be7b0:
    // 0x5be7b0: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x5BE7B0u;
    SET_GPR_U32(ctx, 31, 0x5BE7B8u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x5BE7B0u, 0x5BE7B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BE7B8u;
label_5be7b8:
    // 0x5be7b8: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x5be7b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x5be7bc: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x5be7bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x5be7c0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5be7c0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5be7c4: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x5be7c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x5be7c8: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x5be7c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x5be7cc: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x5be7ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
    // 0x5be7d0: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x5be7d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    // 0x5be7d4: 0xc7a00034  lwc1        $f0, 0x34($sp)
    ctx->pc = 0x5be7d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5be7d8: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5BE7D8u;
    SET_GPR_U32(ctx, 31, 0x5BE7E0u);
    ctx->pc = 0x5BE7DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BE7D8u;
    // 0x5be7dc: 0x46010500  add.s       $f20, $f0, $f1 (Delay Slot)
    ctx->f[20] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5BE7D8u, 0x5BE7E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BE7E0u;
label_5be7e0:
    // 0x5be7e0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5be7e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5be7e4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x5be7e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5be7e8: 0xc11d91a  jal         func_476468
    ctx->pc = 0x5BE7E8u;
    SET_GPR_U32(ctx, 31, 0x5BE7F0u);
    ctx->pc = 0x5BE7ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BE7E8u;
    // 0x5be7ec: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x476468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x476468u, 0x5BE7E8u, 0x5BE7F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BE7F0u;
label_5be7f0:
    // 0x5be7f0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5BE7F0u;
    {
        const bool branch_taken_0x5be7f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5be7f0) {
            ctx->pc = 0x5BE808u;
            goto label_5be808;
        }
    }
    ctx->pc = 0x5BE7F8u;
    // 0x5be7f8: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x5be7f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x5be7fc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5be7fcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5be800: 0x0  nop
    ctx->pc = 0x5be800u;
    // NOP
    // 0x5be804: 0x4600a501  sub.s       $f20, $f20, $f0
    ctx->pc = 0x5be804u;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
label_5be808:
    // 0x5be808: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5BE808u;
    SET_GPR_U32(ctx, 31, 0x5BE810u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5BE808u, 0x5BE810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BE810u;
label_5be810:
    // 0x5be810: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5be810u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5be814: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x5be814u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5be818: 0xc11d91a  jal         func_476468
    ctx->pc = 0x5BE818u;
    SET_GPR_U32(ctx, 31, 0x5BE820u);
    ctx->pc = 0x5BE81Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BE818u;
    // 0x5be81c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x476468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x476468u, 0x5BE818u, 0x5BE820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BE820u;
label_5be820:
    // 0x5be820: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5BE820u;
    {
        const bool branch_taken_0x5be820 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5be820) {
            ctx->pc = 0x5BE838u;
            goto label_5be838;
        }
    }
    ctx->pc = 0x5BE828u;
    // 0x5be828: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x5be828u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x5be82c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5be82cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5be830: 0x0  nop
    ctx->pc = 0x5be830u;
    // NOP
    // 0x5be834: 0x4600a500  add.s       $f20, $f20, $f0
    ctx->pc = 0x5be834u;
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
label_5be838:
    // 0x5be838: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x5be838u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x5be83c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5be83cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5be840: 0x0  nop
    ctx->pc = 0x5be840u;
    // NOP
    // 0x5be844: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x5be844u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5be848: 0x0  nop
    ctx->pc = 0x5be848u;
    // NOP
    // 0x5be84c: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x5BE84Cu;
    {
        const bool branch_taken_0x5be84c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x5be84c) {
            ctx->pc = 0x5BE850u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5BE84Cu;
            // 0x5be850: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
            ctx->f[20] = FPU_MOV_S(ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x5BE854u;
            goto label_5be854;
        }
    }
    ctx->pc = 0x5BE854u;
label_5be854:
    // 0x5be854: 0xc1782a8  jal         func_5E0AA0
    ctx->pc = 0x5BE854u;
    SET_GPR_U32(ctx, 31, 0x5BE85Cu);
    ctx->pc = 0x5BE858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BE854u;
    // 0x5be858: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AA0u, 0x5BE854u, 0x5BE85Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BE85Cu;
label_5be85c:
    // 0x5be85c: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x5BE85Cu;
    SET_GPR_U32(ctx, 31, 0x5BE864u);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x5BE85Cu, 0x5BE864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BE864u;
label_5be864:
    // 0x5be864: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x5be864u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x5be868: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x5BE868u;
    {
        const bool branch_taken_0x5be868 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5BE86Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BE868u;
        // 0x5be86c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5be868) {
            ctx->pc = 0x5BE884u;
            goto label_5be884;
        }
    }
    ctx->pc = 0x5BE870u;
    // 0x5be870: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x5be870u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x5be874: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5be874u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5be878: 0xc1782a8  jal         func_5E0AA0
    ctx->pc = 0x5BE878u;
    SET_GPR_U32(ctx, 31, 0x5BE880u);
    ctx->pc = 0x5E0AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AA0u, 0x5BE878u, 0x5BE880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BE880u;
label_5be880:
    // 0x5be880: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5be880u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_5be884:
    // 0x5be884: 0xc16f7c8  jal         func_5BDF20
    ctx->pc = 0x5BE884u;
    SET_GPR_U32(ctx, 31, 0x5BE88Cu);
    ctx->pc = 0x5BE888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BE884u;
    // 0x5be888: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5BDF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5BDF20u, 0x5BE884u, 0x5BE88Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BE88Cu;
label_5be88c:
    // 0x5be88c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x5be88cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x5be890: 0x8c42e060  lw          $v0, -0x1FA0($v0)
    ctx->pc = 0x5be890u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E060u));
    // 0x5be894: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5BE894u;
    {
        const bool branch_taken_0x5be894 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BE898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BE894u;
        // 0x5be898: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5be894) {
            ctx->pc = 0x5BE8ACu;
            goto label_5be8ac;
        }
    }
    ctx->pc = 0x5BE89Cu;
    // 0x5be89c: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x5BE89Cu;
    SET_GPR_U32(ctx, 31, 0x5BE8A4u);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x5BE89Cu, 0x5BE8A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BE8A4u;
label_5be8a4:
    // 0x5be8a4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5BE8A4u;
    {
        const bool branch_taken_0x5be8a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BE8A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BE8A4u;
        // 0x5be8a8: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5be8a4) {
            ctx->pc = 0x5BE8B0u;
            goto label_5be8b0;
        }
    }
    ctx->pc = 0x5BE8ACu;
label_5be8ac:
    // 0x5be8ac: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x5be8acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_5be8b0:
    // 0x5be8b0: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5BE8B0u;
    {
        const bool branch_taken_0x5be8b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5be8b0) {
            ctx->pc = 0x5BE8D8u;
            goto label_5be8d8;
        }
    }
    ctx->pc = 0x5BE8B8u;
    // 0x5be8b8: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x5be8b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x5be8bc: 0x30420200  andi        $v0, $v0, 0x200
    ctx->pc = 0x5be8bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)512);
    // 0x5be8c0: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5BE8C0u;
    {
        const bool branch_taken_0x5be8c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5be8c0) {
            ctx->pc = 0x5BE8D0u;
            goto label_5be8d0;
        }
    }
    ctx->pc = 0x5BE8C8u;
    // 0x5be8c8: 0x16350003  bne         $s1, $s5, . + 4 + (0x3 << 2)
    ctx->pc = 0x5BE8C8u;
    {
        const bool branch_taken_0x5be8c8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 21));
        if (branch_taken_0x5be8c8) {
            ctx->pc = 0x5BE8D8u;
            goto label_5be8d8;
        }
    }
    ctx->pc = 0x5BE8D0u;
label_5be8d0:
    // 0x5be8d0: 0xc178442  jal         func_5E1108
    ctx->pc = 0x5BE8D0u;
    SET_GPR_U32(ctx, 31, 0x5BE8D8u);
    ctx->pc = 0x5BE8D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BE8D0u;
    // 0x5be8d4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1108u, 0x5BE8D0u, 0x5BE8D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BE8D8u;
label_5be8d8:
    // 0x5be8d8: 0xc16fd52  jal         func_5BF548
    ctx->pc = 0x5BE8D8u;
    SET_GPR_U32(ctx, 31, 0x5BE8E0u);
    ctx->pc = 0x5BE8DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BE8D8u;
    // 0x5be8dc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5BF548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5BF548u, 0x5BE8D8u, 0x5BE8E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BE8E0u;
label_5be8e0:
    // 0x5be8e0: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x5be8e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x5be8e4: 0x30420200  andi        $v0, $v0, 0x200
    ctx->pc = 0x5be8e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)512);
    // 0x5be8e8: 0x14400021  bnez        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x5BE8E8u;
    {
        const bool branch_taken_0x5be8e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5be8e8) {
            ctx->pc = 0x5BE970u;
            goto label_5be970;
        }
    }
    ctx->pc = 0x5BE8F0u;
    // 0x5be8f0: 0xc176c18  jal         func_5DB060
    ctx->pc = 0x5BE8F0u;
    SET_GPR_U32(ctx, 31, 0x5BE8F8u);
    ctx->pc = 0x5DB060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DB060u, 0x5BE8F0u, 0x5BE8F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BE8F8u;
label_5be8f8:
    // 0x5be8f8: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x5be8f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x5be8fc: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5BE8FCu;
    {
        const bool branch_taken_0x5be8fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5be8fc) {
            ctx->pc = 0x5BE920u;
            goto label_5be920;
        }
    }
    ctx->pc = 0x5BE904u;
    // 0x5be904: 0xc11b7e0  jal         func_46DF80
    ctx->pc = 0x5BE904u;
    SET_GPR_U32(ctx, 31, 0x5BE90Cu);
    ctx->pc = 0x46DF80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46DF80u, 0x5BE904u, 0x5BE90Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BE90Cu;
label_5be90c:
    // 0x5be90c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5BE90Cu;
    {
        const bool branch_taken_0x5be90c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5BE910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BE90Cu;
        // 0x5be910: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5be90c) {
            ctx->pc = 0x5BE920u;
            goto label_5be920;
        }
    }
    ctx->pc = 0x5BE914u;
    // 0x5be914: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x5be914u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5be918: 0xc11e48e  jal         func_479238
    ctx->pc = 0x5BE918u;
    SET_GPR_U32(ctx, 31, 0x5BE920u);
    ctx->pc = 0x5BE91Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BE918u;
    // 0x5be91c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x479238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x479238u, 0x5BE918u, 0x5BE920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BE920u;
label_5be920:
    // 0x5be920: 0xc123d14  jal         func_48F450
    ctx->pc = 0x5BE920u;
    SET_GPR_U32(ctx, 31, 0x5BE928u);
    ctx->pc = 0x5BE924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BE920u;
    // 0x5be924: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F450u, 0x5BE920u, 0x5BE928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BE928u;
label_5be928:
    // 0x5be928: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x5BE928u;
    {
        const bool branch_taken_0x5be928 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5be928) {
            ctx->pc = 0x5BE960u;
            goto label_5be960;
        }
    }
    ctx->pc = 0x5BE930u;
    // 0x5be930: 0xc175e6a  jal         func_5D79A8
    ctx->pc = 0x5BE930u;
    SET_GPR_U32(ctx, 31, 0x5BE938u);
    ctx->pc = 0x5BE934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BE930u;
    // 0x5be934: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D79A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D79A8u, 0x5BE930u, 0x5BE938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BE938u;
label_5be938:
    // 0x5be938: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x5BE938u;
    {
        const bool branch_taken_0x5be938 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5be938) {
            ctx->pc = 0x5BE978u;
            goto label_5be978;
        }
    }
    ctx->pc = 0x5BE940u;
    // 0x5be940: 0xc175e6a  jal         func_5D79A8
    ctx->pc = 0x5BE940u;
    SET_GPR_U32(ctx, 31, 0x5BE948u);
    ctx->pc = 0x5BE944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BE940u;
    // 0x5be944: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D79A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D79A8u, 0x5BE940u, 0x5BE948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BE948u;
label_5be948:
    // 0x5be948: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x5BE948u;
    {
        const bool branch_taken_0x5be948 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5be948) {
            ctx->pc = 0x5BE978u;
            goto label_5be978;
        }
    }
    ctx->pc = 0x5BE950u;
    // 0x5be950: 0xc155f60  jal         func_557D80
    ctx->pc = 0x5BE950u;
    SET_GPR_U32(ctx, 31, 0x5BE958u);
    ctx->pc = 0x5BE954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BE950u;
    // 0x5be954: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x557D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x557D80u, 0x5BE950u, 0x5BE958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BE958u;
label_5be958:
    // 0x5be958: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x5BE958u;
    {
        const bool branch_taken_0x5be958 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5be958) {
            ctx->pc = 0x5BE978u;
            goto label_5be978;
        }
    }
    ctx->pc = 0x5BE960u;
label_5be960:
    // 0x5be960: 0xc155f64  jal         func_557D90
    ctx->pc = 0x5BE960u;
    SET_GPR_U32(ctx, 31, 0x5BE968u);
    ctx->pc = 0x5BE964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BE960u;
    // 0x5be964: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x557D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x557D90u, 0x5BE960u, 0x5BE968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BE968u;
label_5be968:
    // 0x5be968: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x5BE968u;
    {
        const bool branch_taken_0x5be968 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5be968) {
            ctx->pc = 0x5BE978u;
            goto label_5be978;
        }
    }
    ctx->pc = 0x5BE970u;
label_5be970:
    // 0x5be970: 0xc155f64  jal         func_557D90
    ctx->pc = 0x5BE970u;
    SET_GPR_U32(ctx, 31, 0x5BE978u);
    ctx->pc = 0x5BE974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BE970u;
    // 0x5be974: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x557D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x557D90u, 0x5BE970u, 0x5BE978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BE978u;
label_5be978:
    // 0x5be978: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x5BE978u;
    SET_GPR_U32(ctx, 31, 0x5BE980u);
    ctx->pc = 0x5BE97Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BE978u;
    // 0x5be97c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x5BE978u, 0x5BE980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BE980u;
label_5be980:
    // 0x5be980: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x5be980u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x5be984: 0x1043001d  beq         $v0, $v1, . + 4 + (0x1D << 2)
    ctx->pc = 0x5BE984u;
    {
        const bool branch_taken_0x5be984 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x5be984) {
            ctx->pc = 0x5BE9FCu;
            goto label_5be9fc;
        }
    }
    ctx->pc = 0x5BE98Cu;
    // 0x5be98c: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x5BE98Cu;
    SET_GPR_U32(ctx, 31, 0x5BE994u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x5BE98Cu, 0x5BE994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BE994u;
label_5be994:
    // 0x5be994: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x5be994u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x5be998: 0x3c0141f0  lui         $at, 0x41F0
    ctx->pc = 0x5be998u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16880 << 16));
    // 0x5be99c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5be99cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5be9a0: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x5be9a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x5be9a4: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x5be9a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x5be9a8: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x5be9a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
    // 0x5be9ac: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x5be9acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    // 0x5be9b0: 0xc7a00034  lwc1        $f0, 0x34($sp)
    ctx->pc = 0x5be9b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5be9b4: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x5be9b4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5be9b8: 0x0  nop
    ctx->pc = 0x5be9b8u;
    // NOP
    // 0x5be9bc: 0x4500000f  bc1f        . + 4 + (0xF << 2)
    ctx->pc = 0x5BE9BCu;
    {
        const bool branch_taken_0x5be9bc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5be9bc) {
            ctx->pc = 0x5BE9FCu;
            goto label_5be9fc;
        }
    }
    ctx->pc = 0x5BE9C4u;
    // 0x5be9c4: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x5BE9C4u;
    SET_GPR_U32(ctx, 31, 0x5BE9CCu);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x5BE9C4u, 0x5BE9CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BE9CCu;
label_5be9cc:
    // 0x5be9cc: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x5be9ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x5be9d0: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x5be9d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x5be9d4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5be9d4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5be9d8: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x5be9d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x5be9dc: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x5be9dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x5be9e0: 0xafa30040  sw          $v1, 0x40($sp)
    ctx->pc = 0x5be9e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 3));
    // 0x5be9e4: 0xafa20044  sw          $v0, 0x44($sp)
    ctx->pc = 0x5be9e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
    // 0x5be9e8: 0xc7a00044  lwc1        $f0, 0x44($sp)
    ctx->pc = 0x5be9e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5be9ec: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5be9ecu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5be9f0: 0x0  nop
    ctx->pc = 0x5be9f0u;
    // NOP
    // 0x5be9f4: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x5BE9F4u;
    {
        const bool branch_taken_0x5be9f4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x5be9f4) {
            ctx->pc = 0x5BE9F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5BE9F4u;
            // 0x5be9f8: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5BE9FCu;
            goto label_5be9fc;
        }
    }
    ctx->pc = 0x5BE9FCu;
label_5be9fc:
    // 0x5be9fc: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5BE9FCu;
    {
        const bool branch_taken_0x5be9fc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BEA00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BE9FCu;
        // 0x5bea00: 0x8f8208f0  lw          $v0, 0x8F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5be9fc) {
            ctx->pc = 0x5BEA20u;
            goto label_5bea20;
        }
    }
    ctx->pc = 0x5BEA04u;
    // 0x5bea04: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5BEA04u;
    SET_GPR_U32(ctx, 31, 0x5BEA0Cu);
    ctx->pc = 0x5BEA08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BEA04u;
    // 0x5bea08: 0x8f90982c  lw          $s0, -0x67D4($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940716)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5BEA04u, 0x5BEA0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BEA0Cu;
label_5bea0c:
    // 0x5bea0c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5bea0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bea10: 0xc16c3c2  jal         func_5B0F08
    ctx->pc = 0x5BEA10u;
    SET_GPR_U32(ctx, 31, 0x5BEA18u);
    ctx->pc = 0x5BEA14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BEA10u;
    // 0x5bea14: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B0F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B0F08u, 0x5BEA10u, 0x5BEA18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BEA18u;
label_5bea18:
    // 0x5bea18: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x5bea18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x5bea1c: 0x8c42e060  lw          $v0, -0x1FA0($v0)
    ctx->pc = 0x5bea1cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E060u));
label_5bea20:
    // 0x5bea20: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5BEA20u;
    {
        const bool branch_taken_0x5bea20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BEA24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BEA20u;
        // 0x5bea24: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bea20) {
            ctx->pc = 0x5BEA38u;
            goto label_5bea38;
        }
    }
    ctx->pc = 0x5BEA28u;
    // 0x5bea28: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x5BEA28u;
    SET_GPR_U32(ctx, 31, 0x5BEA30u);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x5BEA28u, 0x5BEA30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BEA30u;
label_5bea30:
    // 0x5bea30: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5BEA30u;
    {
        const bool branch_taken_0x5bea30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BEA34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BEA30u;
        // 0x5bea34: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bea30) {
            ctx->pc = 0x5BEA3Cu;
            goto label_5bea3c;
        }
    }
    ctx->pc = 0x5BEA38u;
label_5bea38:
    // 0x5bea38: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x5bea38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_5bea3c:
    // 0x5bea3c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5BEA3Cu;
    {
        const bool branch_taken_0x5bea3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5bea3c) {
            ctx->pc = 0x5BEA4Cu;
            goto label_5bea4c;
        }
    }
    ctx->pc = 0x5BEA44u;
    // 0x5bea44: 0xc1537b4  jal         func_54DED0
    ctx->pc = 0x5BEA44u;
    SET_GPR_U32(ctx, 31, 0x5BEA4Cu);
    ctx->pc = 0x5BEA48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BEA44u;
    // 0x5bea48: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54DED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54DED0u, 0x5BEA44u, 0x5BEA4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BEA4Cu;
label_5bea4c:
    // 0x5bea4c: 0xc175c6c  jal         func_5D71B0
    ctx->pc = 0x5BEA4Cu;
    SET_GPR_U32(ctx, 31, 0x5BEA54u);
    ctx->pc = 0x5BEA50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BEA4Cu;
    // 0x5bea50: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D71B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D71B0u, 0x5BEA4Cu, 0x5BEA54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BEA54u;
label_5bea54:
    // 0x5bea54: 0xc11d8d4  jal         func_476350
    ctx->pc = 0x5BEA54u;
    SET_GPR_U32(ctx, 31, 0x5BEA5Cu);
    ctx->pc = 0x476350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x476350u, 0x5BEA54u, 0x5BEA5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BEA5Cu;
label_5bea5c:
    // 0x5bea5c: 0xc155b3c  jal         func_556CF0
    ctx->pc = 0x5BEA5Cu;
    SET_GPR_U32(ctx, 31, 0x5BEA64u);
    ctx->pc = 0x556CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x556CF0u, 0x5BEA5Cu, 0x5BEA64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BEA64u;
label_5bea64:
    // 0x5bea64: 0xc123caa  jal         func_48F2A8
    ctx->pc = 0x5BEA64u;
    SET_GPR_U32(ctx, 31, 0x5BEA6Cu);
    ctx->pc = 0x48F2A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F2A8u, 0x5BEA64u, 0x5BEA6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BEA6Cu;
label_5bea6c:
    // 0x5bea6c: 0xc155c56  jal         func_557158
    ctx->pc = 0x5BEA6Cu;
    SET_GPR_U32(ctx, 31, 0x5BEA74u);
    ctx->pc = 0x5BEA70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BEA6Cu;
    // 0x5bea70: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x557158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x557158u, 0x5BEA6Cu, 0x5BEA74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BEA74u;
label_5bea74:
    // 0x5bea74: 0xc158716  jal         func_561C58
    ctx->pc = 0x5BEA74u;
    SET_GPR_U32(ctx, 31, 0x5BEA7Cu);
    ctx->pc = 0x561C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x561C58u, 0x5BEA74u, 0x5BEA7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BEA7Cu;
label_5bea7c:
    // 0x5bea7c: 0xc176c14  jal         func_5DB050
    ctx->pc = 0x5BEA7Cu;
    SET_GPR_U32(ctx, 31, 0x5BEA84u);
    ctx->pc = 0x5DB050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DB050u, 0x5BEA7Cu, 0x5BEA84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BEA84u;
label_5bea84:
    // 0x5bea84: 0xc158666  jal         func_561998
    ctx->pc = 0x5BEA84u;
    SET_GPR_U32(ctx, 31, 0x5BEA8Cu);
    ctx->pc = 0x561998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x561998u, 0x5BEA84u, 0x5BEA8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BEA8Cu;
label_5bea8c:
    // 0x5bea8c: 0xc17853a  jal         func_5E14E8
    ctx->pc = 0x5BEA8Cu;
    SET_GPR_U32(ctx, 31, 0x5BEA94u);
    ctx->pc = 0x5E14E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E14E8u, 0x5BEA8Cu, 0x5BEA94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BEA94u;
label_5bea94:
    // 0x5bea94: 0xc16ced8  jal         func_5B3B60
    ctx->pc = 0x5BEA94u;
    SET_GPR_U32(ctx, 31, 0x5BEA9Cu);
    ctx->pc = 0x5BEA98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BEA94u;
    // 0x5bea98: 0x8f849830  lw          $a0, -0x67D0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940720)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B3B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B3B60u, 0x5BEA94u, 0x5BEA9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BEA9Cu;
label_5bea9c:
    // 0x5bea9c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5bea9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5beaa0: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x5beaa0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x5beaa4: 0x8c63a50c  lw          $v1, -0x5AF4($v1)
    ctx->pc = 0x5beaa4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x5beaa8: 0xa38298cc  sb          $v0, -0x6734($gp)
    ctx->pc = 0x5beaa8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294940876), (uint8_t)GPR_U32(ctx, 2));
    // 0x5beaac: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x5BEAACu;
    {
        const bool branch_taken_0x5beaac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BEAB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BEAACu;
        // 0x5beab0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5beaac) {
            ctx->pc = 0x5BEAC0u;
            goto label_5beac0;
        }
    }
    ctx->pc = 0x5BEAB4u;
    // 0x5beab4: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x5beab4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5beab8: 0x2442fffd  addiu       $v0, $v0, -0x3
    ctx->pc = 0x5beab8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967293));
    // 0x5beabc: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x5beabcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_5beac0:
    // 0x5beac0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5BEAC0u;
    {
        const bool branch_taken_0x5beac0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BEAC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BEAC0u;
        // 0x5beac4: 0x8f84145c  lw          $a0, 0x145C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5212)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5beac0) {
            ctx->pc = 0x5BEAD0u;
            goto label_5bead0;
        }
    }
    ctx->pc = 0x5BEAC8u;
    // 0x5beac8: 0xc1d1d96  jal         func_747658
    ctx->pc = 0x5BEAC8u;
    SET_GPR_U32(ctx, 31, 0x5BEAD0u);
    ctx->pc = 0x5BEACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BEAC8u;
    // 0x5beacc: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x747658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x747658u, 0x5BEAC8u, 0x5BEAD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BEAD0u;
label_5bead0:
    // 0x5bead0: 0xc1bde74  jal         func_6F79D0
    ctx->pc = 0x5BEAD0u;
    SET_GPR_U32(ctx, 31, 0x5BEAD8u);
    ctx->pc = 0x6F79D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F79D0u, 0x5BEAD0u, 0x5BEAD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BEAD8u;
label_5bead8:
    // 0x5bead8: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5BEAD8u;
    {
        const bool branch_taken_0x5bead8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BEADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BEAD8u;
        // 0x5beadc: 0x7bb000c0  lq          $s0, 0xC0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bead8) {
            ctx->pc = 0x5BEAFCu;
            goto label_5beafc;
        }
    }
    ctx->pc = 0x5BEAE0u;
    // 0x5beae0: 0xc14d2e4  jal         func_534B90
    ctx->pc = 0x5BEAE0u;
    SET_GPR_U32(ctx, 31, 0x5BEAE8u);
    ctx->pc = 0x534B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x534B90u, 0x5BEAE0u, 0x5BEAE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BEAE8u;
label_5beae8:
    // 0x5beae8: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5BEAE8u;
    {
        const bool branch_taken_0x5beae8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5BEAECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BEAE8u;
        // 0x5beaec: 0x7bb000c0  lq          $s0, 0xC0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5beae8) {
            ctx->pc = 0x5BEAFCu;
            goto label_5beafc;
        }
    }
    ctx->pc = 0x5BEAF0u;
    // 0x5beaf0: 0xc14d25c  jal         func_534970
    ctx->pc = 0x5BEAF0u;
    SET_GPR_U32(ctx, 31, 0x5BEAF8u);
    ctx->pc = 0x534970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x534970u, 0x5BEAF0u, 0x5BEAF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BEAF8u;
label_5beaf8:
    // 0x5beaf8: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x5beaf8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_5beafc:
    // 0x5beafc: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x5beafcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x5beb00: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x5beb00u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x5beb04: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x5beb04u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x5beb08: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x5beb08u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5beb0c: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x5beb0cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5beb10: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x5beb10u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5beb14: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x5beb14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5beb18: 0xc7b400d0  lwc1        $f20, 0xD0($sp)
    ctx->pc = 0x5beb18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5beb1c: 0x3e00008  jr          $ra
    ctx->pc = 0x5BEB1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5BEB20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BEB1Cu;
        // 0x5beb20: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5BEB1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5BEB24u;
    // 0x5beb24: 0x0  nop
    ctx->pc = 0x5beb24u;
    // NOP
}
