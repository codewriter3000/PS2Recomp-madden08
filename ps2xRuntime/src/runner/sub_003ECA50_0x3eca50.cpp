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

// Function: sub_003ECA50
// Address: 0x3eca50 - 0x3ece18
void sub_003ECA50_0x3eca50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003ECA50_0x3eca50");
#endif

    switch (ctx->pc) {
        case 0x3eca50u: goto label_3eca50;
        case 0x3eca54u: goto label_3eca54;
        case 0x3eca58u: goto label_3eca58;
        case 0x3eca5cu: goto label_3eca5c;
        case 0x3eca60u: goto label_3eca60;
        case 0x3eca64u: goto label_3eca64;
        case 0x3eca68u: goto label_3eca68;
        case 0x3eca6cu: goto label_3eca6c;
        case 0x3eca70u: goto label_3eca70;
        case 0x3eca74u: goto label_3eca74;
        case 0x3eca78u: goto label_3eca78;
        case 0x3eca7cu: goto label_3eca7c;
        case 0x3eca80u: goto label_3eca80;
        case 0x3eca84u: goto label_3eca84;
        case 0x3eca88u: goto label_3eca88;
        case 0x3eca8cu: goto label_3eca8c;
        case 0x3eca90u: goto label_3eca90;
        case 0x3eca94u: goto label_3eca94;
        case 0x3eca98u: goto label_3eca98;
        case 0x3eca9cu: goto label_3eca9c;
        case 0x3ecaa0u: goto label_3ecaa0;
        case 0x3ecaa4u: goto label_3ecaa4;
        case 0x3ecaa8u: goto label_3ecaa8;
        case 0x3ecaacu: goto label_3ecaac;
        case 0x3ecab0u: goto label_3ecab0;
        case 0x3ecab4u: goto label_3ecab4;
        case 0x3ecab8u: goto label_3ecab8;
        case 0x3ecabcu: goto label_3ecabc;
        case 0x3ecac0u: goto label_3ecac0;
        case 0x3ecac4u: goto label_3ecac4;
        case 0x3ecac8u: goto label_3ecac8;
        case 0x3ecaccu: goto label_3ecacc;
        case 0x3ecad0u: goto label_3ecad0;
        case 0x3ecad4u: goto label_3ecad4;
        case 0x3ecad8u: goto label_3ecad8;
        case 0x3ecadcu: goto label_3ecadc;
        case 0x3ecae0u: goto label_3ecae0;
        case 0x3ecae4u: goto label_3ecae4;
        case 0x3ecae8u: goto label_3ecae8;
        case 0x3ecaecu: goto label_3ecaec;
        case 0x3ecaf0u: goto label_3ecaf0;
        case 0x3ecaf4u: goto label_3ecaf4;
        case 0x3ecaf8u: goto label_3ecaf8;
        case 0x3ecafcu: goto label_3ecafc;
        case 0x3ecb00u: goto label_3ecb00;
        case 0x3ecb04u: goto label_3ecb04;
        case 0x3ecb08u: goto label_3ecb08;
        case 0x3ecb0cu: goto label_3ecb0c;
        case 0x3ecb10u: goto label_3ecb10;
        case 0x3ecb14u: goto label_3ecb14;
        case 0x3ecb18u: goto label_3ecb18;
        case 0x3ecb1cu: goto label_3ecb1c;
        case 0x3ecb20u: goto label_3ecb20;
        case 0x3ecb24u: goto label_3ecb24;
        case 0x3ecb28u: goto label_3ecb28;
        case 0x3ecb2cu: goto label_3ecb2c;
        case 0x3ecb30u: goto label_3ecb30;
        case 0x3ecb34u: goto label_3ecb34;
        case 0x3ecb38u: goto label_3ecb38;
        case 0x3ecb3cu: goto label_3ecb3c;
        case 0x3ecb40u: goto label_3ecb40;
        case 0x3ecb44u: goto label_3ecb44;
        case 0x3ecb48u: goto label_3ecb48;
        case 0x3ecb4cu: goto label_3ecb4c;
        case 0x3ecb50u: goto label_3ecb50;
        case 0x3ecb54u: goto label_3ecb54;
        case 0x3ecb58u: goto label_3ecb58;
        case 0x3ecb5cu: goto label_3ecb5c;
        case 0x3ecb60u: goto label_3ecb60;
        case 0x3ecb64u: goto label_3ecb64;
        case 0x3ecb68u: goto label_3ecb68;
        case 0x3ecb6cu: goto label_3ecb6c;
        case 0x3ecb70u: goto label_3ecb70;
        case 0x3ecb74u: goto label_3ecb74;
        case 0x3ecb78u: goto label_3ecb78;
        case 0x3ecb7cu: goto label_3ecb7c;
        case 0x3ecb80u: goto label_3ecb80;
        case 0x3ecb84u: goto label_3ecb84;
        case 0x3ecb88u: goto label_3ecb88;
        case 0x3ecb8cu: goto label_3ecb8c;
        case 0x3ecb90u: goto label_3ecb90;
        case 0x3ecb94u: goto label_3ecb94;
        case 0x3ecb98u: goto label_3ecb98;
        case 0x3ecb9cu: goto label_3ecb9c;
        case 0x3ecba0u: goto label_3ecba0;
        case 0x3ecba4u: goto label_3ecba4;
        case 0x3ecba8u: goto label_3ecba8;
        case 0x3ecbacu: goto label_3ecbac;
        case 0x3ecbb0u: goto label_3ecbb0;
        case 0x3ecbb4u: goto label_3ecbb4;
        case 0x3ecbb8u: goto label_3ecbb8;
        case 0x3ecbbcu: goto label_3ecbbc;
        case 0x3ecbc0u: goto label_3ecbc0;
        case 0x3ecbc4u: goto label_3ecbc4;
        case 0x3ecbc8u: goto label_3ecbc8;
        case 0x3ecbccu: goto label_3ecbcc;
        case 0x3ecbd0u: goto label_3ecbd0;
        case 0x3ecbd4u: goto label_3ecbd4;
        case 0x3ecbd8u: goto label_3ecbd8;
        case 0x3ecbdcu: goto label_3ecbdc;
        case 0x3ecbe0u: goto label_3ecbe0;
        case 0x3ecbe4u: goto label_3ecbe4;
        case 0x3ecbe8u: goto label_3ecbe8;
        case 0x3ecbecu: goto label_3ecbec;
        case 0x3ecbf0u: goto label_3ecbf0;
        case 0x3ecbf4u: goto label_3ecbf4;
        case 0x3ecbf8u: goto label_3ecbf8;
        case 0x3ecbfcu: goto label_3ecbfc;
        case 0x3ecc00u: goto label_3ecc00;
        case 0x3ecc04u: goto label_3ecc04;
        case 0x3ecc08u: goto label_3ecc08;
        case 0x3ecc0cu: goto label_3ecc0c;
        case 0x3ecc10u: goto label_3ecc10;
        case 0x3ecc14u: goto label_3ecc14;
        case 0x3ecc18u: goto label_3ecc18;
        case 0x3ecc1cu: goto label_3ecc1c;
        case 0x3ecc20u: goto label_3ecc20;
        case 0x3ecc24u: goto label_3ecc24;
        case 0x3ecc28u: goto label_3ecc28;
        case 0x3ecc2cu: goto label_3ecc2c;
        case 0x3ecc30u: goto label_3ecc30;
        case 0x3ecc34u: goto label_3ecc34;
        case 0x3ecc38u: goto label_3ecc38;
        case 0x3ecc3cu: goto label_3ecc3c;
        case 0x3ecc40u: goto label_3ecc40;
        case 0x3ecc44u: goto label_3ecc44;
        case 0x3ecc48u: goto label_3ecc48;
        case 0x3ecc4cu: goto label_3ecc4c;
        case 0x3ecc50u: goto label_3ecc50;
        case 0x3ecc54u: goto label_3ecc54;
        case 0x3ecc58u: goto label_3ecc58;
        case 0x3ecc5cu: goto label_3ecc5c;
        case 0x3ecc60u: goto label_3ecc60;
        case 0x3ecc64u: goto label_3ecc64;
        case 0x3ecc68u: goto label_3ecc68;
        case 0x3ecc6cu: goto label_3ecc6c;
        case 0x3ecc70u: goto label_3ecc70;
        case 0x3ecc74u: goto label_3ecc74;
        case 0x3ecc78u: goto label_3ecc78;
        case 0x3ecc7cu: goto label_3ecc7c;
        case 0x3ecc80u: goto label_3ecc80;
        case 0x3ecc84u: goto label_3ecc84;
        case 0x3ecc88u: goto label_3ecc88;
        case 0x3ecc8cu: goto label_3ecc8c;
        case 0x3ecc90u: goto label_3ecc90;
        case 0x3ecc94u: goto label_3ecc94;
        case 0x3ecc98u: goto label_3ecc98;
        case 0x3ecc9cu: goto label_3ecc9c;
        case 0x3ecca0u: goto label_3ecca0;
        case 0x3ecca4u: goto label_3ecca4;
        case 0x3ecca8u: goto label_3ecca8;
        case 0x3eccacu: goto label_3eccac;
        case 0x3eccb0u: goto label_3eccb0;
        case 0x3eccb4u: goto label_3eccb4;
        case 0x3eccb8u: goto label_3eccb8;
        case 0x3eccbcu: goto label_3eccbc;
        case 0x3eccc0u: goto label_3eccc0;
        case 0x3eccc4u: goto label_3eccc4;
        case 0x3eccc8u: goto label_3eccc8;
        case 0x3eccccu: goto label_3ecccc;
        case 0x3eccd0u: goto label_3eccd0;
        case 0x3eccd4u: goto label_3eccd4;
        case 0x3eccd8u: goto label_3eccd8;
        case 0x3eccdcu: goto label_3eccdc;
        case 0x3ecce0u: goto label_3ecce0;
        case 0x3ecce4u: goto label_3ecce4;
        case 0x3ecce8u: goto label_3ecce8;
        case 0x3eccecu: goto label_3eccec;
        case 0x3eccf0u: goto label_3eccf0;
        case 0x3eccf4u: goto label_3eccf4;
        case 0x3eccf8u: goto label_3eccf8;
        case 0x3eccfcu: goto label_3eccfc;
        case 0x3ecd00u: goto label_3ecd00;
        case 0x3ecd04u: goto label_3ecd04;
        case 0x3ecd08u: goto label_3ecd08;
        case 0x3ecd0cu: goto label_3ecd0c;
        case 0x3ecd10u: goto label_3ecd10;
        case 0x3ecd14u: goto label_3ecd14;
        case 0x3ecd18u: goto label_3ecd18;
        case 0x3ecd1cu: goto label_3ecd1c;
        case 0x3ecd20u: goto label_3ecd20;
        case 0x3ecd24u: goto label_3ecd24;
        case 0x3ecd28u: goto label_3ecd28;
        case 0x3ecd2cu: goto label_3ecd2c;
        case 0x3ecd30u: goto label_3ecd30;
        case 0x3ecd34u: goto label_3ecd34;
        case 0x3ecd38u: goto label_3ecd38;
        case 0x3ecd3cu: goto label_3ecd3c;
        case 0x3ecd40u: goto label_3ecd40;
        case 0x3ecd44u: goto label_3ecd44;
        case 0x3ecd48u: goto label_3ecd48;
        case 0x3ecd4cu: goto label_3ecd4c;
        case 0x3ecd50u: goto label_3ecd50;
        case 0x3ecd54u: goto label_3ecd54;
        case 0x3ecd58u: goto label_3ecd58;
        case 0x3ecd5cu: goto label_3ecd5c;
        case 0x3ecd60u: goto label_3ecd60;
        case 0x3ecd64u: goto label_3ecd64;
        case 0x3ecd68u: goto label_3ecd68;
        case 0x3ecd6cu: goto label_3ecd6c;
        case 0x3ecd70u: goto label_3ecd70;
        case 0x3ecd74u: goto label_3ecd74;
        case 0x3ecd78u: goto label_3ecd78;
        case 0x3ecd7cu: goto label_3ecd7c;
        case 0x3ecd80u: goto label_3ecd80;
        case 0x3ecd84u: goto label_3ecd84;
        case 0x3ecd88u: goto label_3ecd88;
        case 0x3ecd8cu: goto label_3ecd8c;
        case 0x3ecd90u: goto label_3ecd90;
        case 0x3ecd94u: goto label_3ecd94;
        case 0x3ecd98u: goto label_3ecd98;
        case 0x3ecd9cu: goto label_3ecd9c;
        case 0x3ecda0u: goto label_3ecda0;
        case 0x3ecda4u: goto label_3ecda4;
        case 0x3ecda8u: goto label_3ecda8;
        case 0x3ecdacu: goto label_3ecdac;
        case 0x3ecdb0u: goto label_3ecdb0;
        case 0x3ecdb4u: goto label_3ecdb4;
        case 0x3ecdb8u: goto label_3ecdb8;
        case 0x3ecdbcu: goto label_3ecdbc;
        case 0x3ecdc0u: goto label_3ecdc0;
        case 0x3ecdc4u: goto label_3ecdc4;
        case 0x3ecdc8u: goto label_3ecdc8;
        case 0x3ecdccu: goto label_3ecdcc;
        case 0x3ecdd0u: goto label_3ecdd0;
        case 0x3ecdd4u: goto label_3ecdd4;
        case 0x3ecdd8u: goto label_3ecdd8;
        case 0x3ecddcu: goto label_3ecddc;
        case 0x3ecde0u: goto label_3ecde0;
        case 0x3ecde4u: goto label_3ecde4;
        case 0x3ecde8u: goto label_3ecde8;
        case 0x3ecdecu: goto label_3ecdec;
        case 0x3ecdf0u: goto label_3ecdf0;
        case 0x3ecdf4u: goto label_3ecdf4;
        case 0x3ecdf8u: goto label_3ecdf8;
        case 0x3ecdfcu: goto label_3ecdfc;
        case 0x3ece00u: goto label_3ece00;
        case 0x3ece04u: goto label_3ece04;
        case 0x3ece08u: goto label_3ece08;
        case 0x3ece0cu: goto label_3ece0c;
        case 0x3ece10u: goto label_3ece10;
        case 0x3ece14u: goto label_3ece14;
        default: break;
    }

    ctx->pc = 0x3eca50u;

label_3eca50:
    // 0x3eca50: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x3eca50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
label_3eca54:
    // 0x3eca54: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x3eca54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
label_3eca58:
    // 0x3eca58: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x3eca58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
label_3eca5c:
    // 0x3eca5c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3eca5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3eca60:
    // 0x3eca60: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x3eca60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
label_3eca64:
    // 0x3eca64: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x3eca64u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3eca68:
    // 0x3eca68: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x3eca68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
label_3eca6c:
    // 0x3eca6c: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x3eca6cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3eca70:
    // 0x3eca70: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x3eca70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
label_3eca74:
    // 0x3eca74: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x3eca74u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_3eca78:
    // 0x3eca78: 0x7fb60080  sq          $s6, 0x80($sp)
    ctx->pc = 0x3eca78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 22));
label_3eca7c:
    // 0x3eca7c: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x3eca7cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_3eca80:
    // 0x3eca80: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x3eca80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
label_3eca84:
    // 0x3eca84: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x3eca84u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3eca88:
    // 0x3eca88: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x3eca88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
label_3eca8c:
    // 0x3eca8c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3eca8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3eca90:
    // 0x3eca90: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3eca90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3eca94:
    // 0x3eca94: 0xc1eb53a  jal         func_7AD4E8
label_3eca98:
    if (ctx->pc == 0x3ECA98u) {
        ctx->pc = 0x3ECA98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ECA94u;
        // 0x3eca98: 0x24060024  addiu       $a2, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ECA9Cu;
        goto label_3eca9c;
    }
    ctx->pc = 0x3ECA94u;
    SET_GPR_U32(ctx, 31, 0x3ECA9Cu);
    ctx->pc = 0x3ECA98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ECA94u;
    // 0x3eca98: 0x24060024  addiu       $a2, $zero, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3ECA94u, 0x3ECA9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ECA9Cu;
label_3eca9c:
    // 0x3eca9c: 0x124000c7  beqz        $s2, . + 4 + (0xC7 << 2)
label_3ecaa0:
    if (ctx->pc == 0x3ECAA0u) {
        ctx->pc = 0x3ECAA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ECA9Cu;
        // 0x3ecaa0: 0x2402fff8  addiu       $v0, $zero, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967288));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ECAA4u;
        goto label_3ecaa4;
    }
    ctx->pc = 0x3ECA9Cu;
    {
        const bool branch_taken_0x3eca9c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x3ECAA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ECA9Cu;
        // 0x3ecaa0: 0x2402fff8  addiu       $v0, $zero, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3eca9c) {
            ctx->pc = 0x3ECDBCu;
            goto label_3ecdbc;
        }
    }
    ctx->pc = 0x3ECAA4u;
label_3ecaa4:
    // 0x3ecaa4: 0x1a8000c5  blez        $s4, . + 4 + (0xC5 << 2)
label_3ecaa8:
    if (ctx->pc == 0x3ECAA8u) {
        ctx->pc = 0x3ECAA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ECAA4u;
        // 0x3ecaa8: 0x2402fffa  addiu       $v0, $zero, -0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967290));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ECAACu;
        goto label_3ecaac;
    }
    ctx->pc = 0x3ECAA4u;
    {
        const bool branch_taken_0x3ecaa4 = (GPR_S32(ctx, 20) <= 0);
        ctx->pc = 0x3ECAA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ECAA4u;
        // 0x3ecaa8: 0x2402fffa  addiu       $v0, $zero, -0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967290));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ecaa4) {
            ctx->pc = 0x3ECDBCu;
            goto label_3ecdbc;
        }
    }
    ctx->pc = 0x3ECAACu;
label_3ecaac:
    // 0x3ecaac: 0x526000c4  beql        $s3, $zero, . + 4 + (0xC4 << 2)
label_3ecab0:
    if (ctx->pc == 0x3ECAB0u) {
        ctx->pc = 0x3ECAB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ECAACu;
        // 0x3ecab0: 0x7bb000e0  lq          $s0, 0xE0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ECAB4u;
        goto label_3ecab4;
    }
    ctx->pc = 0x3ECAACu;
    {
        const bool branch_taken_0x3ecaac = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x3ecaac) {
            ctx->pc = 0x3ECAB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3ECAACu;
            // 0x3ecab0: 0x7bb000e0  lq          $s0, 0xE0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3ECDC0u;
            goto label_3ecdc0;
        }
    }
    ctx->pc = 0x3ECAB4u;
label_3ecab4:
    // 0x3ecab4: 0x16200003  bnez        $s1, . + 4 + (0x3 << 2)
label_3ecab8:
    if (ctx->pc == 0x3ECAB8u) {
        ctx->pc = 0x3ECAB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ECAB4u;
        // 0x3ecab8: 0x3c027e70  lui         $v0, 0x7E70 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32368 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ECABCu;
        goto label_3ecabc;
    }
    ctx->pc = 0x3ECAB4u;
    {
        const bool branch_taken_0x3ecab4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x3ECAB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ECAB4u;
        // 0x3ecab8: 0x3c027e70  lui         $v0, 0x7E70 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32368 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ecab4) {
            ctx->pc = 0x3ECAC4u;
            goto label_3ecac4;
        }
    }
    ctx->pc = 0x3ECABCu;
label_3ecabc:
    // 0x3ecabc: 0x100000bf  b           . + 4 + (0xBF << 2)
label_3ecac0:
    if (ctx->pc == 0x3ECAC0u) {
        ctx->pc = 0x3ECAC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ECABCu;
        // 0x3ecac0: 0x2402fffa  addiu       $v0, $zero, -0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967290));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ECAC4u;
        goto label_3ecac4;
    }
    ctx->pc = 0x3ECABCu;
    {
        const bool branch_taken_0x3ecabc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3ECAC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ECABCu;
        // 0x3ecac0: 0x2402fffa  addiu       $v0, $zero, -0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967290));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ecabc) {
            ctx->pc = 0x3ECDBCu;
            goto label_3ecdbc;
        }
    }
    ctx->pc = 0x3ECAC4u;
label_3ecac4:
    // 0x3ecac4: 0x34426374  ori         $v0, $v0, 0x6374
    ctx->pc = 0x3ecac4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25460);
label_3ecac8:
    // 0x3ecac8: 0x12020048  beq         $s0, $v0, . + 4 + (0x48 << 2)
label_3ecacc:
    if (ctx->pc == 0x3ECACCu) {
        ctx->pc = 0x3ECACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ECAC8u;
        // 0x3ecacc: 0x50102a  slt         $v0, $v0, $s0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ECAD0u;
        goto label_3ecad0;
    }
    ctx->pc = 0x3ECAC8u;
    {
        const bool branch_taken_0x3ecac8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x3ECACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ECAC8u;
        // 0x3ecacc: 0x50102a  slt         $v0, $v0, $s0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ecac8) {
            ctx->pc = 0x3ECBECu;
            goto label_3ecbec;
        }
    }
    ctx->pc = 0x3ECAD0u;
label_3ecad0:
    // 0x3ecad0: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
label_3ecad4:
    if (ctx->pc == 0x3ECAD4u) {
        ctx->pc = 0x3ECAD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ECAD0u;
        // 0x3ecad4: 0x3c027e73  lui         $v0, 0x7E73 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32371 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ECAD8u;
        goto label_3ecad8;
    }
    ctx->pc = 0x3ECAD0u;
    {
        const bool branch_taken_0x3ecad0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3ECAD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ECAD0u;
        // 0x3ecad4: 0x3c027e73  lui         $v0, 0x7E73 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32371 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ecad0) {
            ctx->pc = 0x3ECB28u;
            goto label_3ecb28;
        }
    }
    ctx->pc = 0x3ECAD8u;
label_3ecad8:
    // 0x3ecad8: 0x3c027e64  lui         $v0, 0x7E64
    ctx->pc = 0x3ecad8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32356 << 16));
label_3ecadc:
    // 0x3ecadc: 0x34426174  ori         $v0, $v0, 0x6174
    ctx->pc = 0x3ecadcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24948);
label_3ecae0:
    // 0x3ecae0: 0x12020039  beq         $s0, $v0, . + 4 + (0x39 << 2)
label_3ecae4:
    if (ctx->pc == 0x3ECAE4u) {
        ctx->pc = 0x3ECAE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ECAE0u;
        // 0x3ecae4: 0x50102a  slt         $v0, $v0, $s0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ECAE8u;
        goto label_3ecae8;
    }
    ctx->pc = 0x3ECAE0u;
    {
        const bool branch_taken_0x3ecae0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x3ECAE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ECAE0u;
        // 0x3ecae4: 0x50102a  slt         $v0, $v0, $s0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ecae0) {
            ctx->pc = 0x3ECBC8u;
            goto label_3ecbc8;
        }
    }
    ctx->pc = 0x3ECAE8u;
label_3ecae8:
    // 0x3ecae8: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
label_3ecaec:
    if (ctx->pc == 0x3ECAECu) {
        ctx->pc = 0x3ECAECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ECAE8u;
        // 0x3ecaec: 0x3c027e64  lui         $v0, 0x7E64 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32356 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ECAF0u;
        goto label_3ecaf0;
    }
    ctx->pc = 0x3ECAE8u;
    {
        const bool branch_taken_0x3ecae8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3ECAECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ECAE8u;
        // 0x3ecaec: 0x3c027e64  lui         $v0, 0x7E64 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32356 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ecae8) {
            ctx->pc = 0x3ECB08u;
            goto label_3ecb08;
        }
    }
    ctx->pc = 0x3ECAF0u;
label_3ecaf0:
    // 0x3ecaf0: 0x3c027e63  lui         $v0, 0x7E63
    ctx->pc = 0x3ecaf0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32355 << 16));
label_3ecaf4:
    // 0x3ecaf4: 0x34427572  ori         $v0, $v0, 0x7572
    ctx->pc = 0x3ecaf4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)30066);
label_3ecaf8:
    // 0x3ecaf8: 0x12020062  beq         $s0, $v0, . + 4 + (0x62 << 2)
label_3ecafc:
    if (ctx->pc == 0x3ECAFCu) {
        ctx->pc = 0x3ECAFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ECAF8u;
        // 0x3ecafc: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ECB00u;
        goto label_3ecb00;
    }
    ctx->pc = 0x3ECAF8u;
    {
        const bool branch_taken_0x3ecaf8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x3ECAFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ECAF8u;
        // 0x3ecafc: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ecaf8) {
            ctx->pc = 0x3ECC84u;
            goto label_3ecc84;
        }
    }
    ctx->pc = 0x3ECB00u;
label_3ecb00:
    // 0x3ecb00: 0x10000093  b           . + 4 + (0x93 << 2)
label_3ecb04:
    if (ctx->pc == 0x3ECB04u) {
        ctx->pc = 0x3ECB04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ECB00u;
        // 0x3ecb04: 0x8e420040  lw          $v0, 0x40($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ECB08u;
        goto label_3ecb08;
    }
    ctx->pc = 0x3ECB00u;
    {
        const bool branch_taken_0x3ecb00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3ECB04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ECB00u;
        // 0x3ecb04: 0x8e420040  lw          $v0, 0x40($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ecb00) {
            ctx->pc = 0x3ECD50u;
            goto label_3ecd50;
        }
    }
    ctx->pc = 0x3ECB08u;
label_3ecb08:
    // 0x3ecb08: 0x3442746d  ori         $v0, $v0, 0x746D
    ctx->pc = 0x3ecb08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29805);
label_3ecb0c:
    // 0x3ecb0c: 0x12020028  beq         $s0, $v0, . + 4 + (0x28 << 2)
label_3ecb10:
    if (ctx->pc == 0x3ECB10u) {
        ctx->pc = 0x3ECB10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ECB0Cu;
        // 0x3ecb10: 0x3c027e6e  lui         $v0, 0x7E6E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32366 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ECB14u;
        goto label_3ecb14;
    }
    ctx->pc = 0x3ECB0Cu;
    {
        const bool branch_taken_0x3ecb0c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x3ECB10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ECB0Cu;
        // 0x3ecb10: 0x3c027e6e  lui         $v0, 0x7E6E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32366 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ecb0c) {
            ctx->pc = 0x3ECBB0u;
            goto label_3ecbb0;
        }
    }
    ctx->pc = 0x3ECB14u;
label_3ecb14:
    // 0x3ecb14: 0x3442756d  ori         $v0, $v0, 0x756D
    ctx->pc = 0x3ecb14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)30061);
label_3ecb18:
    // 0x3ecb18: 0x12020017  beq         $s0, $v0, . + 4 + (0x17 << 2)
label_3ecb1c:
    if (ctx->pc == 0x3ECB1Cu) {
        ctx->pc = 0x3ECB1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ECB18u;
        // 0x3ecb1c: 0x2644000c  addiu       $a0, $s2, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ECB20u;
        goto label_3ecb20;
    }
    ctx->pc = 0x3ECB18u;
    {
        const bool branch_taken_0x3ecb18 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x3ECB1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ECB18u;
        // 0x3ecb1c: 0x2644000c  addiu       $a0, $s2, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ecb18) {
            ctx->pc = 0x3ECB78u;
            goto label_3ecb78;
        }
    }
    ctx->pc = 0x3ECB20u;
label_3ecb20:
    // 0x3ecb20: 0x1000008b  b           . + 4 + (0x8B << 2)
label_3ecb24:
    if (ctx->pc == 0x3ECB24u) {
        ctx->pc = 0x3ECB24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ECB20u;
        // 0x3ecb24: 0x8e420040  lw          $v0, 0x40($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ECB28u;
        goto label_3ecb28;
    }
    ctx->pc = 0x3ECB20u;
    {
        const bool branch_taken_0x3ecb20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3ECB24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ECB20u;
        // 0x3ecb24: 0x8e420040  lw          $v0, 0x40($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ecb20) {
            ctx->pc = 0x3ECD50u;
            goto label_3ecd50;
        }
    }
    ctx->pc = 0x3ECB28u;
label_3ecb28:
    // 0x3ecb28: 0x34426570  ori         $v0, $v0, 0x6570
    ctx->pc = 0x3ecb28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25968);
label_3ecb2c:
    // 0x3ecb2c: 0x12020011  beq         $s0, $v0, . + 4 + (0x11 << 2)
label_3ecb30:
    if (ctx->pc == 0x3ECB30u) {
        ctx->pc = 0x3ECB30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ECB2Cu;
        // 0x3ecb30: 0x50102a  slt         $v0, $v0, $s0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ECB34u;
        goto label_3ecb34;
    }
    ctx->pc = 0x3ECB2Cu;
    {
        const bool branch_taken_0x3ecb2c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x3ECB30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ECB2Cu;
        // 0x3ecb30: 0x50102a  slt         $v0, $v0, $s0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ecb2c) {
            ctx->pc = 0x3ECB74u;
            goto label_3ecb74;
        }
    }
    ctx->pc = 0x3ECB34u;
label_3ecb34:
    // 0x3ecb34: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
label_3ecb38:
    if (ctx->pc == 0x3ECB38u) {
        ctx->pc = 0x3ECB38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ECB34u;
        // 0x3ecb38: 0x3c027e73  lui         $v0, 0x7E73 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32371 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ECB3Cu;
        goto label_3ecb3c;
    }
    ctx->pc = 0x3ECB34u;
    {
        const bool branch_taken_0x3ecb34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3ECB38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ECB34u;
        // 0x3ecb38: 0x3c027e73  lui         $v0, 0x7E73 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32371 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ecb34) {
            ctx->pc = 0x3ECB54u;
            goto label_3ecb54;
        }
    }
    ctx->pc = 0x3ECB3Cu;
label_3ecb3c:
    // 0x3ecb3c: 0x3c027e72  lui         $v0, 0x7E72
    ctx->pc = 0x3ecb3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32370 << 16));
label_3ecb40:
    // 0x3ecb40: 0x34426177  ori         $v0, $v0, 0x6177
    ctx->pc = 0x3ecb40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24951);
label_3ecb44:
    // 0x3ecb44: 0x1202007d  beq         $s0, $v0, . + 4 + (0x7D << 2)
label_3ecb48:
    if (ctx->pc == 0x3ECB48u) {
        ctx->pc = 0x3ECB48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ECB44u;
        // 0x3ecb48: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ECB4Cu;
        goto label_3ecb4c;
    }
    ctx->pc = 0x3ECB44u;
    {
        const bool branch_taken_0x3ecb44 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x3ECB48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ECB44u;
        // 0x3ecb48: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ecb44) {
            ctx->pc = 0x3ECD3Cu;
            goto label_3ecd3c;
        }
    }
    ctx->pc = 0x3ECB4Cu;
label_3ecb4c:
    // 0x3ecb4c: 0x10000080  b           . + 4 + (0x80 << 2)
label_3ecb50:
    if (ctx->pc == 0x3ECB50u) {
        ctx->pc = 0x3ECB50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ECB4Cu;
        // 0x3ecb50: 0x8e420040  lw          $v0, 0x40($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ECB54u;
        goto label_3ecb54;
    }
    ctx->pc = 0x3ECB4Cu;
    {
        const bool branch_taken_0x3ecb4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3ECB50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ECB4Cu;
        // 0x3ecb50: 0x8e420040  lw          $v0, 0x40($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ecb4c) {
            ctx->pc = 0x3ECD50u;
            goto label_3ecd50;
        }
    }
    ctx->pc = 0x3ECB54u;
label_3ecb54:
    // 0x3ecb54: 0x34427472  ori         $v0, $v0, 0x7472
    ctx->pc = 0x3ecb54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29810);
label_3ecb58:
    // 0x3ecb58: 0x12020077  beq         $s0, $v0, . + 4 + (0x77 << 2)
label_3ecb5c:
    if (ctx->pc == 0x3ECB5Cu) {
        ctx->pc = 0x3ECB5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ECB58u;
        // 0x3ecb5c: 0x3c027e74  lui         $v0, 0x7E74 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32372 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ECB60u;
        goto label_3ecb60;
    }
    ctx->pc = 0x3ECB58u;
    {
        const bool branch_taken_0x3ecb58 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x3ECB5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ECB58u;
        // 0x3ecb5c: 0x3c027e74  lui         $v0, 0x7E74 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32372 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ecb58) {
            ctx->pc = 0x3ECD38u;
            goto label_3ecd38;
        }
    }
    ctx->pc = 0x3ECB60u;
label_3ecb60:
    // 0x3ecb60: 0x3442696d  ori         $v0, $v0, 0x696D
    ctx->pc = 0x3ecb60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26989);
label_3ecb64:
    // 0x3ecb64: 0x1202000b  beq         $s0, $v0, . + 4 + (0xB << 2)
label_3ecb68:
    if (ctx->pc == 0x3ECB68u) {
        ctx->pc = 0x3ECB68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ECB64u;
        // 0x3ecb68: 0x2644000c  addiu       $a0, $s2, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ECB6Cu;
        goto label_3ecb6c;
    }
    ctx->pc = 0x3ECB64u;
    {
        const bool branch_taken_0x3ecb64 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x3ECB68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ECB64u;
        // 0x3ecb68: 0x2644000c  addiu       $a0, $s2, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ecb64) {
            ctx->pc = 0x3ECB94u;
            goto label_3ecb94;
        }
    }
    ctx->pc = 0x3ECB6Cu;
label_3ecb6c:
    // 0x3ecb6c: 0x10000078  b           . + 4 + (0x78 << 2)
label_3ecb70:
    if (ctx->pc == 0x3ECB70u) {
        ctx->pc = 0x3ECB70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ECB6Cu;
        // 0x3ecb70: 0x8e420040  lw          $v0, 0x40($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ECB74u;
        goto label_3ecb74;
    }
    ctx->pc = 0x3ECB6Cu;
    {
        const bool branch_taken_0x3ecb6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3ECB70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ECB6Cu;
        // 0x3ecb70: 0x8e420040  lw          $v0, 0x40($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ecb6c) {
            ctx->pc = 0x3ECD50u;
            goto label_3ecd50;
        }
    }
    ctx->pc = 0x3ECB74u;
label_3ecb74:
    // 0x3ecb74: 0x2644000c  addiu       $a0, $s2, 0xC
    ctx->pc = 0x3ecb74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 12));
label_3ecb78:
    // 0x3ecb78: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3ecb78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3ecb7c:
    // 0x3ecb7c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x3ecb7cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3ecb80:
    // 0x3ecb80: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x3ecb80u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_3ecb84:
    // 0x3ecb84: 0xc0fb1a0  jal         func_3EC680
label_3ecb88:
    if (ctx->pc == 0x3ECB88u) {
        ctx->pc = 0x3ECB88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ECB84u;
        // 0x3ecb88: 0x260402d  daddu       $t0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ECB8Cu;
        goto label_3ecb8c;
    }
    ctx->pc = 0x3ECB84u;
    SET_GPR_U32(ctx, 31, 0x3ECB8Cu);
    ctx->pc = 0x3ECB88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ECB84u;
    // 0x3ecb88: 0x260402d  daddu       $t0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EC680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EC680u, 0x3ECB84u, 0x3ECB8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ECB8Cu;
label_3ecb8c:
    // 0x3ecb8c: 0x1000007e  b           . + 4 + (0x7E << 2)
label_3ecb90:
    if (ctx->pc == 0x3ECB90u) {
        ctx->pc = 0x3ECB90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ECB8Cu;
        // 0x3ecb90: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ECB94u;
        goto label_3ecb94;
    }
    ctx->pc = 0x3ECB8Cu;
    {
        const bool branch_taken_0x3ecb8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3ECB90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ECB8Cu;
        // 0x3ecb90: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ecb8c) {
            ctx->pc = 0x3ECD88u;
            goto label_3ecd88;
        }
    }
    ctx->pc = 0x3ECB94u;
label_3ecb94:
    // 0x3ecb94: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3ecb94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3ecb98:
    // 0x3ecb98: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x3ecb98u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3ecb9c:
    // 0x3ecb9c: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x3ecb9cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_3ecba0:
    // 0x3ecba0: 0xc0fb0a2  jal         func_3EC288
label_3ecba4:
    if (ctx->pc == 0x3ECBA4u) {
        ctx->pc = 0x3ECBA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ECBA0u;
        // 0x3ecba4: 0x260402d  daddu       $t0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ECBA8u;
        goto label_3ecba8;
    }
    ctx->pc = 0x3ECBA0u;
    SET_GPR_U32(ctx, 31, 0x3ECBA8u);
    ctx->pc = 0x3ECBA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ECBA0u;
    // 0x3ecba4: 0x260402d  daddu       $t0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EC288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EC288u, 0x3ECBA0u, 0x3ECBA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ECBA8u;
label_3ecba8:
    // 0x3ecba8: 0x10000077  b           . + 4 + (0x77 << 2)
label_3ecbac:
    if (ctx->pc == 0x3ECBACu) {
        ctx->pc = 0x3ECBACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ECBA8u;
        // 0x3ecbac: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ECBB0u;
        goto label_3ecbb0;
    }
    ctx->pc = 0x3ECBA8u;
    {
        const bool branch_taken_0x3ecba8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3ECBACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ECBA8u;
        // 0x3ecbac: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ecba8) {
            ctx->pc = 0x3ECD88u;
            goto label_3ecd88;
        }
    }
    ctx->pc = 0x3ECBB0u;
label_3ecbb0:
    // 0x3ecbb0: 0x2644000c  addiu       $a0, $s2, 0xC
    ctx->pc = 0x3ecbb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 12));
label_3ecbb4:
    // 0x3ecbb4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3ecbb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3ecbb8:
    // 0x3ecbb8: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x3ecbb8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_3ecbbc:
    // 0x3ecbbc: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x3ecbbcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3ecbc0:
    // 0x3ecbc0: 0x10000006  b           . + 4 + (0x6 << 2)
label_3ecbc4:
    if (ctx->pc == 0x3ECBC4u) {
        ctx->pc = 0x3ECBC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ECBC0u;
        // 0x3ecbc4: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ECBC8u;
        goto label_3ecbc8;
    }
    ctx->pc = 0x3ECBC0u;
    {
        const bool branch_taken_0x3ecbc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3ECBC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ECBC0u;
        // 0x3ecbc4: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ecbc0) {
            ctx->pc = 0x3ECBDCu;
            goto label_3ecbdc;
        }
    }
    ctx->pc = 0x3ECBC8u;
label_3ecbc8:
    // 0x3ecbc8: 0x2644000c  addiu       $a0, $s2, 0xC
    ctx->pc = 0x3ecbc8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 12));
label_3ecbcc:
    // 0x3ecbcc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3ecbccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3ecbd0:
    // 0x3ecbd0: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x3ecbd0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_3ecbd4:
    // 0x3ecbd4: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x3ecbd4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3ecbd8:
    // 0x3ecbd8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x3ecbd8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3ecbdc:
    // 0x3ecbdc: 0xc0fb12a  jal         func_3EC4A8
label_3ecbe0:
    if (ctx->pc == 0x3ECBE0u) {
        ctx->pc = 0x3ECBE4u;
        goto label_3ecbe4;
    }
    ctx->pc = 0x3ECBDCu;
    SET_GPR_U32(ctx, 31, 0x3ECBE4u);
    ctx->pc = 0x3EC4A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EC4A8u, 0x3ECBDCu, 0x3ECBE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ECBE4u;
label_3ecbe4:
    // 0x3ecbe4: 0x10000068  b           . + 4 + (0x68 << 2)
label_3ecbe8:
    if (ctx->pc == 0x3ECBE8u) {
        ctx->pc = 0x3ECBE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ECBE4u;
        // 0x3ecbe8: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ECBECu;
        goto label_3ecbec;
    }
    ctx->pc = 0x3ECBE4u;
    {
        const bool branch_taken_0x3ecbe4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3ECBE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ECBE4u;
        // 0x3ecbe8: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ecbe4) {
            ctx->pc = 0x3ECD88u;
            goto label_3ecd88;
        }
    }
    ctx->pc = 0x3ECBECu;
label_3ecbec:
    // 0x3ecbec: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3ecbecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
label_3ecbf0:
    // 0x3ecbf0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3ecbf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3ecbf4:
    // 0x3ecbf4: 0xc1eb932  jal         func_7AE4C8
label_3ecbf8:
    if (ctx->pc == 0x3ECBF8u) {
        ctx->pc = 0x3ECBF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ECBF4u;
        // 0x3ecbf8: 0x24a51620  addiu       $a1, $a1, 0x1620 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5664));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ECBFCu;
        goto label_3ecbfc;
    }
    ctx->pc = 0x3ECBF4u;
    SET_GPR_U32(ctx, 31, 0x3ECBFCu);
    ctx->pc = 0x3ECBF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ECBF4u;
    // 0x3ecbf8: 0x24a51620  addiu       $a1, $a1, 0x1620 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5664));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x3ECBF4u, 0x3ECBFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ECBFCu;
label_3ecbfc:
    // 0x3ecbfc: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_3ecc00:
    if (ctx->pc == 0x3ECC00u) {
        ctx->pc = 0x3ECC00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ECBFCu;
        // 0x3ecc00: 0x3c050010  lui         $a1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ECC04u;
        goto label_3ecc04;
    }
    ctx->pc = 0x3ECBFCu;
    {
        const bool branch_taken_0x3ecbfc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3ECC00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ECBFCu;
        // 0x3ecc00: 0x3c050010  lui         $a1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ecbfc) {
            ctx->pc = 0x3ECC18u;
            goto label_3ecc18;
        }
    }
    ctx->pc = 0x3ECC04u;
label_3ecc04:
    // 0x3ecc04: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3ecc04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3ecc08:
    // 0x3ecc08: 0xc1eb932  jal         func_7AE4C8
label_3ecc0c:
    if (ctx->pc == 0x3ECC0Cu) {
        ctx->pc = 0x3ECC0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ECC08u;
        // 0x3ecc0c: 0x24a51628  addiu       $a1, $a1, 0x1628 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5672));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ECC10u;
        goto label_3ecc10;
    }
    ctx->pc = 0x3ECC08u;
    SET_GPR_U32(ctx, 31, 0x3ECC10u);
    ctx->pc = 0x3ECC0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ECC08u;
    // 0x3ecc0c: 0x24a51628  addiu       $a1, $a1, 0x1628 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5672));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x3ECC08u, 0x3ECC10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ECC10u;
label_3ecc10:
    // 0x3ecc10: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
label_3ecc14:
    if (ctx->pc == 0x3ECC14u) {
        ctx->pc = 0x3ECC14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ECC10u;
        // 0x3ecc14: 0x8e420034  lw          $v0, 0x34($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 52)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ECC18u;
        goto label_3ecc18;
    }
    ctx->pc = 0x3ECC10u;
    {
        const bool branch_taken_0x3ecc10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3ecc10) {
            ctx->pc = 0x3ECC14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3ECC10u;
            // 0x3ecc14: 0x8e420034  lw          $v0, 0x34($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 52)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3ECC28u;
            goto label_3ecc28;
        }
    }
    ctx->pc = 0x3ECC18u;
label_3ecc18:
    // 0x3ecc18: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x3ecc18u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
label_3ecc1c:
    // 0x3ecc1c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x3ecc1cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3ecc20:
    // 0x3ecc20: 0x10000013  b           . + 4 + (0x13 << 2)
label_3ecc24:
    if (ctx->pc == 0x3ECC24u) {
        ctx->pc = 0x3ECC24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ECC20u;
        // 0x3ecc24: 0x24c61630  addiu       $a2, $a2, 0x1630 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 5680));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ECC28u;
        goto label_3ecc28;
    }
    ctx->pc = 0x3ECC20u;
    {
        const bool branch_taken_0x3ecc20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3ECC24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ECC20u;
        // 0x3ecc24: 0x24c61630  addiu       $a2, $a2, 0x1630 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 5680));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ecc20) {
            ctx->pc = 0x3ECC70u;
            goto label_3ecc70;
        }
    }
    ctx->pc = 0x3ECC28u;
label_3ecc28:
    // 0x3ecc28: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_3ecc2c:
    if (ctx->pc == 0x3ECC2Cu) {
        ctx->pc = 0x3ECC2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ECC28u;
        // 0x3ecc2c: 0x8e420038  lw          $v0, 0x38($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 56)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ECC30u;
        goto label_3ecc30;
    }
    ctx->pc = 0x3ECC28u;
    {
        const bool branch_taken_0x3ecc28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3ECC2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ECC28u;
        // 0x3ecc2c: 0x8e420038  lw          $v0, 0x38($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 56)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ecc28) {
            ctx->pc = 0x3ECC50u;
            goto label_3ecc50;
        }
    }
    ctx->pc = 0x3ECC30u;
label_3ecc30:
    // 0x3ecc30: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_3ecc34:
    if (ctx->pc == 0x3ECC34u) {
        ctx->pc = 0x3ECC34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ECC30u;
        // 0x3ecc34: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ECC38u;
        goto label_3ecc38;
    }
    ctx->pc = 0x3ECC30u;
    {
        const bool branch_taken_0x3ecc30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3ECC34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ECC30u;
        // 0x3ecc34: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ecc30) {
            ctx->pc = 0x3ECC44u;
            goto label_3ecc44;
        }
    }
    ctx->pc = 0x3ECC38u;
label_3ecc38:
    // 0x3ecc38: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x3ecc38u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
label_3ecc3c:
    // 0x3ecc3c: 0x1000000c  b           . + 4 + (0xC << 2)
label_3ecc40:
    if (ctx->pc == 0x3ECC40u) {
        ctx->pc = 0x3ECC40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ECC3Cu;
        // 0x3ecc40: 0x24c61638  addiu       $a2, $a2, 0x1638 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 5688));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ECC44u;
        goto label_3ecc44;
    }
    ctx->pc = 0x3ECC3Cu;
    {
        const bool branch_taken_0x3ecc3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3ECC40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ECC3Cu;
        // 0x3ecc40: 0x24c61638  addiu       $a2, $a2, 0x1638 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 5688));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ecc3c) {
            ctx->pc = 0x3ECC70u;
            goto label_3ecc70;
        }
    }
    ctx->pc = 0x3ECC44u;
label_3ecc44:
    // 0x3ecc44: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x3ecc44u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
label_3ecc48:
    // 0x3ecc48: 0x10000009  b           . + 4 + (0x9 << 2)
label_3ecc4c:
    if (ctx->pc == 0x3ECC4Cu) {
        ctx->pc = 0x3ECC4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ECC48u;
        // 0x3ecc4c: 0x24c61640  addiu       $a2, $a2, 0x1640 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 5696));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ECC50u;
        goto label_3ecc50;
    }
    ctx->pc = 0x3ECC48u;
    {
        const bool branch_taken_0x3ecc48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3ECC4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ECC48u;
        // 0x3ecc4c: 0x24c61640  addiu       $a2, $a2, 0x1640 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 5696));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ecc48) {
            ctx->pc = 0x3ECC70u;
            goto label_3ecc70;
        }
    }
    ctx->pc = 0x3ECC50u;
label_3ecc50:
    // 0x3ecc50: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_3ecc54:
    if (ctx->pc == 0x3ECC54u) {
        ctx->pc = 0x3ECC54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ECC50u;
        // 0x3ecc54: 0x3c060010  lui         $a2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ECC58u;
        goto label_3ecc58;
    }
    ctx->pc = 0x3ECC50u;
    {
        const bool branch_taken_0x3ecc50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3ECC54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ECC50u;
        // 0x3ecc54: 0x3c060010  lui         $a2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ecc50) {
            ctx->pc = 0x3ECC64u;
            goto label_3ecc64;
        }
    }
    ctx->pc = 0x3ECC58u;
label_3ecc58:
    // 0x3ecc58: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x3ecc58u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3ecc5c:
    // 0x3ecc5c: 0x10000004  b           . + 4 + (0x4 << 2)
label_3ecc60:
    if (ctx->pc == 0x3ECC60u) {
        ctx->pc = 0x3ECC60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ECC5Cu;
        // 0x3ecc60: 0x24c61648  addiu       $a2, $a2, 0x1648 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 5704));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ECC64u;
        goto label_3ecc64;
    }
    ctx->pc = 0x3ECC5Cu;
    {
        const bool branch_taken_0x3ecc5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3ECC60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ECC5Cu;
        // 0x3ecc60: 0x24c61648  addiu       $a2, $a2, 0x1648 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 5704));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ecc5c) {
            ctx->pc = 0x3ECC70u;
            goto label_3ecc70;
        }
    }
    ctx->pc = 0x3ECC64u;
label_3ecc64:
    // 0x3ecc64: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x3ecc64u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
label_3ecc68:
    // 0x3ecc68: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x3ecc68u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3ecc6c:
    // 0x3ecc6c: 0x24c61650  addiu       $a2, $a2, 0x1650
    ctx->pc = 0x3ecc6cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 5712));
label_3ecc70:
    // 0x3ecc70: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3ecc70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3ecc74:
    // 0x3ecc74: 0xc1eb8ae  jal         func_7AE2B8
label_3ecc78:
    if (ctx->pc == 0x3ECC78u) {
        ctx->pc = 0x3ECC78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ECC74u;
        // 0x3ecc78: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ECC7Cu;
        goto label_3ecc7c;
    }
    ctx->pc = 0x3ECC74u;
    SET_GPR_U32(ctx, 31, 0x3ECC7Cu);
    ctx->pc = 0x3ECC78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ECC74u;
    // 0x3ecc78: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x3ECC74u, 0x3ECC7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ECC7Cu;
label_3ecc7c:
    // 0x3ecc7c: 0x10000042  b           . + 4 + (0x42 << 2)
label_3ecc80:
    if (ctx->pc == 0x3ECC80u) {
        ctx->pc = 0x3ECC84u;
        goto label_3ecc84;
    }
    ctx->pc = 0x3ECC7Cu;
    {
        const bool branch_taken_0x3ecc7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x3ecc7c) {
            ctx->pc = 0x3ECD88u;
            goto label_3ecd88;
        }
    }
    ctx->pc = 0x3ECC84u;
label_3ecc84:
    // 0x3ecc84: 0x96450008  lhu         $a1, 0x8($s2)
    ctx->pc = 0x3ecc84u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 8)));
label_3ecc88:
    // 0x3ecc88: 0xc0fc5f2  jal         func_3F17C8
label_3ecc8c:
    if (ctx->pc == 0x3ECC8Cu) {
        ctx->pc = 0x3ECC8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ECC88u;
        // 0x3ecc8c: 0x80a82d  daddu       $s5, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ECC90u;
        goto label_3ecc90;
    }
    ctx->pc = 0x3ECC88u;
    SET_GPR_U32(ctx, 31, 0x3ECC90u);
    ctx->pc = 0x3ECC8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ECC88u;
    // 0x3ecc8c: 0x80a82d  daddu       $s5, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F17C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F17C8u, 0x3ECC88u, 0x3ECC90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ECC90u;
label_3ecc90:
    // 0x3ecc90: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x3ecc90u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3ecc94:
    // 0x3ecc94: 0x28620020  slti        $v0, $v1, 0x20
    ctx->pc = 0x3ecc94u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)32) ? 1 : 0);
label_3ecc98:
    // 0x3ecc98: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_3ecc9c:
    if (ctx->pc == 0x3ECC9Cu) {
        ctx->pc = 0x3ECC9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ECC98u;
        // 0x3ecc9c: 0x2a31021  addu        $v0, $s5, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ECCA0u;
        goto label_3ecca0;
    }
    ctx->pc = 0x3ECC98u;
    {
        const bool branch_taken_0x3ecc98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3ECC9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ECC98u;
        // 0x3ecc9c: 0x2a31021  addu        $v0, $s5, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ecc98) {
            ctx->pc = 0x3ECCA4u;
            goto label_3ecca4;
        }
    }
    ctx->pc = 0x3ECCA0u;
label_3ecca0:
    // 0x3ecca0: 0xa0400000  sb          $zero, 0x0($v0)
    ctx->pc = 0x3ecca0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
label_3ecca4:
    // 0x3ecca4: 0x8e420030  lw          $v0, 0x30($s2)
    ctx->pc = 0x3ecca4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 48)));
label_3ecca8:
    // 0x3ecca8: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_3eccac:
    if (ctx->pc == 0x3ECCACu) {
        ctx->pc = 0x3ECCACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ECCA8u;
        // 0x3eccac: 0x27b00050  addiu       $s0, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ECCB0u;
        goto label_3eccb0;
    }
    ctx->pc = 0x3ECCA8u;
    {
        const bool branch_taken_0x3ecca8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3ECCACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ECCA8u;
        // 0x3eccac: 0x27b00050  addiu       $s0, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ecca8) {
            ctx->pc = 0x3ECCC4u;
            goto label_3eccc4;
        }
    }
    ctx->pc = 0x3ECCB0u;
label_3eccb0:
    // 0x3eccb0: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x3eccb0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
label_3eccb4:
    // 0x3eccb4: 0x24c61658  addiu       $a2, $a2, 0x1658
    ctx->pc = 0x3eccb4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 5720));
label_3eccb8:
    // 0x3eccb8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3eccb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3eccbc:
    // 0x3eccbc: 0x10000005  b           . + 4 + (0x5 << 2)
label_3eccc0:
    if (ctx->pc == 0x3ECCC0u) {
        ctx->pc = 0x3ECCC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ECCBCu;
        // 0x3eccc0: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ECCC4u;
        goto label_3eccc4;
    }
    ctx->pc = 0x3ECCBCu;
    {
        const bool branch_taken_0x3eccbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3ECCC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ECCBCu;
        // 0x3eccc0: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3eccbc) {
            ctx->pc = 0x3ECCD4u;
            goto label_3eccd4;
        }
    }
    ctx->pc = 0x3ECCC4u;
label_3eccc4:
    // 0x3eccc4: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x3eccc4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
label_3eccc8:
    // 0x3eccc8: 0x24c61660  addiu       $a2, $a2, 0x1660
    ctx->pc = 0x3eccc8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 5728));
label_3ecccc:
    // 0x3ecccc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3eccccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3eccd0:
    // 0x3eccd0: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x3eccd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_3eccd4:
    // 0x3eccd4: 0xc0f7ff6  jal         func_3DFFD8
label_3eccd8:
    if (ctx->pc == 0x3ECCD8u) {
        ctx->pc = 0x3ECCDCu;
        goto label_3eccdc;
    }
    ctx->pc = 0x3ECCD4u;
    SET_GPR_U32(ctx, 31, 0x3ECCDCu);
    ctx->pc = 0x3DFFD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DFFD8u, 0x3ECCD4u, 0x3ECCDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ECCDCu;
label_3eccdc:
    // 0x3eccdc: 0x8e42003c  lw          $v0, 0x3C($s2)
    ctx->pc = 0x3eccdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 60)));
label_3ecce0:
    // 0x3ecce0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_3ecce4:
    if (ctx->pc == 0x3ECCE4u) {
        ctx->pc = 0x3ECCE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ECCE0u;
        // 0x3ecce4: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ECCE8u;
        goto label_3ecce8;
    }
    ctx->pc = 0x3ECCE0u;
    {
        const bool branch_taken_0x3ecce0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3ECCE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ECCE0u;
        // 0x3ecce4: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ecce0) {
            ctx->pc = 0x3ECCF4u;
            goto label_3eccf4;
        }
    }
    ctx->pc = 0x3ECCE8u;
label_3ecce8:
    // 0x3ecce8: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x3ecce8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3eccec:
    // 0x3eccec: 0x1000000d  b           . + 4 + (0xD << 2)
label_3eccf0:
    if (ctx->pc == 0x3ECCF0u) {
        ctx->pc = 0x3ECCF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ECCECu;
        // 0x3eccf0: 0x2a0402d  daddu       $t0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ECCF4u;
        goto label_3eccf4;
    }
    ctx->pc = 0x3ECCECu;
    {
        const bool branch_taken_0x3eccec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3ECCF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ECCECu;
        // 0x3eccf0: 0x2a0402d  daddu       $t0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3eccec) {
            ctx->pc = 0x3ECD24u;
            goto label_3ecd24;
        }
    }
    ctx->pc = 0x3ECCF4u;
label_3eccf4:
    // 0x3eccf4: 0x82230000  lb          $v1, 0x0($s1)
    ctx->pc = 0x3eccf4u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
label_3eccf8:
    // 0x3eccf8: 0x2402002d  addiu       $v0, $zero, 0x2D
    ctx->pc = 0x3eccf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
label_3eccfc:
    // 0x3eccfc: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
label_3ecd00:
    if (ctx->pc == 0x3ECD00u) {
        ctx->pc = 0x3ECD00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ECCFCu;
        // 0x3ecd00: 0x2a0382d  daddu       $a3, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ECD04u;
        goto label_3ecd04;
    }
    ctx->pc = 0x3ECCFCu;
    {
        const bool branch_taken_0x3eccfc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3ECD00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ECCFCu;
        // 0x3ecd00: 0x2a0382d  daddu       $a3, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3eccfc) {
            ctx->pc = 0x3ECD20u;
            goto label_3ecd20;
        }
    }
    ctx->pc = 0x3ECD04u;
label_3ecd04:
    // 0x3ecd04: 0xa2630000  sb          $v1, 0x0($s3)
    ctx->pc = 0x3ecd04u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 3));
label_3ecd08:
    // 0x3ecd08: 0x26280001  addiu       $t0, $s1, 0x1
    ctx->pc = 0x3ecd08u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_3ecd0c:
    // 0x3ecd0c: 0x26640001  addiu       $a0, $s3, 0x1
    ctx->pc = 0x3ecd0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_3ecd10:
    // 0x3ecd10: 0xc1eb8ae  jal         func_7AE2B8
label_3ecd14:
    if (ctx->pc == 0x3ECD14u) {
        ctx->pc = 0x3ECD14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ECD10u;
        // 0x3ecd14: 0x2685ffff  addiu       $a1, $s4, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ECD18u;
        goto label_3ecd18;
    }
    ctx->pc = 0x3ECD10u;
    SET_GPR_U32(ctx, 31, 0x3ECD18u);
    ctx->pc = 0x3ECD14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ECD10u;
    // 0x3ecd14: 0x2685ffff  addiu       $a1, $s4, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x3ECD10u, 0x3ECD18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ECD18u;
label_3ecd18:
    // 0x3ecd18: 0x1000001b  b           . + 4 + (0x1B << 2)
label_3ecd1c:
    if (ctx->pc == 0x3ECD1Cu) {
        ctx->pc = 0x3ECD20u;
        goto label_3ecd20;
    }
    ctx->pc = 0x3ECD18u;
    {
        const bool branch_taken_0x3ecd18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x3ecd18) {
            ctx->pc = 0x3ECD88u;
            goto label_3ecd88;
        }
    }
    ctx->pc = 0x3ECD20u;
label_3ecd20:
    // 0x3ecd20: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x3ecd20u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3ecd24:
    // 0x3ecd24: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3ecd24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3ecd28:
    // 0x3ecd28: 0xc1eb8ae  jal         func_7AE2B8
label_3ecd2c:
    if (ctx->pc == 0x3ECD2Cu) {
        ctx->pc = 0x3ECD2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ECD28u;
        // 0x3ecd2c: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ECD30u;
        goto label_3ecd30;
    }
    ctx->pc = 0x3ECD28u;
    SET_GPR_U32(ctx, 31, 0x3ECD30u);
    ctx->pc = 0x3ECD2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ECD28u;
    // 0x3ecd2c: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x3ECD28u, 0x3ECD30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ECD30u;
label_3ecd30:
    // 0x3ecd30: 0x10000015  b           . + 4 + (0x15 << 2)
label_3ecd34:
    if (ctx->pc == 0x3ECD34u) {
        ctx->pc = 0x3ECD38u;
        goto label_3ecd38;
    }
    ctx->pc = 0x3ECD30u;
    {
        const bool branch_taken_0x3ecd30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x3ecd30) {
            ctx->pc = 0x3ECD88u;
            goto label_3ecd88;
        }
    }
    ctx->pc = 0x3ECD38u;
label_3ecd38:
    // 0x3ecd38: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3ecd38u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3ecd3c:
    // 0x3ecd3c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3ecd3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3ecd40:
    // 0x3ecd40: 0xc1eb8e2  jal         func_7AE388
label_3ecd44:
    if (ctx->pc == 0x3ECD44u) {
        ctx->pc = 0x3ECD44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ECD40u;
        // 0x3ecd44: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ECD48u;
        goto label_3ecd48;
    }
    ctx->pc = 0x3ECD40u;
    SET_GPR_U32(ctx, 31, 0x3ECD48u);
    ctx->pc = 0x3ECD44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ECD40u;
    // 0x3ecd44: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x3ECD40u, 0x3ECD48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ECD48u;
label_3ecd48:
    // 0x3ecd48: 0x1000000f  b           . + 4 + (0xF << 2)
label_3ecd4c:
    if (ctx->pc == 0x3ECD4Cu) {
        ctx->pc = 0x3ECD50u;
        goto label_3ecd50;
    }
    ctx->pc = 0x3ECD48u;
    {
        const bool branch_taken_0x3ecd48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x3ecd48) {
            ctx->pc = 0x3ECD88u;
            goto label_3ecd88;
        }
    }
    ctx->pc = 0x3ECD50u;
label_3ecd50:
    // 0x3ecd50: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_3ecd54:
    if (ctx->pc == 0x3ECD54u) {
        ctx->pc = 0x3ECD54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ECD50u;
        // 0x3ecd54: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ECD58u;
        goto label_3ecd58;
    }
    ctx->pc = 0x3ECD50u;
    {
        const bool branch_taken_0x3ecd50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3ECD54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ECD50u;
        // 0x3ecd54: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ecd50) {
            ctx->pc = 0x3ECD74u;
            goto label_3ecd74;
        }
    }
    ctx->pc = 0x3ECD58u;
label_3ecd58:
    // 0x3ecd58: 0x8e480044  lw          $t0, 0x44($s2)
    ctx->pc = 0x3ecd58u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
label_3ecd5c:
    // 0x3ecd5c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x3ecd5cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3ecd60:
    // 0x3ecd60: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x3ecd60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3ecd64:
    // 0x3ecd64: 0x40f809  jalr        $v0
label_3ecd68:
    if (ctx->pc == 0x3ECD68u) {
        ctx->pc = 0x3ECD68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ECD64u;
        // 0x3ecd68: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ECD6Cu;
        goto label_3ecd6c;
    }
    ctx->pc = 0x3ECD64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3ECD6Cu);
        ctx->pc = 0x3ECD68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ECD64u;
        // 0x3ecd68: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3ECD64u, 0x3ECD6Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3ECD6Cu;
label_3ecd6c:
    // 0x3ecd6c: 0x10000006  b           . + 4 + (0x6 << 2)
label_3ecd70:
    if (ctx->pc == 0x3ECD70u) {
        ctx->pc = 0x3ECD70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ECD6Cu;
        // 0x3ecd70: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ECD74u;
        goto label_3ecd74;
    }
    ctx->pc = 0x3ECD6Cu;
    {
        const bool branch_taken_0x3ecd6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3ECD70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ECD6Cu;
        // 0x3ecd70: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ecd6c) {
            ctx->pc = 0x3ECD88u;
            goto label_3ecd88;
        }
    }
    ctx->pc = 0x3ECD74u;
label_3ecd74:
    // 0x3ecd74: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3ecd74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3ecd78:
    // 0x3ecd78: 0x2416fffc  addiu       $s6, $zero, -0x4
    ctx->pc = 0x3ecd78u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
label_3ecd7c:
    // 0x3ecd7c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3ecd7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3ecd80:
    // 0x3ecd80: 0xc1eb8e2  jal         func_7AE388
label_3ecd84:
    if (ctx->pc == 0x3ECD84u) {
        ctx->pc = 0x3ECD84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ECD80u;
        // 0x3ecd84: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ECD88u;
        goto label_3ecd88;
    }
    ctx->pc = 0x3ECD80u;
    SET_GPR_U32(ctx, 31, 0x3ECD88u);
    ctx->pc = 0x3ECD84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ECD80u;
    // 0x3ecd84: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x3ECD80u, 0x3ECD88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ECD88u;
label_3ecd88:
    // 0x3ecd88: 0x16c0000c  bnez        $s6, . + 4 + (0xC << 2)
label_3ecd8c:
    if (ctx->pc == 0x3ECD8Cu) {
        ctx->pc = 0x3ECD8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ECD88u;
        // 0x3ecd8c: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ECD90u;
        goto label_3ecd90;
    }
    ctx->pc = 0x3ECD88u;
    {
        const bool branch_taken_0x3ecd88 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        ctx->pc = 0x3ECD8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ECD88u;
        // 0x3ecd8c: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ecd88) {
            ctx->pc = 0x3ECDBCu;
            goto label_3ecdbc;
        }
    }
    ctx->pc = 0x3ECD90u;
label_3ecd90:
    // 0x3ecd90: 0x1260000b  beqz        $s3, . + 4 + (0xB << 2)
label_3ecd94:
    if (ctx->pc == 0x3ECD94u) {
        ctx->pc = 0x3ECD94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ECD90u;
        // 0x3ecd94: 0x7bb000e0  lq          $s0, 0xE0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ECD98u;
        goto label_3ecd98;
    }
    ctx->pc = 0x3ECD90u;
    {
        const bool branch_taken_0x3ecd90 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x3ECD94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ECD90u;
        // 0x3ecd94: 0x7bb000e0  lq          $s0, 0xE0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ecd90) {
            ctx->pc = 0x3ECDC0u;
            goto label_3ecdc0;
        }
    }
    ctx->pc = 0x3ECD98u;
label_3ecd98:
    // 0x3ecd98: 0xc1eb99e  jal         func_7AE678
label_3ecd9c:
    if (ctx->pc == 0x3ECD9Cu) {
        ctx->pc = 0x3ECD9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ECD98u;
        // 0x3ecd9c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ECDA0u;
        goto label_3ecda0;
    }
    ctx->pc = 0x3ECD98u;
    SET_GPR_U32(ctx, 31, 0x3ECDA0u);
    ctx->pc = 0x3ECD9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ECD98u;
    // 0x3ecd9c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x3ECD98u, 0x3ECDA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ECDA0u;
label_3ecda0:
    // 0x3ecda0: 0x54102a  slt         $v0, $v0, $s4
    ctx->pc = 0x3ecda0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
label_3ecda4:
    // 0x3ecda4: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_3ecda8:
    if (ctx->pc == 0x3ECDA8u) {
        ctx->pc = 0x3ECDA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ECDA4u;
        // 0x3ecda8: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ECDACu;
        goto label_3ecdac;
    }
    ctx->pc = 0x3ECDA4u;
    {
        const bool branch_taken_0x3ecda4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3ECDA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ECDA4u;
        // 0x3ecda8: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ecda4) {
            ctx->pc = 0x3ECDBCu;
            goto label_3ecdbc;
        }
    }
    ctx->pc = 0x3ECDACu;
label_3ecdac:
    // 0x3ecdac: 0x2931021  addu        $v0, $s4, $s3
    ctx->pc = 0x3ecdacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 19)));
label_3ecdb0:
    // 0x3ecdb0: 0x2416fffb  addiu       $s6, $zero, -0x5
    ctx->pc = 0x3ecdb0u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
label_3ecdb4:
    // 0x3ecdb4: 0xa040ffff  sb          $zero, -0x1($v0)
    ctx->pc = 0x3ecdb4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4294967295), (uint8_t)GPR_U32(ctx, 0));
label_3ecdb8:
    // 0x3ecdb8: 0x2c0102d  daddu       $v0, $s6, $zero
    ctx->pc = 0x3ecdb8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_3ecdbc:
    // 0x3ecdbc: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x3ecdbcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_3ecdc0:
    // 0x3ecdc0: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x3ecdc0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_3ecdc4:
    // 0x3ecdc4: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x3ecdc4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_3ecdc8:
    // 0x3ecdc8: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x3ecdc8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_3ecdcc:
    // 0x3ecdcc: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x3ecdccu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_3ecdd0:
    // 0x3ecdd0: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x3ecdd0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_3ecdd4:
    // 0x3ecdd4: 0x7bb60080  lq          $s6, 0x80($sp)
    ctx->pc = 0x3ecdd4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_3ecdd8:
    // 0x3ecdd8: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x3ecdd8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_3ecddc:
    // 0x3ecddc: 0x3e00008  jr          $ra
label_3ecde0:
    if (ctx->pc == 0x3ECDE0u) {
        ctx->pc = 0x3ECDE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ECDDCu;
        // 0x3ecde0: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ECDE4u;
        goto label_3ecde4;
    }
    ctx->pc = 0x3ECDDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3ECDE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ECDDCu;
        // 0x3ecde0: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3ECDDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3ECDE4u;
label_3ecde4:
    // 0x3ecde4: 0x0  nop
    ctx->pc = 0x3ecde4u;
    // NOP
label_3ecde8:
    // 0x3ecde8: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3ecde8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3ecdec:
    // 0x3ecdec: 0x0  nop
    ctx->pc = 0x3ecdecu;
    // NOP
label_3ecdf0:
    // 0x3ecdf0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3ecdf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3ecdf4:
    // 0x3ecdf4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ecdf4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3ecdf8:
    // 0x3ecdf8: 0xc0fce1e  jal         func_3F3878
label_3ecdfc:
    if (ctx->pc == 0x3ECDFCu) {
        ctx->pc = 0x3ECDFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ECDF8u;
        // 0x3ecdfc: 0x8cc40004  lw          $a0, 0x4($a2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ECE00u;
        goto label_3ece00;
    }
    ctx->pc = 0x3ECDF8u;
    SET_GPR_U32(ctx, 31, 0x3ECE00u);
    ctx->pc = 0x3ECDFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ECDF8u;
    // 0x3ecdfc: 0x8cc40004  lw          $a0, 0x4($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F3878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F3878u, 0x3ECDF8u, 0x3ECE00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ECE00u;
label_3ece00:
    // 0x3ece00: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ece00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3ece04:
    // 0x3ece04: 0x3e00008  jr          $ra
label_3ece08:
    if (ctx->pc == 0x3ECE08u) {
        ctx->pc = 0x3ECE08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ECE04u;
        // 0x3ece08: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ECE0Cu;
        goto label_3ece0c;
    }
    ctx->pc = 0x3ECE04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3ECE08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ECE04u;
        // 0x3ece08: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3ECE04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3ECE0Cu;
label_3ece0c:
    // 0x3ece0c: 0x0  nop
    ctx->pc = 0x3ece0cu;
    // NOP
label_3ece10:
    // 0x3ece10: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3ece10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3ece14:
    // 0x3ece14: 0x0  nop
    ctx->pc = 0x3ece14u;
    // NOP
}
